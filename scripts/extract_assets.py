#!/usr/bin/env python3
"""Batch asset extraction for Spider Fuser (Unity 6000.3.20f1, IL2CPP).

Usage:
  python3 extract_assets.py --data-dir <apk assets/bin/Data dir> --types tex,sprite,audio,mesh,anim,ctrl,mat,script,mb,other --out <repo assets dir>

Writes extracted files plus an inventory JSONL per type and an error log.
"""
import argparse
import json
import os
import re
import sys
import traceback

import UnityPy

DATA_TYPES = {
    "tex": "Texture2D", "sprite": "Sprite", "cubemap": "Cubemap",
    "audio": "AudioClip", "mesh": "Mesh", "anim": "AnimationClip",
    "ctrl": ("AnimatorController", "AnimatorOverrideController"),
    "avatar": "Avatar", "mat": "Material", "script": "MonoScript",
    "mb": "MonoBehaviour", "text": "TextAsset", "video": "VideoClip",
    "other": None,
}

SUBDIR = {
    "Texture2D": "textures", "Sprite": "textures/sprites", "Cubemap": "textures/cubemaps",
    "AudioClip": "audio", "Mesh": "models", "AnimationClip": "animations/clips",
    "AnimatorController": "animations/controllers",
    "AnimatorOverrideController": "animations/controllers",
    "Avatar": "animations/avatars", "Material": "other/materials",
    "MonoScript": None, "MonoBehaviour": "other/monobehaviour",
    "TextAsset": "other/textassets", "VideoClip": "other/video",
    "ComputeShader": "other/computeshaders", "Shader": "other/shaders",
}


def sanitize(name: str) -> str:
    name = re.sub(r"[^A-Za-z0-9._()\[\]-]+", "_", str(name))
    return name[:120] or "unnamed"


def uniq_path(directory: str, name: str, ext: str, used: set) -> str:
    base = sanitize(name)
    candidate = f"{base}{ext}"
    i = 1
    while candidate.lower() in used:
        candidate = f"{base}_{i}{ext}"
        i += 1
    used.add(candidate.lower())
    return os.path.join(directory, candidate)


def listing(directory: str) -> set:
    return {f.lower() for f in os.listdir(directory)}


