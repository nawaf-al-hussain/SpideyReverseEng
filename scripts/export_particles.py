#!/usr/bin/env python3
"""Export the game's traversal particle systems, their materials, textures and
shaders for the lab's WaterParticle / SpeedLines ports:

  assets/particles/particles.json  — every module of the four systems
      (WaterParticle._Foam / _JetFoam / _WaterSplash in sharedassets2.assets,
      SpeedLines._particleSystem in level2): main values, MinMaxCurves with
      their keys, gradients decoded from Unity's packed keys, shape, emission,
      size / color / velocity over lifetime, the renderer and its material
  assets/particles/<name>-<texture>.png  — the particle sprites the materials use
  <out>/shaders/                   — written by inspect_particle_shaders.py (every
      Particles shader's parsed form + pass render states) and
      extract_shader_programs.py (the compiled GLES3 programs of the three the
      materials use; the blobs UnityPy cannot unpack for the other platform are skipped)
  assets/particles/speedlines-vignette.png — the SpeedLines vignette sprite

Usage: python3 -I export_particles.py <data.unity3d> <out_dir>
"""
import json, os, struct, sys
import UnityPy

bundle, out = sys.argv[1:3]
os.makedirs(os.path.join(out, 'shaders'), exist_ok=True)
env = UnityPy.load(bundle)
byfile = {}
for o in env.objects:
    byfile.setdefault(o.assets_file.name, {})[o.path_id] = o

SYSTEMS = [('sharedassets2.assets', 10905, 'water-foam'), ('sharedassets2.assets', 10925, 'water-jet'), ('sharedassets2.assets', 11092, 'water-splash'),
           ('level2', 34184, 'speedlines')]

def attrs(x): return [a for a in dir(x) if not a.startswith('_') and not callable(getattr(x, a, None))]

def curve(c):
    """Unity MinMaxCurve / MultiModeParameter → dict (times in seconds, values as serialized)."""
    if c is None: return None
    if hasattr(c, 'speed'): c = c.speed          # MultiModeParameter wraps a MinMaxCurve
    d = {'state': int(getattr(c, 'minMaxState', 0)), 'scalar': getattr(c, 'scalar', None), 'minScalar': getattr(c, 'minScalar', None)}
    for k in ('maxCurve', 'minCurve'):
        cv = getattr(c, k, None)
        d[k] = [{'time': round(kk.time, 5), 'value': kk.value, 'inSlope': kk.inSlope, 'outSlope': kk.outSlope} for kk in cv.m_Curve] if cv is not None and hasattr(cv, 'm_Curve') else None
    return d

def gradient(g):
    """Unity's packed Gradient (ctime0-7 / atime0-7 in 1/65535, key0-7)."""
    if g is None: return None
    if not hasattr(g, 'm_NumColorKeys'): return None
    n, m = g.m_NumColorKeys, g.m_NumAlphaKeys
    colors = [{'time': round(getattr(g, 'ctime%d' % i) / 65535.0, 5), 'color': [round(x, 4) for x in (getattr(g, 'key%d' % i).r, getattr(g, 'key%d' % i).g, getattr(g, 'key%d' % i).b)]} for i in range(n)]
    alphas = [{'time': round(getattr(g, 'atime%d' % i) / 65535.0, 5), 'alpha': round(getattr(g, 'key%d' % i).a, 4)} for i in range(m)]
    return {'mode': int(g.m_Mode), 'colors': colors, 'alphas': alphas}

def color(c): return [round(x, 4) for x in (c.r, c.g, c.b, c.a)] if c is not None else None

def module(m, keys):
    if m is None: return None
    d = {'enabled': bool(getattr(m, 'enabled', False))}
    for k in keys:
        v = getattr(m, k, None)
        if v is None or callable(v): continue
        if hasattr(v, 'maxGradient') or hasattr(v, 'maxColor'): d[k] = {'state': int(v.minMaxState), 'maxColor': color(getattr(v, 'maxColor', None)), 'minColor': color(getattr(v, 'minColor', None)), 'maxGradient': gradient(getattr(v, 'maxGradient', None)), 'minGradient': gradient(getattr(v, 'minGradient', None))}
        elif hasattr(v, 'minMaxState') or hasattr(v, 'speed'): d[k] = curve(v)
        elif hasattr(v, 'm_NumColorKeys'): d[k] = gradient(v)
        elif hasattr(v, 'r'): d[k] = color(v)
        elif isinstance(v, (int, float, bool, str)): d[k] = v
        elif isinstance(v, (list, tuple)): d[k] = str(v)[:120]
    return d

