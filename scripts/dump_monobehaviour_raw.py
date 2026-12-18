#!/usr/bin/env python3
"""Dump raw serialized MonoBehaviour data for chosen script names.
MonoBehaviour payloads in IL2CPP builds have no typetree, but serialized
strings (length-prefixed) survive in the raw bytes.

Usage: python3 dump_monobehaviour_raw.py <bin/Data dir> <script_name_regex> <out_dir>
"""
import os
import re
import sys

import UnityPy

data_dir, pattern, out_dir = sys.argv[1], sys.argv[2], sys.argv[3]
os.makedirs(out_dir, exist_ok=True)
env = UnityPy.load(data_dir)
rx = re.compile(pattern, re.I)

found = 0
for obj in env.objects:
    if obj.type.name != "MonoBehaviour":
        continue
    try:
        data = obj.read()
        script = data.m_Script
        sname = script.read().m_Name if script else ""
    except Exception:
        continue
    if not rx.search(sname or ""):
        continue
    try:
        raw = obj.get_raw_data()
    except Exception as e:
        print(f"{sname} pathid {obj.path_id}: raw read failed: {e}")
        continue
    found += 1
    p = os.path.join(out_dir, f"{sname}_{obj.path_id}.bin")
    with open(p, "wb") as f:
        f.write(raw)

    # pull printable strings out of the blob for a quick look
    strings = re.findall(rb"[\x20-\x7e]{4,}", raw)
    strings = [s.decode() for s in strings if len(s) >= 4]
    if strings:
        print(f"--- {sname} #{obj.path_id} ({len(raw)} bytes) strings: {strings[:12]}")

print(f"\n{found} MonoBehaviours matching {pattern!r} dumped to {out_dir}")
