#!/usr/bin/env python3
"""Enumerate objects in Unity bundles/serialized files of Spider Fuser.
Usage: python3 probe_bundle.py <file> [file...]"""
import sys
import json
import UnityPy

for path in sys.argv[1:]:
    print(f"=== {path} ===")
    env = UnityPy.load(path)
    counts = {}
    names_by_type = {}
    for obj in env.objects:
        t = obj.type.name
        counts[t] = counts.get(t, 0) + 1
        if t in ("Texture2D", "Mesh", "AudioClip", "AnimationClip",
                  "AnimatorController", "MonoBehaviour", "MonoScript", "Font", "Shader"):
            try:
                nm = obj.read().m_Name
            except Exception as e:
                nm = f"<err {e}>"
            names_by_type.setdefault(t, []).append(str(nm)[:60])
    print(f"total objects: {sum(counts.values())}")
    for t, c in sorted(counts.items(), key=lambda kv: -kv[1]):
        print(f"  {t:24s} {c}")
    out = {}
    for t, names in names_by_type.items():
        out[t] = sorted(set(names))
    with open(path.replace("/", "_").replace(".", "_", 1) + "_names.json", "w") as f:
        json.dump(out, f, indent=1)
    print("name samples:")
    for t in ("Texture2D", "AudioClip", "Mesh", "AnimationClip", "MonoScript"):
        if t in names_by_type:
            print(f"  {t}: {sorted(set(names_by_type[t]))[:15]}")
