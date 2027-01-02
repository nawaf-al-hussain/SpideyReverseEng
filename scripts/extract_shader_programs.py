#!/usr/bin/env python3
"""Extract the compiled GPU programs of the particle shaders (the compressed blob Unity
ships per shader) and print the fragment shaders' texture / colour / output lines, so the
blend arithmetic can be read from the game's own GLSL instead of guessed.

Usage: python3 -I extract_shader_programs.py <data.unity3d> <out_dir>
"""
import os, re, sys
import UnityPy

bundle, out = sys.argv[1:3]
os.makedirs(out, exist_ok=True)
env = UnityPy.load(bundle)
WANT = ('Legacy Shaders/Particles/Additive', 'Legacy Shaders/Particles/Additive (Soft)', 'R-USER Games/SpiderFuser/Particles/Additive')
from UnityPy.export.ShaderConverter import ShaderProgram
from UnityPy.helpers import CompressionHelper
from UnityPy.streams import EndianBinaryReader

for o in env.objects:
    if o.type.name != 'Shader':
        continue
    sd = o.read()
    name = sd.m_ParsedForm.m_Name
    if name not in WANT:
        continue
    blob = bytes(sd.compressedBlob)
    print('==', name, 'blob', len(blob), 'platforms', list(sd.platforms), 'offsets', list(sd.offsets))
    out_all = []
    for i, plat in enumerate(sd.platforms):
        if i >= len(sd.compressedLengths) or i >= len(sd.decompressedLengths):
            break
        get = lambda arr, k: (arr[k][0] if isinstance(arr[k], list) else arr[k])
        cs, ds, off = get(sd.compressedLengths, i), get(sd.decompressedLengths, i), get(sd.offsets, i)
        try:
            raw = CompressionHelper.decompress_lz4(blob[off:off + cs], ds)
        except Exception as e:
            print('   platform', plat, 'decompress failed:', e)
            continue
        print('   platform', plat, 'decompressed', len(raw))
        try:
            prog = ShaderProgram(EndianBinaryReader(raw, endian='<'), o.assets_file.version)
        except Exception as e:
            print('   ShaderProgram parse failed:', e)
            continue
        for j, sub in enumerate(prog.m_SubPrograms):
            try:
                txt = sub.Export()
            except Exception as e:
                print('     sub', j, 'export failed:', str(e)[:80])
                continue
            out_all.append('// ---- platform %s sub %d keywords %s ----\n%s\n' % (plat, j, getattr(sub, 'm_Keywords', None), txt))
            hits = [l.strip() for l in txt.splitlines() if re.search(r'_MainTex|gl_FragColor|_TintColor|_Color\b|xlv_COLOR|_SV_Target|texture2D|\bcolor\b', l)]
            if hits:
                print('     sub %d (%s): %d hits' % (j, ' '.join(getattr(sub, 'm_Keywords', []) or []), len(hits)))
                for l in hits[:14]:
                    print('        ', l[:150])
    fn = os.path.join(out, name.replace('/', '_') + '.programs.txt')
    with open(fn, 'w') as f:
        f.write('\n'.join(out_all))
    print('   wrote', fn)