def dump_system(o):
    d = o.read(); i = d.InitialModule
    sysd = {'duration': d.lengthInSec, 'looping': d.looping, 'prewarm': d.prewarm, 'maxParticles': i.maxNumParticles,
            'simulationSpace': getattr(i, 'simulationSpace', d.moveWithTransform), 'simulationSpeed': getattr(d, 'simulationSpeed', 1.0),
            'gravity': curve(i.gravityModifier), 'startLifetime': curve(i.startLifetime), 'startSpeed': curve(i.startSpeed), 'startSize': curve(i.startSize), 'startSizeY': curve(i.startSizeY),
            'startRotation': curve(i.startRotation), 'startColor': {'state': int(i.startColor.minMaxState), 'maxColor': color(getattr(i.startColor, 'maxColor', None)), 'minColor': color(getattr(i.startColor, 'minColor', None)), 'maxGradient': gradient(getattr(i.startColor, 'maxGradient', None)), 'minGradient': gradient(getattr(i.startColor, 'minGradient', None))},
            'emission': module(d.EmissionModule, ['rateOverTime', 'rateOverDistance', 'm_Type']),
            'shape': module(d.ShapeModule, ['type', 'radius', 'radiusThickness', 'angle', 'length', 'arc', 'boxX', 'boxY', 'boxZ', 'randomDirection', 'alignToDirection', 'placementMode', 'sphericalDirectionAmount', 'randomPositionAmount', 'randomDirectionAmount']),
            'sizeOverLifetime': module(d.SizeModule, ['separateAxes', 'curve', 'y', 'z']), 'sizeBySpeedRange': None,
            'sizeBySpeed': module(d.SizeBySpeedModule, ['range']),
            'colorOverLifetime': module(d.ColorModule, ['gradient']),
            'colorBySpeed': module(d.ColorBySpeedModule, ['range']),
            'velocityOverLifetime': module(d.VelocityModule, ['x', 'y', 'z', 'space']),
            'limitVelocityOverLifetime': module(d.ClampVelocityModule, ['x', 'y', 'z', 'magnitude', 'separateAxes', 'space', 'dampen']),
            'rotationOverLifetime': module(d.RotationModule, ['curve', 'separateAxes', 'x', 'y', 'z']),
            'forceOverLifetime': module(d.ForceModule, ['x', 'y', 'z', 'space']),
            'inheritVelocity': module(d.InheritVelocityModule, ['curve', 'mode']),
            'noise': module(d.NoiseModule, ['strength', 'frequency', 'scrollSpeed', 'damping', 'octaveCount', 'octaveScale', 'quality', 'remap', 'remapEnabled']),
            'uvModule': module(d.UVModule, ['mode', 'frameOverTime', 'startFrame', 'cycles', 'rowMode', 'rowIndex', 'sprites']),
            'trail': module(d.TrailModule, ['ratio', 'lifetime', 'widthOverTrail', 'widthOverCurve', 'colorOverTrail', 'colorOverLifetime', 'inheritParticleColor', 'dieWithParticles']),
            'collision': module(d.CollisionModule, ['type', 'mode', 'dampen', 'bounce', 'lifetimeLoss', 'minKillSpeed', 'maxKillSpeed', 'radiusScale', 'collidesWith', 'quality']),
            'enabledModules': [k for k in ('EmissionModule', 'ShapeModule', 'SizeModule', 'SizeBySpeedModule', 'ColorModule', 'ColorBySpeedModule', 'VelocityModule', 'ClampVelocityModule', 'RotationModule', 'ForceModule', 'InheritVelocityModule', 'NoiseModule', 'UVModule', 'TrailModule', 'CollisionModule') if getattr(d, k).enabled]}
    # bursts
    em = d.EmissionModule
    if getattr(em, 'enabled', False):
        sysd['emission']['bursts'] = [{'time': b.time, 'count': getattr(getattr(b, 'count', None), 'curve', None) and getattr(b.count.curve, 'scalar', None)} for b in em.m_Bursts] if hasattr(em, 'm_Bursts') else []
    return sysd

