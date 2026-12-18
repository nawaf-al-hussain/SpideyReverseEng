#!/usr/bin/env python3
"""Disassemble an ARM-mode function from libil2cpp.so, annotating:
  - pc-relative literal pool values
  - bl/b call targets resolved via the il2cpp symbol map (symbols_all.txt)

Usage: python3 disas_arm_sym.py <so> <start_hex> <length_hex> <symbols_all.txt>
"""
import struct
import sys

from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM

so_path, start, length, sym_path = (sys.argv[1], int(sys.argv[2], 16),
                                     int(sys.argv[3], 16), sys.argv[4])
data = open(so_path, "rb").read()

syms = {}
for line in open(sym_path):
    parts = line.strip().split(None, 1)
    if len(parts) == 2:
        syms[int(parts[0], 16)] = parts[1]

# common runtime helpers that show up constantly
RUNTIME = {
    0xa311d0: "WriteBarrier(GC)",
    0xa3122c: "il2cpp_runtime_class_init?",
    0xa314b0: "NullRefThrow?",
    0xa314a4: "Object::New?",
}

md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
code = data[start:start + length]
for insn in md.disasm(code, start):
    line = f"0x{insn.address:08x}  {insn.mnemonic:<7} {insn.op_str}"
    if insn.mnemonic in ("bl", "blx") and insn.op_str.startswith("#"):
        tgt = int(insn.op_str[1:], 16)
        if tgt in syms:
            line += f"   ; {syms[tgt]}"
        elif tgt in RUNTIME:
            line += f"   ; {RUNTIME[tgt]}"
        else:
            line += f"   ; sub_{tgt:x}"
    elif insn.mnemonic == "ldr" and "[pc" in insn.op_str and "#" in insn.op_str:
        try:
            imm = int(insn.op_str.split("#")[1].rstrip("]"), 0)
            pool = insn.address + 8 + imm
            val = struct.unpack_from("<I", data, pool)[0]
            line += f"   ; pool@0x{pool:x}=0x{val:08x}"
            b = struct.pack("<I", val)
            if all(32 <= c < 127 for c in b):
                line += f' "{b.decode()}"'
        except Exception:
            pass
    print(line)
