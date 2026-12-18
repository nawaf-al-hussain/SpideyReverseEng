#!/usr/bin/env python3
"""Index MonoBehaviours by resolving m_Script PPtrs manually from raw bytes.

Unity MonoBehaviour layout (serialized, no typetree):
  m_GameObject PPtr  : int32 fileID + int64 pathID = 12 bytes
  m_Enabled          : byte + 3 padding            = 4 bytes
  m_Script PPtr      : int32 fileID + int64 pathID = 12 bytes
  (then class payload)

Usage: python3 index_monobehaviours.py <bin/Data dir> <out.json>
"""
import json
import struct
import sys
from collections import Counter

import UnityPy

data_dir, out_path = sys.argv[1], sys.argv[2]
env = UnityPy.load(data_dir)

# map (fileID==0) path_id -> MonoScript name within each serialized file
script_names = {}  # serialized-file-internal path ids
name_to_pids = {}
mono_scripts = []
for obj in env.objects:
    if obj.type.name == "MonoScript":
        try:
            nm = obj.read().m_Name
        except Exception:
            nm = None
        script_names[obj.path_id] = nm
        mono_scripts.append((obj.path_id, nm))

rows = []
counts = Counter()
for obj in env.objects:
    if obj.type.name != "MonoBehaviour":
        continue
    raw = obj.get_raw_data()
    if len(raw) < 28:
        continue
    go_file, go_pid = struct.unpack_from("<iq", raw, 0)
    sc_file, sc_pid = struct.unpack_from("<iq", raw, 16)
    name = script_names.get(sc_pid)
    counts[name] += 1
    rows.append({
        "path_id": obj.path_id, "go_pid": go_pid,
        "script": name, "script_pid": sc_pid if sc_file == 0 else None,
        "script_file": sc_file, "raw_len": len(raw),
        "go_name": None,
    })

with open(out_path, "w") as f:
    json.dump(rows, f)
print(f"{len(rows)} MonoBehaviours, {len(script_names)} MonoScripts")
print("\ntop scripts by instance count:")
for name, c in counts.most_common(30):
    print(f"  {c:5d}  {name}")
print("\ncrypt/unloaded related:")
for name, c in counts.items():
    if name and any(k in name for k in ("Crypt", "Unloaded", "Load", "Splash", "Boot")):
        print(f"  {c:5d}  {name}")