def find(pid, types, prefer=None):
    if prefer and pid in byfile.get(prefer, {}) and byfile[prefer][pid].type.name in types: return prefer, byfile[prefer][pid]
    for fn, objs in byfile.items():
        if pid in objs and objs[pid].type.name in types: return fn, objs[pid]
    return None, None

def tags(tm):
    try: return {t.first: t.second for t in tm.tags}
    except Exception: return str(tm)[:120]

def dump_material(mp, tag):
    fn, mat = find(mp, ('Material',))
    if mat is None: return {'pathId': mp, 'missing': True}
    md = mat.read(); r = {'pathId': mp, 'file': fn, 'name': md.m_Name}
    sp = md.m_Shader.m_PathID if hasattr(md.m_Shader, 'm_PathID') else md.m_Shader.path_id
    sfn, sh = find(sp, ('Shader',))
    if sh is not None:
      try:
        sd = sh.read(); pf = sd.m_ParsedForm
        r['shader'] = {'pathId': sp, 'file': sfn, 'name': pf.m_Name, 'props': [{'name': p.m_Name, 'description': p.m_Description, 'type': int(p.m_Type), 'default': [float(p.m_DefValue_0_), float(p.m_DefValue_1_), float(p.m_DefValue_2_), float(p.m_DefValue_3_)]} for p in pf.m_PropInfo.m_Props],
                       'subShaders': [{'tags': tags(getattr(s, 'm_Tags', None)), 'passes': [{'type': int(p.m_Type), 'name': getattr(p, 'm_Name', ''), 'tags': tags(getattr(p, 'm_Tags', None))} for p in s.m_Passes]} for s in pf.m_SubShaders]}
        # the render state of the first pass (blend / cull / depth), the way Unity serializes it
        # (UnityEngine.Rendering.BlendMode: One 1, SrcAlpha 5, OneMinusSrcColor 6, OneMinusSrcAlpha 10)
        try:
            st = pf.m_SubShaders[0].m_Passes[0].m_State
            b0 = st.rtBlend0
            r['shader']['firstPassState'] = {'srcBlend': int(b0.srcBlend.val), 'destBlend': int(b0.destBlend.val), 'srcBlendAlpha': int(b0.srcBlendAlpha.val), 'destBlendAlpha': int(b0.destBlendAlpha.val), 'colMask': int(b0.colMask.val), 'zTest': int(st.zTest.val), 'zWrite': int(st.zWrite.val), 'culling': int(st.culling.val)}
        except Exception as e:
            r['shader']['firstPassState'] = 'unresolved: ' + str(e)[:80]
        # the compiled programs and the full parsed form are dumped by
        # scripts/inspect_particle_shaders.py and scripts/extract_shader_programs.py
        r['shader']['dump'] = 'shaders/<name>.parsed.txt, shaders/<name>.programs.txt (inspect_particle_shaders.py / extract_shader_programs.py)'
      except Exception as e:
        r['shader'] = {'pathId': sp, 'error': str(e)[:160]}
    sp_ = md.m_SavedProperties
    r['floats'] = [(k, v) for k, v in sp_.m_Floats]
    r['colors'] = [(k, color(v)) for k, v in sp_.m_Colors]
    r['textures'] = []
    for k, v in sp_.m_TexEnvs:
        tp = v.m_Texture.m_PathID if hasattr(v.m_Texture, 'm_PathID') else v.m_Texture.path_id
        tfn, tex = find(tp, ('Texture2D',))
        entry = {'name': k, 'pathId': tp, 'scale': [v.m_Scale.x, v.m_Scale.y], 'offset': [v.m_Offset.x, v.m_Offset.y]}
        if tex is not None:
            td = tex.read()
            entry.update({'file': tfn, 'textureName': td.m_Name, 'width': td.m_Width, 'height': td.m_Height, 'format': int(td.m_TextureFormat)})
            try:
                img = td.image
                fnp = os.path.join(out, '%s-%s.png' % (tag, td.m_Name.replace('/', '_')))
                img.save(fnp); entry['png'] = os.path.basename(fnp)
            except Exception as e:
                entry['pngError'] = str(e)[:80]
        r['textures'].append(entry)
    return r

