#!/usr/bin/env python3
"""Inspect the serialized render state of the shaders the particle materials use
(the blob's compiled sub-programs are what the game ships; the blend / cull / depth
state lives in m_State per pass). Writes the state and the UnityPy export per shader.

Usage: python3 -I inspect_particle_shaders.py <data.unity3d> <out_dir>
"""
import json, os, sys
import UnityPy

bundle, out = sys.argv[1:3]
os.makedirs(out, exist_ok=True)
env = UnityPy.load(bundle)
objs = [o for o in env.objects if o.type.name == 'Shader']


def plain(v):
    """SerializedShaderFloatValue / RTBlendState / VectorValue → plain values (`.val` is the serialized number)."""
    if isinstance(v, (int, float, str, bool)):
        return v
    if isinstance(v, (list, tuple)):
        return [plain(x) for x in v][:16]
    if hasattr(v, 'val'):
        return v.val
    if hasattr(v, '__dict__'):
        return {k: plain(x) for k, x in vars(v).items() if not k.startswith('_')}
    # dataclass-like records (SerializedShaderRTBlendState …): public attributes / __slots__ / namedtuple fields
    keys = getattr(v, '__slots__', None) or getattr(v, '_fields', None)
    if keys is None:
        keys = [a for a in dir(v) if not a.startswith('_') and not callable(getattr(v, a, None))]
    out = {}
    for k in keys:
        try:
            out[k] = plain(getattr(v, k))
        except Exception as e:
            out[k] = 'unreadable: ' + str(e)[:60]
    return out or str(v)[:120]


def tagmap(tm):
    try:
        return {t[0]: t[1] for t in tm}
    except Exception as e:
        return str(tm)[:160]
res = {}
for o in objs:
    sd = o.read()
    pf = sd.m_ParsedForm
    name = pf.m_Name
    if 'Particles' not in name:
        continue
    r = {'pathId': o.path_id, 'file': o.assets_file.name, 'name': name, 'subShaders': []}
    for si, s in enumerate(pf.m_SubShaders):
        sub = {'tags': tagmap(s.m_Tags), 'passes': []}
        for pi, p in enumerate(s.m_Passes):
            st = p.m_State
            d = {'type': int(p.m_Type), 'name': getattr(p, 'm_Name', '')}
            for a in dir(st):
                if a.startswith('_') or callable(getattr(st, a, None)):
                    continue
                d[a] = plain(getattr(st, a))
            d['tags'] = tagmap(p.m_Tags)
            sub['passes'].append(d)
        r['subShaders'].append(sub)
    # the parsed form as text (properties, tags, the pass states) — the blob export below
    # fails for the shaders whose compressed sub-programs UnityPy cannot unpack
    with open(os.path.join(out, name.replace('/', '_') + '.parsed.txt'), 'w') as f:
        f.write('Shader "%s" {\n' % name)
        f.write('Properties {\n')
        for pp in pf.m_PropInfo.m_Props:
            f.write('  %s (%s) default %s\n' % (pp.m_Name, pp.m_Description, [pp.m_DefValue_0_, pp.m_DefValue_1_, pp.m_DefValue_2_, pp.m_DefValue_3_]))
        f.write('}\n')
        for si, s_ in enumerate(pf.m_SubShaders):
            f.write('SubShader %d { tags %s\n' % (si, tagmap(s_.m_Tags)))
            for pi, p_ in enumerate(s_.m_Passes):
                f.write('  Pass %d { tags %s\n' % (pi, tagmap(p_.m_Tags)))
                for k in ('rtBlend0', 'rtBlend1', 'zTest', 'zWrite', 'culling', 'alphaToMask', 'zClip', 'offsetFactor', 'offsetUnits', 'gpuProgramID', 'm_LOD'):
                    if hasattr(p_.m_State, k):
                        f.write('    %s = %s\n' % (k, json.dumps(plain(getattr(p_.m_State, k)), default=str)))
                f.write('  }\n')
            f.write('}\n}\n')
    try:
        txt = sd.export()
        r['export_len'] = len(txt)
        with open(os.path.join(out, name.replace('/', '_') + '.shader.txt'), 'w') as f:
            f.write(txt)
    except Exception as e:
        r['export_error'] = str(e)[:160]
    res[name] = r
json.dump(res, open(os.path.join(out, 'shader_states.json'), 'w'), indent=1, default=str)
for k, v in res.items():
    print(k, json.dumps(v, default=str)[:900])
