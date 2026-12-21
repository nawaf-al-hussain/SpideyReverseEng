#!/usr/bin/env python3
"""convert_to_web.py — SpideyReverseEng asset pipeline: extracted assets → web-ready.

  models    OBJ → GLB   (trimesh, Y-up preserved from Unity extraction)
  audio     WAV → OGG   (ffmpeg, libvorbis -q 4; keep WAV with --keep-audio)
  textures  PNG → WebP  (Pillow; lossless for normal/mask/emissive/alpha names,
                         quality 85 lossy otherwise; --keep-png to skip)
  videos    m4v → copied as-is (already H.264/MP4, web-native)

Source layout (committed): assets/models, assets/audio, assets/textures,
assets/other/video → output mirrors into assets/web/{models,audio,textures,videos}.
assets_index.json: {subdir: {src_filename: {web, bytes_src, bytes_web}}} — a full
run (--limit 0) rebuilds it from scratch; existing outputs are resumed, not
re-converted. Verify afterwards with verify_web_kit.py; browse with
assets/web/index.html (make_web_viewer.py).

Usage:
  python3 convert_to_web.py [--types models,audio,textures,videos]
      [--limit N] [--keep-png] [--keep-audio]
"""
import argparse
import json
import os
import shutil
import subprocess
import sys
import time
from concurrent.futures import ProcessPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ASSETS = os.path.join(ROOT, "assets")

LOSSLESS_HINTS = ('normal', 'mask', 'emission', 'emissive', 'alpha', 'outline')

# type -> (source subdir relative to assets/, output subdir, src ext, out ext)
TYPE_DIRS = {
    'models': ('models', 'models', '.obj', '.glb'),
    'audio': ('audio', 'audio', '.wav', '.ogg'),
    'textures': ('textures', 'textures', '.png', '.webp'),
}


def _convert_one(t, src_path, dst_path, keep_png=False, keep_audio=False):
    """Convert one file; returns (ok, err, bytes_out)."""
    try:
        if t == 'models':
            import trimesh
            m = trimesh.load(src_path, force='mesh')
            if m.is_empty or len(m.vertices) == 0:
                return False, 'empty mesh', 0
            m.export(dst_path)
        elif t == 'audio':
            if keep_audio:
                shutil.copyfile(src_path, dst_path)
            else:
                subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-i', src_path,
                                '-c:a', 'libvorbis', '-q:a', '4', dst_path], check=True)
        else:
            from PIL import Image
            im = Image.open(src_path)
            low = os.path.basename(src_path).lower()
            if keep_png:
                shutil.copyfile(src_path, dst_path)
            elif any(h in low for h in LOSSLESS_HINTS):
                im.save(dst_path, 'WEBP', lossless=True)
            else:
                im.save(dst_path, 'WEBP', quality=85, method=4)
        return True, None, os.path.getsize(dst_path)
    except Exception as e:
        return False, f'{type(e).__name__}: {e}'[:200], 0


def convert_type(t, index, limit, keep_png, keep_audio):
    sub_src, sub_out, ext, oext = TYPE_DIRS[t]
    src_d = os.path.join(ASSETS, sub_src)
    out_d = os.path.join(ASSETS, 'web', sub_out)
    os.makedirs(out_d, exist_ok=True)
    files = sorted(f for f in os.listdir(src_d) if f.lower().endswith(ext))[:limit or None]
    sec = index.setdefault(sub_src, {})
    n_ok = n_skip = 0
    with ProcessPoolExecutor(max_workers=4) as pool:
        jobs, results = [], []
        for fn in files:
            dst = os.path.join(out_d, fn[:-len(ext)] + oext)
            if (os.path.exists(dst) and os.path.getsize(dst) > 0
                    and not (keep_png or keep_audio)):
                jobs.append(None)
                sec[fn] = {'web': f'{sub_out}/{fn[:-len(ext)]}{oext}',
                           'bytes_src': os.path.getsize(os.path.join(src_d, fn)),
                           'bytes_web': os.path.getsize(dst), 'resumed': True}
                n_skip += 1
            else:
                jobs.append((fn, os.path.join(src_d, fn), dst))
        results = [None if j is None else pool.submit(_convert_one, t, j[1], j[2],
                                                      keep_png, keep_audio) for j in jobs]
        for i, r in enumerate(results):
            if r is None:
                n_ok += 1
                continue
            fn, sp, dp = jobs[i]
            ok, err, nb = r.result()
            if ok:
                sec[fn] = {'web': f'{sub_out}/{os.path.basename(dp)}',
                           'bytes_src': os.path.getsize(sp), 'bytes_web': nb}
                n_ok += 1
            else:
                print(f'  {sub_src} fail {fn}: {err}', file=sys.stderr)
            if (i + 1) % 100 == 0:
                print(f'  {sub_src} {i + 1}/{len(files)}')
    print(f'  {sub_src}: {n_ok} ok ({n_skip} resumed), {len(files) - n_ok} failed')


def passthrough_videos(index):
    """Video clips are already H.264/MP4 (web-native) — copy verbatim.
    Media extensions only: inventory JSONs etc. in the folder are skipped."""
    src_d = os.path.join(ASSETS, 'other', 'video')
    out_d = os.path.join(ASSETS, 'web', 'videos')
    if not os.path.isdir(src_d):
        return
    os.makedirs(out_d, exist_ok=True)
    media = ('.m4v', '.mp4', '.webm', '.mov')
    sec = index.setdefault('videos', {})
    n = 0
    for fn in sorted(os.listdir(src_d)):
        src = os.path.join(src_d, fn)
        if not os.path.isfile(src) or not fn.lower().endswith(media):
            continue
        dst = os.path.join(out_d, fn)
        if not (os.path.exists(dst) and os.path.getsize(dst) == os.path.getsize(src)):
            shutil.copyfile(src, dst)
        sec[fn] = {'web': f'videos/{fn}',
                   'bytes_src': os.path.getsize(src),
                   'bytes_web': os.path.getsize(dst), 'passthrough': True}
        n += 1
    print(f'  videos: {n} copied (H.264 passthrough)')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--types', default='models,audio,textures,videos')
    ap.add_argument('--limit', type=int, default=0)
    ap.add_argument('--keep-png', action='store_true')
    ap.add_argument('--keep-audio', action='store_true')
    a = ap.parse_args()
    out_d = os.path.join(ASSETS, 'web')
    os.makedirs(out_d, exist_ok=True)
    idx_path = os.path.join(out_d, 'assets_index.json')
    index = json.load(open(idx_path)) if (os.path.exists(idx_path) and a.limit) else {}
    if not a.limit:
        index.clear()  # full run rebuilds the index from scratch
    types = [t.strip() for t in a.types.split(',') if t.strip()]
    for t in types:
        if t == 'videos':
            passthrough_videos(index)
        elif t in TYPE_DIRS:
            convert_type(t, index, a.limit, a.keep_png, a.keep_audio)
    secs = [s for s in index.values() if isinstance(s, dict)]
    index['_summary'] = {
        'generated_utc': time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime()),
        'entries': sum(len(s) for s in secs),
        'bytes_src': sum(e['bytes_src'] for s in secs for e in s.values()),
        'bytes_web': sum(e['bytes_web'] for s in secs for e in s.values()),
    }
    with open(idx_path, 'w') as f:
        json.dump(index, f, indent=1, sort_keys=True)
    s = index['_summary']
    print(f'assets_index.json: {s["entries"]} entries, '
          f'{s["bytes_src"] >> 20} MB src -> {s["bytes_web"] >> 20} MB web ({out_d})')


if __name__ == '__main__':
    main()
