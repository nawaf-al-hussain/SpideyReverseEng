// Ghidra headless post-script: deterministic rebuild of target functions.
//
// The original auto-analysis of this 46 MB binary timed out and left many
// function bodies undisassembled (holes containing only stray analyzer-made
// units such as pc-pool `ldr`s), which confuses the decompiler. For every
// target address this script:
//   1. removes the existing (possibly fragmented) function,
//   2. clears code units over its body range (or a 0x1000 window if none),
//   3. force-disassembles from the entry (script convenience method),
//   4. re-creates the function.
//
// Address translation: targets are ELF virtual addresses; +imageBase applies
// (this program is loaded at base 0x10000).
//
// Usage:
//   analyzeHeadless <proj> SpideyRE -process libil2cpp.so -noanalysis \
//     -scriptPath scripts/ghidra -postScript RebuildTargetFunctions.java <targets.txt>
import java.io.BufferedReader;
import java.io.FileReader;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;

public class RebuildTargetFunctions extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String targetsPath = args.length > 0 ? args[0] : "ghidra_targets.txt";
        long delta = currentProgram.getImageBase().getOffset();
        FunctionManager fm = currentProgram.getFunctionManager();

        // The timed-out auto-analysis left many il2cpp runtime helpers (class
        // init, object allocation, ... ) flagged hasNoReturn; flow-following
        // disassembly then STOPS at every call to them and truncates the
        // caller (e.g. Unloaded::LoadBundle ends after its first bl). Clear
        // the flag globally: fall-through after these calls is real code in
        // il2cpp output (condition-checked inits / allocs).
        int noret = 0;
        for (Function g : fm.getFunctions(true)) {
            if (g.hasNoReturn()) {
                g.setNoReturn(false);
                noret++;
            }
        }
        println("cleared noReturn flag on " + noret + " functions");

        BufferedReader r = new BufferedReader(new FileReader(targetsPath));
        String line;
        int rebuilt = 0;
        int created = 0;
        int failed = 0;
        while ((line = r.readLine()) != null) {
            String[] p = line.split("\t");
            if (p.length < 3) {
                continue;
            }
            Address elfVa = currentProgram.getAddressFactory().getAddress(p[0]);
            Address a = elfVa.add(delta);

            Function old = fm.getFunctionAt(a);
            if (old != null) {
                // clear the full SPAN (min..max), not the fragmented body set:
                // holes between fragments hold stale analyzer-made data units
                // that would stop flow-following disassembly dead
                Address clearStart = old.getBody().getMinAddress();
                Address clearEnd = old.getBody().getMaxAddress();
                removeFunction(old);
                clearListing(clearStart, clearEnd);
            } else {
                clearListing(a, a.add(0x1000));
            }

            boolean dis = disassemble(a);
            Function f = createFunction(a, null);
            if (f != null) {
                if (old != null) {
                    rebuilt++;
                } else {
                    created++;
                }
                if (!dis) {
                    println("WARN: function created but disassemble() returned false at "
                        + p[0] + " (" + p[1] + "::" + p[2] + ")");
                }
            } else {
                println("WARN: rebuild failed at ELF VA " + p[0] + " (" + p[1] + "::" + p[2]
                    + "); disassemble()=" + dis);
                failed++;
            }
            if ((rebuilt + created + failed) % 100 == 0) {
                println("  ... " + (rebuilt + created + failed) + " targets ("
                        + rebuilt + " rebuilt, " + created + " created, " + failed + " failed)");
            }
        }
        r.close();
        println("rebuilt: " + rebuilt + ", created: " + created + ", failed: " + failed);
    }
}
