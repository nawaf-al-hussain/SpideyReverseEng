// Ghidra headless post-script: targeted decompilation of gameplay classes.
// Creates a function at each target address (when missing) and exports the
// decompiled C body to <outDir>/<Class>/<method>__<addr>.c plus a manifest.
//
// Address translation: target addresses are ELF virtual addresses (from
// Il2CppDumper script.json, matching dump.cs); this Ghidra program is loaded
// at image base 0x10000 (Android .so with PT_LOAD vaddr 0), so +imageBase is
// applied before every lookup. File names and the manifest keep the ELF VA.
//
// Input file: lines of "0xADDRESS<TAB>Class<TAB>Method"
//
// Usage:
//   analyzeHeadless <proj> SpideyRE -process libil2cpp.so -noanalysis \
//     -scriptPath scripts/ghidra -postScript ExportGameplayDecomp.java \
//     <targets.txt> <outputDir>
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.PrintWriter;

import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;

public class ExportGameplayDecomp extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String targetsPath = args.length > 0 ? args[0] : "ghidra_targets.txt";
        String outDir = args.length > 1 ? args[1] : "decompiled";
        long delta = currentProgram.getImageBase().getOffset();
        new File(outDir).mkdirs();

        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        decomp.setSimplificationStyle("decompile");

        FunctionManager fm = currentProgram.getFunctionManager();
        BufferedReader r = new BufferedReader(new FileReader(targetsPath));
        String line;
        int ok = 0;
        int fail = 0;
        StringBuilder manifest = new StringBuilder("class\tmethod\telf_va\tfile\n");
        while ((line = r.readLine()) != null) {
            String[] p = line.split("\t");
            if (p.length < 3) {
                continue;
            }
            Address elfVa = currentProgram.getAddressFactory().getAddress(p[0]);
            Address a = elfVa.add(delta);
            Function f = fm.getFunctionAt(a);
            if (f == null) {
                // unreferenced code (holes left by the timed-out auto
                // analysis): force disassembly, then create the function
                DisassembleCommand dis = new DisassembleCommand(a, null, true);
                int tx = currentProgram.startTransaction("disassemble-target");
                try {
                    dis.applyTo(currentProgram, monitor);
                } finally {
                    currentProgram.endTransaction(tx, true);
                }
                CreateFunctionCmd cmd = new CreateFunctionCmd(a);
                int tx2 = currentProgram.startTransaction("create-target-function");
                try {
                    cmd.applyTo(currentProgram, monitor);
                } finally {
                    currentProgram.endTransaction(tx2, true);
                }
                f = fm.getFunctionAt(a);
            }
            if (f == null) {
                println("WARN: no function at ELF VA " + p[0] + " (ghidra "
                        + a + ") for " + p[1] + "::" + p[2]);
                fail++;
                continue;
            }
            DecompileResults res = decomp.decompileFunction(f, 120, monitor);
            if (res != null && res.decompileCompleted()) {
                String c = res.getDecompiledFunction().getC();
                String clsDir = outDir + File.separator + p[1];
                new File(clsDir).mkdirs();
                String method = p[2].replaceAll("[^A-Za-z0-9_$]", "_");
                String file = clsDir + File.separator + method + "__" + p[0].substring(2) + ".c";
                PrintWriter w = new PrintWriter(file, "UTF-8");
                w.println("// " + p[1] + "::" + p[2]);
                w.println("// ELF VA: " + p[0] + "  (Ghidra address 0x"
                        + Long.toHexString(a.getOffset()) + ", image base 0x"
                        + Long.toHexString(delta) + ")");
                w.println("// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)");
                w.println(c);
                w.close();
                manifest.append(p[1]).append('\t').append(p[2]).append('\t')
                        .append(p[0]).append('\t').append(file).append('\n');
                ok++;
            } else {
                println("WARN: decompile failed at ELF VA " + p[0] + " (" + p[1] + "::" + p[2] + ")");
                fail++;
            }
            if ((ok + fail) % 50 == 0) {
                println("  ... " + (ok + fail) + " functions (" + ok + " ok, " + fail + " failed)");
            }
        }
        r.close();
        PrintWriter mw = new PrintWriter(outDir + File.separator + "manifest.tsv", "UTF-8");
        mw.print(manifest);
        mw.close();
        decomp.dispose();
        println("decompiled: " + ok + ", failed: " + fail);
    }
}
