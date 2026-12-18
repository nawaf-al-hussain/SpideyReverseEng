// Ghidra headless post-script: create functions at all symbol addresses.
// Restores functions removed by earlier passes and at addresses the timed-out
// auto-analysis never fully processed (labels alone do not give the
// decompiler a callable target, so call sites in decompiled bodies would
// stay FUN_xxxxxxxx).
//
// Address translation: symbols are ELF virtual addresses; +imageBase applies.
//
// Usage:
//   analyzeHeadless <proj> SpideyRE -process libil2cpp.so -noanalysis \
//     -scriptPath scripts/ghidra -postScript CreateMissingFunctions.java <symbols.txt>
import java.io.BufferedReader;
import java.io.FileReader;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;

public class CreateMissingFunctions extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String path = args.length > 0 ? args[0] : "ghidra_symbols_full.txt";
        long delta = currentProgram.getImageBase().getOffset();
        FunctionManager fm = currentProgram.getFunctionManager();

        BufferedReader r = new BufferedReader(new FileReader(path));
        String line;
        int created = 0;
        int existing = 0;
        int failed = 0;
        int n = 0;
        while ((line = r.readLine()) != null) {
            int tab = line.indexOf('\t');
            if (tab < 0) {
                continue;
            }
            n++;
            Address elfVa = currentProgram.getAddressFactory().getAddress(line.substring(0, tab));
            Address a = elfVa.add(delta);
            if (fm.getFunctionAt(a) != null) {
                existing++;
                continue;
            }
            disassemble(a);
            Function f = createFunction(a, null);
            if (f != null) {
                created++;
            } else {
                failed++;
            }
            if (n % 20000 == 0) {
                println("  ... " + n + " symbols (" + created + " created, "
                        + existing + " existing, " + failed + " failed)");
            }
        }
        r.close();
        println("symbols: " + n + ", created: " + created + ", existing: " + existing
                + ", failed: " + failed);
    }
}
