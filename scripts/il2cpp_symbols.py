#!/usr/bin/env python3
"""Locate IL2CPP codeGenModules in libil2cpp.so and map metadata methods
to native addresses (v27+ il2cpp layout: per-assembly Il2CppCodeGenModule
with a methodPointers array indexed by method RID).

Usage:
  python3 il2cpp_symbols.py <libil2cpp.so> <metadata_tables.json> <out_dir>
Writes: symbols_ac.txt (name -> addr), script.json (Ghidra-style), modules.json
"""
import json
import os
import struct
import sys

from elftools.elf.elffile import ELFFile

so_path, tables_path, out_dir = sys.argv[1], sys.argv[2], sys.argv[3]
os.makedirs(out_dir, exist_ok=True)

f = open(so_path, "rb")
elf = ELFFile(f)

sections = []
for s in elf.iter_sections():
    if s["sh_addr"] and s["sh_type"] != "SHT_NOBITS":
        sections.append((s["sh_addr"], s["sh_size"], s.data(), s.name))
        # build va->fileoff map from section headers
VA_MAP = []  # (vaddr_start, vaddr_end, delta)
f.seek(0)
for s in elf.iter_sections():
    if s["sh_addr"] and s["sh_type"] != "SHT_NOBITS":
        VA_MAP.append((s["sh_addr"], s["sh_addr"] + s["sh_size"],
                       s["sh_offset"] - s["sh_addr"], s.name))


def va_to_off(va):
    for start, end, delta, _ in VA_MAP:
        if start <= va < end:
            return va + delta
    return None


data = open(so_path, "rb").read()

# --- find module name strings in the whole file ---
d = json.load(open(tables_path))
images = d["images"]
modules = {}
for img in images:
    name = img["name"].encode() + b"\x00"
    off = 0
    while True:
        off = data.find(name, off)
        if off < 0:
            break
        # file offset -> virtual address
        va = None
        for base, size, _, _ in sections:
            if base <= off < base + size:
                va = off  # identity mapping assumption for typical .so
                break
        if va is not None:
            modules.setdefault(img["name"], []).append(off)
        off += 1

print(f"found name string offsets for {len(modules)} / {len(images)} images")

# --- find pointers to each string (Il2CppCodeGenModule.moduleName) ---
def find_ptr(target_off):
    """find 4-byte LE values anywhere in the file that equal target_off"""
    pat = struct.pack("<I", target_off)
    hits = []
    off = 0
    while True:
        off = data.find(pat, off)
        if off < 0:
            break
        hits.append(off)
        off += 1
    return hits

results = {}
for img in images:
    name = img["name"]
    if name not in modules:
        continue
    cands = []
    for str_off in modules[name][:3]:
        for ptr_off in find_ptr(str_off):
            cands.append(ptr_off)
    results[name] = cands

print("candidate module structs:", sum(len(v) for v in results.values()))
# --- validate candidates: struct must be followed by plausible methodPointerCount ---
# Il2CppCodeGenModule (32-bit):
#   0x00 const char* moduleName
#   0x04 uint32 methodPointerCount
#   0x08 Il2CppMethodPointer* methodPointers
#   0x0c Il2CppTokenAdjustorThunkPair* adjustorThunks ...

modules_out = []
for img in images:
    name = img["name"]
    if name not in results:
        continue
    expected = 0
    for t in d["types"][img["typeStart"]: img["typeStart"] + img["typeCount"]]:
        expected += t["method_count"]
    for ptr_off in results[name]:
        # ptr_off is a FILE offset where a pointer to the module-name string sits;
        # the Il2CppCodeGenModule struct starts there.
        method_count = struct.unpack_from("<I", data, ptr_off + 4)[0]
        mp_arr_va = struct.unpack_from("<I", data, ptr_off + 8)[0]
        mp_arr_off = va_to_off(mp_arr_va)
        if not (0 < method_count <= expected
                and abs(method_count - expected) < max(50, expected * 0.02)):
            continue
        if mp_arr_off is None:
            continue
        if mp_arr_off + 4 * method_count > len(data):
            continue
        modules_out.append({
            "image": name, "struct_off": ptr_off,
            "methodPointerCount": method_count, "expected": expected,
            "methodPointers_off": mp_arr_off,
        })
        break