def resolve_resource(data_dir: str, stream_path: str):
    """Map a Texture2D m_StreamData.path to the APK's data file.

    In an APK the '.resS' stream files of a serialized file are renamed to
    '<name>.resource' (e.g. 'sharedassets1.assets.resS' ->
    'sharedassets1.resource'); try that name first, then the raw stream name.
    """
    base = stream_path.replace("\\", "/").split("/")[-1]
    stem = base[:-4] if base.endswith(".resS") else base
    if stem.endswith(".assets"):
        stem = stem[: -len(".assets")]
    for cand in (stem + ".resource", base, stem):
        p = os.path.join(data_dir, cand)
        if os.path.isfile(p):
            return p
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--data-dir", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--types", default="tex,sprite,audio,mesh,anim,ctrl,mat,script,mb,text,video,avatar,cubemap,other")
    ap.add_argument("--limit", type=int, default=0, help="max objects per type (0 = all)")
    args = ap.parse_args()

    wanted = set(args.types.split(","))
    # translate group names to object type names
    groups = {}
    for g, t in DATA_TYPES.items():
        if g in wanted:
            if t:
                if isinstance(t, tuple):
                    groups.setdefault(g, []).extend(t)
                else:
                    groups.setdefault(g, []).append(t)

    env = UnityPy.load(args.data_dir)
    print(f"loaded {args.data_dir}: {len(env.objects)} objects", flush=True)

    os.makedirs(args.out, exist_ok=True)
    inv = open(os.path.join(args.out, "inventory.jsonl"), "a")
    errlog_path = os.path.join(args.out, "extraction_errors.log")
    errf = open(errlog_path, "a")
    counters = {}
    errors = 0

    for obj in env.objects:
        tname = obj.type.name
        group = None
        for g, types in groups.items():
            if tname in types:
                group = g
                break
        if group is None:
            continue
        counters[tname] = counters.get(tname, 0) + 1
        if args.limit and counters[tname] > args.limit:
            continue
        subdir = SUBDIR.get(tname)
        try:
            if tname == "Texture2D":
                d = os.path.join(args.out, "textures")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"tex_{obj.path_id}")
                try:
                    img = data.image
                except Exception:
                    # UnityPy could not resolve the pixel data. Two known cases:
                    # a) the pixels are streamed into an APK-renamed
                    #    '<name>.resource' file - fetch them by offset+size;
                    # b) a 0x0 placeholder with an empty stream - no pixel
                    #    data exists, record it and skip rasterization.
                    sd = getattr(data, "m_StreamData", None)
                    if sd is not None and sd.path and sd.size > 0:
                        rp = resolve_resource(args.data_dir, sd.path)
                        if rp is None:
                            raise
                        with open(rp, "rb") as f:
                            f.seek(sd.offset)
                            data.image_data = f.read(sd.size)
                        img = data.image
                    else:
                        record = {"type": tname, "name": name,
                                  "path_id": obj.path_id, "file": None,
                                  "w": data.m_Width, "h": data.m_Height,
                                  "note": "empty placeholder (0x0, no pixel data)"}
                        img = None
                if img is not None:
                    p = uniq_path(d, name, ".png", listing(d))
                    img.save(p)
                    record = {"type": tname, "name": name, "path_id": obj.path_id,
                              "file": p, "size": os.path.getsize(p),
                              "w": data.m_Width, "h": data.m_Height}
            elif tname == "Sprite":
                d = os.path.join(args.out, "textures", "sprites")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                img = data.image
                name = getattr(data, "m_Name", f"sprite_{obj.path_id}")
                p = uniq_path(d, name, ".png", listing(d))
                img.save(p)
                record = {"type": tname, "name": name, "path_id": obj.path_id, "file": p,
                          "size": os.path.getsize(p)}
            elif tname == "Cubemap":
                d = os.path.join(args.out, "textures", "cubemaps")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                img = data.image
                name = getattr(data, "m_Name", f"cube_{obj.path_id}")
                p = uniq_path(d, name, ".png", listing(d))
                img.save(p)
                record = {"type": tname, "name": name, "path_id": obj.path_id, "file": p}
            elif tname == "AudioClip":
                d = os.path.join(args.out, "audio")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"clip_{obj.path_id}")
                outs = []
                try:
                    samples = data.samples  # dict name -> bytes (fsb5-decoded wav/ogg)
                    for sname, sdata in samples.items():
                        ext = ".wav" if sdata[:4] == b"RIFF" else ".ogg"
                        p = uniq_path(d, sname, ext, listing(d))
                        with open(p, "wb") as f:
                            f.write(sdata)
                        outs.append({"file": p, "bytes": len(sdata), "format": ext})
                except Exception:
                    # fall back: raw resource bytes
                    res = getattr(data, "m_Resource", None)
                    if res and getattr(res, "m_AudioData", None):
                        p = uniq_path(d, name, ".fsb", listing(d))
                        with open(p, "wb") as f:
                            f.write(res.m_AudioData)
                        outs.append({"file": p, "bytes": len(res.m_AudioData), "format": ".fsb"})
                record = {"type": tname, "name": name, "path_id": obj.path_id, "outputs": outs}
            elif tname == "Mesh":
                d = os.path.join(args.out, "models")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"mesh_{obj.path_id}")
                try:
                    obj_txt = data.export()  # OBJ text
                    p = uniq_path(d, name, ".obj", listing(d))
                    with open(p, "w", errors="replace") as f:
                        f.write(obj_txt)
                    rec_file = p
                except Exception:
                    tt = obj.read_typetree()
                    p = uniq_path(d, name, ".jsontt", listing(d))
                    with open(p, "w") as f:
                        json.dump(tt, f, indent=1, default=str)
                    rec_file = p
                record = {"type": tname, "name": name, "path_id": obj.path_id, "file": rec_file}
            elif tname == "AnimationClip":
                d = os.path.join(args.out, "animations", "clips")
                os.makedirs(d, exist_ok=True)
                tt = obj.read_typetree()
                name = tt.get("m_Name", f"anim_{obj.path_id}")
                p = uniq_path(d, name, ".json", listing(d))
                with open(p, "w") as f:
                    json.dump(tt, f, indent=1, default=str)
                record = {"type": tname, "name": name, "path_id": obj.path_id, "file": p}
            elif tname in ("AnimatorController", "AnimatorOverrideController", "Avatar",
                           "Material"):
                kind = {"AnimatorController": ("animations", "controllers"),
                        "AnimatorOverrideController": ("animations", "controllers"),
                        "Avatar": ("animations", "avatars"),
                        "Material": ("other", "materials")}[tname]
                d = os.path.join(args.out, *kind)
                os.makedirs(d, exist_ok=True)
                tt = obj.read_typetree()
                name = tt.get("m_Name", f"{tname}_{obj.path_id}")
                p = uniq_path(d, name, ".json", listing(d))
                with open(p, "w") as f:
                    json.dump(tt, f, indent=1, default=str)
                record = {"type": tname, "name": name, "path_id": obj.path_id, "file": p}
            elif tname == "MonoScript":
                d = os.path.join(os.path.dirname(args.out), "code", "script_index")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                record = {"type": tname, "name": data.m_Name, "path_id": obj.path_id,
                          "namespace": getattr(data, "m_Namespace", ""),
                          "class": getattr(data, "m_ClassName", data.m_Name),
                          "assembly": getattr(data, "m_AssemblyName", "")}
            elif tname == "MonoBehaviour":
                d = os.path.join(args.out, "other", "monobehaviour")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", "") or f"mb_{obj.path_id}"
                script = None
                try:
                    script = data.m_Script
                    sname = script.read().m_Name if script else None
                except Exception:
                    sname = None
                record = {"type": tname, "name": name, "path_id": obj.path_id,
                          "script": sname}
                # only dump typetree for objects whose name/script hints at game data
                hint = (sname or "") + " " + name
                if re.search(r"level|config|game|player|mission|quest|chapter|stage|"
                             r"upgrade|shop|economy|progress|save|weapon|enemy|boss|"
                             r"vehicle|city|zone|wave|skill|combo|ability|unlock", hint, re.I):
                    try:
                        tt = obj.read_typetree()
                        p = uniq_path(d, f"{sanitize(sname or 'script')}_{sanitize(name)}",
                                      ".json", listing(d))
                        with open(p, "w") as f:
                            json.dump(tt, f, indent=1, default=str)
                        record["file"] = p
                    except Exception as e:
                        record["typetree_error"] = str(e)
            elif tname == "TextAsset":
                d = os.path.join(args.out, "other", "textassets")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"txt_{obj.path_id}")
                script_bytes = data.m_Script
                p = uniq_path(d, name, ".txt", listing(d))
                with open(p, "wb") as f:
                    f.write(script_bytes)
                record = {"type": tname, "name": name, "path_id": obj.path_id,
                          "file": p, "size": len(script_bytes)}
            elif tname == "VideoClip":
                d = os.path.join(args.out, "other", "video")
                os.makedirs(d, exist_ok=True)
                tt = obj.read_typetree()
                name = tt.get("m_Name", f"video_{obj.path_id}")
                rec = {"type": tname, "name": name, "path_id": obj.path_id,
                       "info": {k: tt.get(k) for k in
                                ("Width", "Height", "FrameCount", "FrameRate",
                                 "VideoClipTime", "m_VideoClips")}}
                src = (tt.get("m_Resource") or {})
                rec["source"] = {k: src.get(k) for k in ("m_Source", "m_Offset", "m_Size")}
                record = rec
            else:
                record = {"type": tname, "path_id": obj.path_id, "note": "skipped group"}
            inv.write(json.dumps(record, default=str) + "\n")
        except Exception as e:
            errors += 1
            errf.write(f"{tname} {obj.path_id}: {e}\n{traceback.format_exc(limit=2)}\n")
        if sum(counters.values()) % 2000 == 0:
            print(f"  ... {sum(counters.values())} objects processed", flush=True)

    print("done. per-type counts:", counters, "errors:", errors)
    errf.close()
    inv.close()


if __name__ == "__main__":
    main()
