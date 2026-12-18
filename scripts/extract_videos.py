#!/usr/bin/env python3
"""Extract VideoClips from the .resource files referenced by data.unity3d.

Usage: python3 extract_videos.py <bin/Data dir> <out_dir>
"""
import json
import os
import sys

import UnityPy

data_dir, out_dir = sys.argv[1], sys.argv[2]
os.makedirs(out_dir, exist_ok=True)

env = UnityPy.load(data_dir)
# .resource files in the same dir are accessible by name
res_files = {}
for name in os.listdir(data_dir):
    if name.endswith(".resource"):
        res_files[name] = open(os.path.join(data_dir, name), "rb").read()

count = 0
inv = []
for obj in env.objects:
    if obj.type.name != "VideoClip":
        continue
    tt = obj.read_typetree()
    ext = (tt.get("m_ExternalResources") or {})
    src, off, size = ext.get("m_Source", ""), ext.get("m_Offset", 0), ext.get("m_Size", 0)
    name = tt.get("m_Name", f"video_{obj.path_id}")
    base = os.path.basename(src)
    if base in res_files and size:
        blob = res_files[base][off:off + size]
        ext_out = os.path.splitext(tt.get("m_OriginalPath", ""))[1] or ".mp4"
        out = os.path.join(out_dir, name + ext_out)
        with open(out, "wb") as f:
            f.write(blob)
        inv.append({"name": name, "file": out, "size": size, "w": tt["Width"],
                     "h": tt["Height"], "frames": tt["m_FrameCount"],
                     "src": base, "offset": off})
        count += 1
    else:
        inv.append({"name": name, "missing_source": src})

with open(os.path.join(out_dir, "videos_inventory.json"), "w") as f:
    json.dump(inv, f, indent=1)
print(f"extracted {count} videos")
for v in inv:
    print(f"  {v['name']}: {v.get('w')}x{v.get('h')} {v.get('frames')}f "
          f"({v.get('size', 0)} bytes from {v.get('src', v.get('missing_source'))})")
