# Ghidra post-script: import IL2CPP method symbols as labels.
# Jython script, run via analyzeHeadless -postScript il2cpp_symbols.py
# Reads symbols_all.txt (format: "0xADDRESS Namespace.Class::Method(sig)")
import re

from ghidra.program.model.symbol import SourceType

sym_path = "/home/z/my-project/work/il2cpp_sym/symbols_all.txt"
af = currentProgram.getAddressFactory()
st = currentProgram.getSymbolTable()


def clean(name):
    name = name.replace("::", "__")
    name = re.sub(r"[^A-Za-z0-9_]", "_", name)
    return "il2cpp_" + name[:180]


count = 0
fh = open(sym_path)
for line in fh:
    parts = line.strip().split(None, 1)
    if len(parts) != 2:
        continue
    try:
        addr = af.getAddress(parts[0])
    except:
        continue
    if addr is None:
        continue
    try:
        st.createLabel(addr, clean(parts[1]), SourceType.IMPORTED)
        count += 1
    except:
        pass
fh.close()
print("labels created: %d" % count)