print(f"validated {len(modules_out)} modules:")
for m in modules_out[:10]:
    print("  ", m["image"], "count", m["methodPointerCount"], "expected", m["expected"])

with open(os.path.join(out_dir, "modules.json"), "w") as fh:
    json.dump(modules_out, fh, indent=1)

# ---------------- full method -> address mapping ----------------
mod_by_image = {m["image"]: m for m in modules_out}
sym_lines = []
script_json = []
types = d["types"]
methods = d["methods"]
fields = d["fields"]
unmapped = 0
total = 0
sym_by_addr = {}

for img in images:
    m = mod_by_image.get(img["name"])
    if not m:
        print("no module for", img["name"])
        continue
    mp_off = m["methodPointers_off"]
    ptrs = struct.unpack_from(f"<{m['methodPointerCount']}I", data, mp_off)
    for ti in range(img["typeStart"], img["typeStart"] + img["typeCount"]):
        t = types[ti]
        ns = f"{t['namespace']}." if t["namespace"] else ""
        for mi in range(t["methodStart"], t["methodStart"] + t["method_count"]):
            meth = methods[mi]
            rid = meth["rid"]
            total += 1
            if rid is None or rid < 0 or rid >= len(ptrs) or ptrs[rid] == 0:
                unmapped += 1
                continue
            addr = ptrs[rid] & ~1  # clear thumb bit
            mname = meth["name"]
            ps = ", ".join(d["parameters"][meth["parameterStart"] + k]["name"]
                           for k in range(meth["parameterCount"]))
            full = f"{ns}{t['name']}::{mname}({ps})"
            if not meth["name"].startswith("ctor") and not meth["name"].startswith("cctor"):
                pass
            sym_lines.append(f"0x{addr:08x} {full}")
            if addr in sym_by_addr:
                sym_by_addr[addr].append(full)
            else:
                sym_by_addr[addr] = [full]
            script_json.append({"Address": addr, "Type": "Method", "Name": full,
                                "Image": img["name"]})

with open(os.path.join(out_dir, "symbols_all.txt"), "w") as fh:
    fh.write("\n".join(sym_lines))
with open(os.path.join(out_dir, "script.json"), "w") as fh:
    json.dump({"AddressValidater": "ARM", "Symbols": script_json}, fh, indent=0)

# static field default values are not here; report mapping stats
print(f"methods: {total} total, {unmapped} unmapped, {len(sym_lines)} mapped "
      f"({100 * len(sym_lines) / max(total, 1):.1f}%)")
# find the crypter runtime class
for ti, t in enumerate(types):
    if t["name"] == "RUSER_Crypter_Runtime":
        print(f"\nRUSER_Crypter_Runtime type {ti}:")
        for mi in range(t["methodStart"], t["methodStart"] + t["method_count"]):
            meth = methods[mi]
            hit = [s for s in sym_lines if s.endswith(f"::{meth['name']}(") or
                   s.endswith(f"::{meth['name']}()") ]
            img_ac = None
            for img in images:
                if img["typeStart"] <= ti < img["typeStart"] + img["typeCount"]:
                    img_ac = img["name"]
            mm = mod_by_image.get(img_ac or "")
            if mm:
                ptrs = struct.unpack_from(f"<{mm['methodPointerCount']}I", data, mm["methodPointers_off"])
                rid = meth["rid"]
                if 0 <= rid < len(ptrs):
                    print(f"  {meth['name']} rid {rid} -> file off / VA 0x{ptrs[rid]:08x}")
