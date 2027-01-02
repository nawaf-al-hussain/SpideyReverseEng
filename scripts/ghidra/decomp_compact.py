#!/usr/bin/env python3
"""Print a decompiled function without Il2Cpp's null-check scaffolding.

Every pointer use in the export is followed by the runtime's null check
(`if (x == 0) { thunk_FUN_00a84e44(); }`); dropping those lines and the
metadata-init block makes a 600-line body readable at a glance.

Usage: python3 -I decomp_compact.py <decompiled file.c>
"""
import re
import sys

lines = open(sys.argv[1]).read().split('\n')
out, skip_close = [], 0
in_init = False
for i, line in enumerate(lines):
    st = line.strip()
    nxt = lines[i + 1].strip() if i + 1 < len(lines) else ''
    if re.match(r'if \(\w+ == 0\) \{$', st) and nxt.startswith('thunk_FUN_'):
        skip_close += 1          # drop the if, the thunk, and the matching brace
        continue
    if skip_close and st == '}':
        skip_close -= 1
        continue
    if skip_close:
        continue
    if st.startswith('if (*pcVar') and '== \'\\0\'' in st:   # the string-literal init block
        in_init = True
    if in_init:
        if st == '}':
            in_init = False
        continue
    if st.startswith('FUN_00a4122c('):
        continue
    if not st:
        continue
    out.append(line)
print('\n'.join(out))
