#!/usr/bin/env python3
"""Disassemble a Thumb-2 function from libil2cpp.so with capstone and annotate
pc-relative literal pool loads.

Usage: python3 disas_thumb.py <so> <start_va_hex> [len_hex] [out]
"""
import struct
import sys

from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB, CS_MODE_MCLASS

so_path = sys.argv[1]
start = int(sys.argv[2], 16)
length = int(sys.argv[3], 16) if len(sys.argv) > 3 else 0x150
out_path = sys.argv[4] if len(sys.argv) > 4 else None

data = open(so_path, "rb").read()

# VA->off via section-like assumption: .text/.rodata/.il2cpp are identity-mapped
# in this binary; fall back to identity anyway.
off = start & ~1
code = data[off:off + length]

md = Cs(CS_ARCH_ARM, CS_MODE_THUMB | CS_MODE_MCLASS)
md.detail = True

lines = []
for insn in md.disasm(code, start):
    line = f"0x{insn.address:08x}  {insn.bytes.hex():<12} {insn.mnemonic} {insn.op_str}"
    # annotate literal pool loads: ldr rX, [pc, #imm]
    if insn.mnemonic == "ldr" and "[pc" in insn.op_str:
        try:
            imm = int(insn.op_str.split("#")[1].rstrip("]"), 0)
            pc = (insn.address + 4) & ~3
            pool = pc + imm
            val = struct.unpack_from("<I", data, pool)[0]
            line += f"   ; [pool@0x{pool:x}] = 0x{val:08x}"
            # try to render as ASCII if it looks like text
            b = struct.pack("<I", val)
            if all(32 <= c < 127 for c in b):
                line += f' ("{b.decode()}")'
        except Exception:
            pass
    lines.append(line)

out = "\n".join(lines)
print(out)
if out_path:
    with open(out_path, "w") as f:
        f.write(out + "\n")
