// Ghidra headless post-script: create functions at the callees of the target
// functions (bounded depth) and type the float constants in their literal pools.
//
// Why: on an un-analyzed import (the only import that completes for this 46 MB
// binary — see README), no functions exist at the callee addresses. The decompiler
// then renders call sites inconsistently (some as the imported il2cpp_* label,
// most as func_0x...), and the ARM literal pools stay untyped so constants
// print as _UNK_... instead of floats. Creating a function at each callee (the
// function takes the imported label as its name) makes every call site read as
// the managed method and lets the decompiler see the callee's parameter count.
// This is the bounded-depth counterpart of CreateMissingFunctions.java (which
// creates functions at all 135,941 symbol addresses).
//
// Address translation: targets are ELF virtual addresses; +imageBase applies
// (this program is loaded at base 0x10000).
//
// Usage:
//   analyzeHeadless <proj> SpideyRE -process libil2cpp.so -noanalysis \
//     -scriptPath scripts/ghidra -postScript CreateCalleeFunctions.java \
//     <targets.txt> [maxDepth=1]
import java.io.BufferedReader;
import java.io.FileReader;
import java.util.LinkedHashSet;
import java.util.Set;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.DataType;
import ghidra.program.model.data.FloatDataType;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.symbol.Reference;

public class CreateCalleeFunctions extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String targetsPath = args.length > 0 ? args[0] : "ghidra_targets.txt";
        int maxDepth = args.length > 1 ? Integer.parseInt(args[1]) : 1;
        long delta = currentProgram.getImageBase().getOffset();
        FunctionManager fm = currentProgram.getFunctionManager();
        Memory mem = currentProgram.getMemory();

        Set<Address> frontier = new LinkedHashSet<Address>();
        BufferedReader r = new BufferedReader(new FileReader(targetsPath));
        String line;
        while ((line = r.readLine()) != null) {
            String[] p = line.split("\t");
            if (p.length < 3) {
                continue;
            }
            Address elfVa = currentProgram.getAddressFactory().getAddress(p[0]);
            frontier.add(elfVa.add(delta));
        }
        r.close();
        Set<Address> seen = new LinkedHashSet<Address>(frontier);

        int created = 0;
        int existing = 0;
        int failed = 0;
        float typed = 0;
        for (int depth = 0; depth <= maxDepth && !frontier.isEmpty(); depth++) {
            Set<Address> next = new LinkedHashSet<Address>();
            int tx = currentProgram.startTransaction("create-callees-depth-" + depth);
            try {
                for (Address a : frontier) {
                    Function f = fm.getFunctionAt(a);
                    if (f == null) {
                        disassemble(a);
                        f = createFunction(a, null);
                    }
                    if (f == null) {
                        println("WARN: no function at ghidra 0x" + Long.toHexString(a.getOffset())
                                + " (depth " + depth + ")");
                        failed++;
                        continue;
                    }
                    if (depth == 0 && f.getBody().getNumAddresses() > 0) {
                        // the literal-pool floats of the target itself
                        typed += typePoolFloats(f);
                    }
                    if (depth == maxDepth) {
                        continue;
                    }
                    InstructionIterator it = currentProgram.getListing().getInstructions(f.getBody(), true);
                    while (it.hasNext()) {
                        Instruction ins = it.next();
                        for (Reference ref : ins.getReferencesFrom()) {
                            if (!ref.getReferenceType().isCall()) {
                                continue;
                            }
                            Address t = ref.getToAddress();
                            if (t == null || t.equals(ins.getAddress()) || seen.contains(t)
                                    || !mem.contains(t) || !mem.getBlock(t).isExecute()) {
                                continue;
                            }
                            seen.add(t);
                            next.add(t);
                        }
                    }
                }
            } finally {
                currentProgram.endTransaction(tx, true);
            }
            println("depth " + depth + ": " + frontier.size() + " functions examined, "
                    + next.size() + " callees queued");
            frontier = next;
        }

        // count what we made (the loop above only tracks the queue)
        FunctionIterator all = fm.getFunctions(true);
        long total = 0;
        while (all.hasNext()) {
            all.next();
            total++;
        }
        println("functions in program: " + total + ", pool floats typed: " + typed
                + ", failed: " + failed + " (created " + created + ", existing " + existing + ")");
    }

    // Type the literal-pool words of a function when they decode to a plausible
    // float literal. Ghidra's ARM SLEIGH renders "ldr rX,[0xPOOL]" /
    // "vldr sN,[0xPOOL]" with the pool address in the operand but creates no
    // Reference object for it on an un-analyzed program, so the operand text is
    // parsed instead. The PIC offset words (ldr rX,[pc,rY]; add rZ,pc,rX) carry
    // no static address and are left to the post-processor.
    private int typePoolFloats(Function f) throws Exception {
        // Ghidra renders ARM literal loads as "ldr rX,[0xPOOL]" and
        // "vldr.32 sN,[pc,#0xIMM]" / "vldr.64 dN,[pc,#0xIMM]" (PC = addr + 8)
        java.util.regex.Pattern p = java.util.regex.Pattern.compile(
            "^(ldr|vldr(\\.32|\\.64)?)\\s+[a-z0-9]+,\\[(0x[0-9a-f]+|pc,#(-?0x[0-9a-f]+))\\]");
        int n = 0;
        InstructionIterator it = currentProgram.getListing().getInstructions(f.getBody(), true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Instruction ins = it.next();
            java.util.regex.Matcher m = p.matcher(ins.toString());
            if (!m.find()) {
                continue;
            }
            Address t;
            if (m.group(3).startsWith("pc")) {
                String imm = m.group(4);
                boolean neg = imm.startsWith("-");
                long iv = Long.parseLong((neg ? imm.substring(1) : imm).substring(2), 16);
                t = ins.getAddress().add(8 + (neg ? -iv : iv));
            } else {
                t = currentProgram.getAddressFactory().getAddress(m.group(3));
            }
            boolean isDouble = m.group(2) != null && m.group(2).equals(".64");
            if (t == null || !currentProgram.getMemory().contains(t)
                    || currentProgram.getListing().getInstructionAt(t) != null) {
                continue;
            }
            ghidra.program.model.listing.Data d = currentProgram.getListing().getDataAt(t);
            if (d != null && !d.getDataType().getName().startsWith("undefined")) {
                continue;
            }
            long w = currentProgram.getMemory().getLong(t) & 0xffffffffL;
            boolean isFloatLoad = m.group(1).startsWith("vldr");
            if (!isFloatLoad) {
                // a general-purpose literal: only type it when it decodes to a
                // plausible float (PIC offsets, integers and pointers do not)
                int exp = (int) ((w >>> 23) & 0xff);
                if (exp == 0 || exp == 0xff) {
                    continue;   // zero, denormal, inf/nan — or an integer/pointer
                }
                float v = Float.intBitsToFloat((int) w);
                if (Math.abs(v) > 1e9f || Math.abs(v) < 1e-6f) {
                    continue;
                }
            }
            DataType dt = isDouble ? new ghidra.program.model.data.DoubleDataType()
                                   : new FloatDataType();
            try {
                createData(t, dt);
                n++;
            } catch (Exception e) {
                println("  createData failed at " + t + ": " + e);
            }
        }
        return n;
    }
}