result = {'source': os.path.basename(bundle), 'systems': {}}
for fn, pid, name in SYSTEMS:
    o = byfile[fn][pid]
    entry = dump_system(o); entry['file'] = fn; entry['pathId'] = pid
    d = o.read()
    gp = d.m_GameObject.m_PathID if hasattr(d.m_GameObject, 'm_PathID') else d.m_GameObject.path_id
    gfn, go = find(gp, ('GameObject',), fn)
    if go is not None:
        gd = go.read(); entry['gameObject'] = gd.m_Name
        for c in gd.m_Components:
            cp = c.m_PathID if hasattr(c, 'm_PathID') else c.path_id
            co = byfile[gfn].get(cp)
            if co is None: continue
            if co.type.name == 'ParticleSystemRenderer':
                rd = co.read()
                mats = [m.m_PathID if hasattr(m, 'm_PathID') else m.path_id for m in rd.m_Materials] if hasattr(rd, 'm_Materials') else []
                entry['renderer'] = {'renderMode': int(rd.m_RenderMode), 'sortOrder': rd.m_SortingOrder, 'lengthScale': getattr(rd, 'm_LengthScale', None), 'velocityScale': getattr(rd, 'm_VelocityScale', None), 'cameraVelocityScale': getattr(rd, 'm_CameraVelocityScale', None), 'normalDirection': getattr(rd, 'm_NormalDirection', None), 'sortingLayer': int(getattr(rd, 'm_SortingLayerID', 0)), 'materials': [dump_material(m, name) for m in mats]}
    result['systems'][name] = entry

# the SpeedLines vignette: the child 'Vignette' under the SpeedLines object (level2 36611) carries a UI.Image
l2 = byfile['level2']
l2file = next(o.assets_file for o in env.objects if o.assets_file.name == 'level2')
def pid_of(p): return p.m_PathID if hasattr(p, 'm_PathID') else p.path_id
def objs_for(fid):
    if fid == 0: return 'level2', l2
    try:
        name = l2file.externals[fid - 1].name
        for fn in byfile:
            if fn == name or fn == name + '.assets' or name.startswith(fn): return fn, byfile[fn]
    except Exception as e:
        return None, None
    return None, None
try:
    cg = l2[36700].read(); go = l2[pid_of(cg.m_GameObject)].read()
    result['speedLinesObject'] = {'name': go.m_Name}
    rt = [l2[pid_of(c)] for c in go.m_Components if pid_of(c) in l2 and l2[pid_of(c)].type.name == 'RectTransform'][0].read()
    result['speedLinesObject']['children'] = []
    for ch in rt.m_Children:
        cp = pid_of(ch)
        if cp not in l2 or l2[cp].type.name != 'RectTransform': continue
        cgo = l2[l2[cp].read().m_GameObject.m_PathID].read()
        result['speedLinesObject']['children'].append(cgo.m_Name)
        for c in cgo.m_Components:
            cc = l2.get(pid_of(c))
            if cc is None or cc.type.name != 'MonoBehaviour': continue
            raw = cc.get_raw_data()
            for off in range(28, min(len(raw) - 12, 400), 4):
                fid = struct.unpack('<i', raw[off:off + 4])[0]; spid = struct.unpack('<q', raw[off + 4:off + 12])[0]
                if fid < 0 or fid > 8 or spid <= 0: continue
                sfn, sobjs = objs_for(fid)
                if not sobjs or spid not in sobjs or sobjs[spid].type.name != 'Sprite': continue
                sp = sobjs[spid].read(); rdd = sp.m_RD
                tp = pid_of(rdd.texture); tfn, tex = find(tp, ('Texture2D',), sfn)
                result.setdefault('vignette', {'child': cgo.m_Name, 'sprite': sp.m_Name, 'texturePathId': tp, 'file': tfn})
                if tex is not None and 'png' not in result['vignette']:
                    td = tex.read(); td.image.save(os.path.join(out, 'speedlines-vignette.png')); result['vignette'].update({'textureName': td.m_Name, 'width': td.m_Width, 'height': td.m_Height, 'png': 'speedlines-vignette.png'})
                break
    result.setdefault('vignette', {'note': 'no Sprite reference found under the Vignette image', 'children': result['speedLinesObject']['children']})
except Exception as e:
    result['vignette'] = {'error': str(e)[:160]}

json.dump(result, open(os.path.join(out, 'particles.json'), 'w'), indent=1, default=str)
print('wrote', os.path.join(out, 'particles.json'), 'systems', list(result['systems']), 'vignette', result.get('vignette'))
