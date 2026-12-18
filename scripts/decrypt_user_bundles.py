#!/usr/bin/env python3
"""Decrypt Spider Fuser's encrypted StreamingAssets bundles (*.user files).

Recovered from libil2cpp.so reverse engineering (see docs/FILE_FORMATS.md):
  - Unloaded::LoadBundle(bundleName, key, ...) @ 0x00beb198
      aesKey = Encoding.UTF8.GetBytes(key)          # per-bundle passcode
      aes.IV = Convert.FromBase64String(IV_BASE64)   # RUSER_Crypter_Runtime.ivBase
      Aes.Create() defaults: CBC + PKCS7
  - Passcodes are serialized in Crypter_MaterialData MonoBehaviours in
    sharedassets0.assets (inside data.unity3d), field _passCode.
  - The .user file name is base64(<bundle content name>) + ".user".

Usage: python3 decrypt_user_bundles.py <apk assets dir> <out_dir>
"""
import base64
import hashlib
import os
import sys

from Crypto.Cipher import AES

IV_BASE64 = "JfE4hX7B4QJ2s7NPlM3y0w=="   # RUSER_Crypter_Runtime.ivBase
IV = base64.b64decode(IV_BASE64)

# bundle file (in assets/) -> AES key (UTF-8 of Crypter_MaterialData._passCode)
KEYS = {
    "Y2hhcmFjdGVyLXRleHR1cmU=.user": b"NotSlickBlackNig",    # character-texture
    "ZW52aXJvbm1lbnQtdGV4dHVyZQ==.user": b"SayMyNameNigBoii",  # environment-texture
    "YW5pbWF0aW9u.user": b"FuckYouDamnNigga",                # animation
}

assets_dir, out_dir = sys.argv[1], sys.argv[2]
os.makedirs(out_dir, exist_ok=True)

for fname, key in KEYS.items():
    src = os.path.join(assets_dir, fname)
    blob = open(src, "rb").read()
    cipher = AES.new(key, AES.MODE_CBC, IV)
    pt = cipher.decrypt(blob)
    pad = pt[-1]
    if 1 <= pad <= 16 and pt[-pad:] == bytes([pad]) * pad:
        pt = pt[:-pad]
    assert pt[:7] == b"UnityFS", f"{fname}: expected UnityFS, got {pt[:16]!r}"
    name = base64.b64decode(fname[:-5]).decode()
    out = os.path.join(out_dir, f"{name}.unity3d")
    with open(out, "wb") as f:
        f.write(pt)
    print(f"{fname} -> {out}")
    print(f"  size {len(blob)} -> {len(pt)}, sha256 {hashlib.sha256(pt).hexdigest()[:16]}…, "
          f"unity version in header: {pt[12:27].split(b'\\x00')[0].decode(errors='replace')}")
