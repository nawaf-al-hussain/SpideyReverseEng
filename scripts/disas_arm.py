#!/usr/bin/env python3
"""Disassemble an ARM-mode function from libil2cpp.so with literal-pool and
GOT-load annotation. The binary is PIC; cctors access statics via
`ldr rX, [pc, #imm]; ldr rY, [pc, rX]` (GOT) pairs and constants via
`ldr rX, [pc, #imm]` pools.

Usage: python3 disas_arm.py <so> <start_hex> <length_hex> [out]
"""
import struct
import sys

from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM

so_path = sys.argv[1]
start = int(sys.argv[2], 16)
length = int(sys.argv[3], 16)
out_path = sys.argv[4] if len(sys.argv) > 4 else None

data = open(so_path, "rb").read()
off = start
code = data[off:off + length]

md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
lines = []
for insn in md.disasm(code, start):
    line = f"0x{insn.address:08x}  {insn.bytes.hex():<10} {insn.mnemonic:<8} {insn.op_str}"
    if insn.mnemonic == "ldr" and "[pc" in insn.op_str and "#" in insn.op_str:
        try:
            imm = int(insn.op_str.split("#")[1].rstrip("]"), 0)
            pool = insn.address + 8 + imm
            val = struct.unpack_from("<I", data, pool)[0]
            line += f"   ; pool@0x{pool:x} = 0x{val:08x}"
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
