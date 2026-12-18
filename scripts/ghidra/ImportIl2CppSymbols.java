// Ghidra headless post-script: import IL2CPP method symbols as labels + function
// names. Java because Ghidra 12.2 no longer ships Jython.
//
// IMPORTANT — image base translation: this Android libil2cpp.so has
// PT_LOAD[0].p_vaddr == 0, so Ghidra loads it at its default image base
// (0x10000). The symbol addresses in the input (Il2CppDumper script.json /
// symbols_all.txt, matching dump.cs and the capstone disasm samples) are ELF
// virtual addresses, so every address is translated by +imageBase before use.
//
// Input file: lines of "0xADDRESS<TAB>SymbolName" (ELF VAs).
// A first pass removes all previously imported il2cpp_* labels so the script
// is idempotent.
//
// Usage:
//   analyzeHeadless <proj> SpideyRE -process libil2cpp.so -noanalysis \
//     -scriptPath scripts/ghidra -postScript ImportIl2CppSymbols.java <symbols.txt>
import java.io.BufferedReader;
import java.io.FileReader;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolTable;

public class ImportIl2CppSymbols extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String path = args.length > 0 ? args[0] : "ghidra_symbols_full.txt";
        SymbolTable st = currentProgram.getSymbolTable();
        FunctionManager fm = currentProgram.getFunctionManager();
        long delta = currentProgram.getImageBase().getOffset();

        // idempotency: drop labels from earlier runs of this script (never
        // function symbols - deleting those deletes the function itself)
        long removed = 0;
        for (Symbol s : st.getAllSymbols(true)) {
            if (s.getName().startsWith("il2cpp_") && s.getSource() == SourceType.IMPORTED
                    && s.getSymbolType() != ghidra.program.model.symbol.SymbolType.FUNCTION) {
                int tx = currentProgram.startTransaction("purge-old-labels");
                try {
                    s.delete();
                    removed++;
                } catch (Exception e) {
                    // not deletable - leave it
                } finally {
                    currentProgram.endTransaction(tx, true);
                }
            }
        }
        if (removed > 0) {
            println("removed " + removed + " stale il2cpp_* labels from earlier runs");
        }

        BufferedReader r = new BufferedReader(new FileReader(path));
        String line;
        long labels = 0;
        long renamed = 0;
        long skipped = 0;
        while ((line = r.readLine()) != null) {
            int tab = line.indexOf('\t');
            if (tab < 0) {
                continue;
            }
            String addrStr = line.substring(0, tab);
            String name = line.substring(tab + 1);
            Address a;
            try {
                Address elfVa = currentProgram.getAddressFactory().getAddress(addrStr);
                a = elfVa.add(delta);
            } catch (Exception e) {
                continue;
            }
            if (a == null) {
                continue;
            }
            name = name.replace("::", "__");
            name = name.replaceAll("[^A-Za-z0-9_]", "_");
            if (name.length() > 180) {
                name = name.substring(0, 180);
            }
            name = "il2cpp_" + name;
            // rename the auto-named function so decompiled call sites read as
            // the managed method (first symbol at the address wins)
            Function f = fm.getFunctionAt(a);
            if (f != null && (f.getName().startsWith("FUN_") || f.getName().startsWith("thunk_FUN_"))) {
                try {
                    f.setName(name, SourceType.IMPORTED);
                    renamed++;
                } catch (Exception e) {
                    // duplicate name (e.g. overload sharing a body) - fall
                    // through to a plain label
                    try {
                        st.createLabel(a, name, SourceType.IMPORTED);
                        labels++;
                    } catch (Exception e2) {
                        skipped++;
                    }
                }
            } else {
                try {
                    st.createLabel(a, name, SourceType.IMPORTED);
                    labels++;
                } catch (Exception e) {
                    skipped++;
                }
            }
            if ((labels + renamed + skipped) % 20000 == 0) {
                println("  ... " + (labels + renamed + skipped) + " symbols ("
                        + labels + " labels, " + renamed + " functions renamed)");
            }
        }
        r.close();
        println("labels created: " + labels + ", functions renamed: " + renamed
                + ", skipped: " + skipped + " (imageBase delta 0x"
                + Long.toHexString(delta) + ")");
    }
}
