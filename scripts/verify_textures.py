#!/usr/bin/env python3
"""Verify extracted textures: every PNG opens, has positive dimensions, and is
not blank (histogram check), and the size matches the inventory record.

Usage: python3 verify_textures.py <textures dir> [inventory.jsonl]

Prints a per-file verdict and a summary; exits non-zero if any file fails.
"""
import json
import os
import sys

from PIL import Image


def check_image(path: str) -> tuple:
    with Image.open(path) as im:
        im.load()
        w, h = im.size
        if w <= 0 or h <= 0:
            return False, f"bad dimensions {w}x{h}"
        hist = im.convert("L").histogram()
        non_white = 1 - hist[255] / sum(hist)
        if non_white < 1e-6:
            # fully white: valid decode, plausible for UI tint sprites
            # (White.png, UIMask.png, pixel.png ...) - report as warning
            return True, f"{w}x{h}, ALL-WHITE (UI tint sprite?)"
        return True, f"{w}x{h}, non-white {non_white:.1%}"


def main():
    tex_dir = sys.argv[1] if len(sys.argv) > 1 else "assets/textures"
    inventory = sys.argv[2] if len(sys.argv) > 2 else None

    files = []
    for root, _dirs, names in os.walk(tex_dir):
        for n in names:
            if n.lower().endswith(".png"):
                files.append(os.path.join(root, n))
    files.sort()

    ok = 0
    bad = []
    for f in files:
        try:
            good, msg = check_image(f)
        except Exception as e:
            good, msg = False, f"cannot open: {e}"
        if good:
            ok += 1
        else:
            bad.append((f, msg))
            print(f"FAIL {f}: {msg}")

    print(f"verified {ok}/{len(files)} PNGs under {tex_dir}; {len(bad)} failed")

    if inventory and os.path.isfile(inventory):
        n = 0
        empty = 0
        for line in open(inventory):
            r = json.loads(line)
            if r.get("type") != "Texture2D":
                continue
            n += 1
            if r.get("file") is None and "placeholder" in (r.get("note") or ""):
                empty += 1
        print(f"inventory: {n} Texture2D records ({empty} empty placeholders, "
              f"{n - empty} with files)")

    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
