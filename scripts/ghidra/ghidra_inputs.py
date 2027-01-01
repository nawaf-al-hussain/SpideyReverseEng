#!/usr/bin/env python3
"""Generate Ghidra headless inputs for SpideyReverseEng from the Il2CppDumper
script.json (the 135,941-method map):
  ghidra_symbols_full.txt   0xADDR<TAB>Class__Method   (labels for every method)
  ghidra_targets.txt        0xADDR<TAB>Class<TAB>Method (export targets)
Run with:  python3 -I scripts/ghidra_inputs.py <script.json> <decompiled_dir> <out_dir>
"""
import json, os, re, sys

script_json, decompiled_dir, out_dir = sys.argv[1:4]
os.makedirs(out_dir, exist_ok=True)
d = json.load(open(script_json))
methods = d['ScriptMethod']

symbols = os.path.join(out_dir, 'ghidra_symbols_full.txt')
with open(symbols, 'w') as f:
    n = 0
    for m in methods:
        name = m['Name'].replace('$$', '__')
        f.write('0x%06x\t%s\n' % (m['Address'], name))
        n += 1
print('symbols written:', n)

done_classes = set(os.listdir(decompiled_dir)) if os.path.isdir(decompiled_dir) else set()
targets = []
classes = {}
for m in methods:
    name = m['Name']
    if '$$' not in name:
        continue
    cls, meth = name.split('$$', 1)
    if not cls.startswith('Fuser') or cls in done_classes:
        continue
    bare = meth.split('(')[0]
    targets.append('0x%06x\t%s\t%s' % (m['Address'], cls, bare))
    classes[cls] = classes.get(cls, 0) + 1

targets_path = os.path.join(out_dir, 'ghidra_targets.txt')
with open(targets_path, 'w') as f:
    f.write('\n'.join(targets) + '\n')
print('targets:', len(targets), 'classes:', len(classes))
for k in sorted(classes):
    print('  %-22s %d' % (k, classes[k]))
