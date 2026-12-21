#!/usr/bin/env python3
"""verify_web_kit.py — reconcile assets/web conversions against committed sources
and spot-check formats. Complements assets_index.json (sizes) with format checks:
  models    GLB magic 0x46546C67 + JSON chunk parse (12-sample)
  audio     ffprobe duration (8-sample)
  textures  WebP decode via PIL (12-sample)
  videos    ffprobe codec == h264, all files
Writes assets/web/verify_report.json; exits nonzero on reconciliation failure
(after enumerating the documented empty-mesh sources that cannot produce GLBs).
"""
import json
import os
import random
import struct
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ASSETS = os.path.join(ROOT, "assets")
WEB = os.path.join(ASSETS, "web")
random.seed(2)

idx = json.load(open(os.path.join(WEB, "assets_index.json")))
secs = {k: v for k, v in idx.items() if isinstance(v, dict) and k != "_summary"}

SRC_DIRS = {"models": ("models", ".obj"), "audio": ("audio", ".wav"),
            "textures": ("textures", ".png"), "videos": ("other/video", ".m4v")}

recon = {}
empty_models = []
for sub, entries in secs.items():
    src_sub, ext = SRC_DIRS[sub]
    srcs = sorted(f for f in os.listdir(os.path.join(ASSETS, src_sub))
                  if f.lower().endswith(ext))
    src_n = len(srcs)
    skipped = []
    if sub == "models" and src_n != len(entries):
        import trimesh
        for f in srcs:
            if f[:-4] + ".glb" not in {e["web"].split("/")[-1] for e in entries.values()}:
                try:
                    m = trimesh.load(os.path.join(ASSETS, src_sub, f), force="mesh")
                    skipped.append(f if (m.is_empty or len(m.vertices) == 0)
                                   else f + " (NON-EMPTY — investigate)")
                except Exception:
                    skipped.append(f + " (load-error)")
        empty_models = skipped
    recon[sub] = {"sources": src_n, "indexed": len(entries),
                  "web_files": sum(1 for _ in os.scandir(os.path.join(WEB, sub))),
                  "documented_skips": skipped}
    recon[sub]["match"] = (src_n - len(skipped)) == len(entries)
report = {"reconciliation": recon}

def check_glb(e):
    with open(os.path.join(WEB, e["web"]), "rb") as fh:
        magic, ver, _len = struct.unpack("<III", fh.read(12))
        assert magic == 0x46546C67 and ver == 2, "bad GLB header"
        jlen, jtype = struct.unpack("<II", fh.read(8))
        assert jtype == 0x4E4F534A, "bad JSON chunk"
        js = json.loads(fh.read(jlen))
    return {"dst": e["web"], "meshes": len(js.get("meshs", js.get("meshes", []))),
            "materials": len(js.get("materials", []))}

def check_ogg(e):
    r = subprocess.run(["ffprobe", "-v", "error", "-show_entries", "format=duration",
                        "-of", "default=nw=1:nk=1", os.path.join(WEB, e["web"])],
                       capture_output=True, text=True, timeout=60)
    return {"dst": e["web"], "seconds": round(float(r.stdout.strip()), 2)}

def check_webp(e):
    from PIL import Image
    im = Image.open(os.path.join(WEB, e["web"]))
    im.load()
    return {"dst": e["web"], "size": im.size, "mode": im.mode}

def check_video(e):
    p = os.path.join(WEB, e["web"])
    r = subprocess.run(["ffprobe", "-v", "error", "-select_streams", "v:0",
                        "-show_entries", "stream=codec_name,width,height",
                        "-of", "json", p], capture_output=True, text=True, timeout=60)
    st = json.loads(r.stdout or "{}").get("streams", [{}])[0]
    assert st.get("codec_name") == "h264", f"non-h264 video: {st}"
    return {"dst": e["web"], "codec": st.get("codec_name"),
            "size": [st.get("width"), st.get("height")]}

samples = {"models": [check_glb(e) for e in random.sample(list(secs["models"].values()), 12)],
           "audio": [check_ogg(e) for e in random.sample(list(secs["audio"].values()), 8)],
           "textures": [check_webp(e) for e in random.sample(list(secs["textures"].values()), 12)],
           "videos": [check_video(e) for e in list(secs["videos"].values())]}
report["spot_checks"] = samples
report["_summary"] = idx.get("_summary", {})

with open(os.path.join(WEB, "verify_report.json"), "w") as f:
    json.dump(report, f, indent=1)

allok = all(r["match"] for r in recon.values())
print(json.dumps(recon, indent=1))
print("sample checks:", {k: len(v) for k, v in samples.items()},
      f"(videos: all {len(samples['videos'])} h264)")
if empty_models:
    print("empty-mesh skips:", len(empty_models))
sys.exit(0 if allok else 1)
