#!/usr/bin/env python3
"""Read the city's static-batched renderers out of Spider Fuser's scene bundle:
which material sits in each submesh slot of each "Combined Mesh", where each
batched renderer was placed, each material's shader and properties, the
directional lights and the scene's render settings.

The game ships its scenes inside assets/bin/Data/data.unity3d (file `level1`).
The batched city is four "Combined Mesh (root: scene)*" meshes; several
renderers share one mesh through m_StaticBatchInfo.firstSubMesh, so a submesh
index maps to the material at (index - firstSubMesh) of the renderer whose
range covers it.

Usage: python3 -I city_scene_materials.py <data.unity3d> <out.json>
"""
import json
import sys

import UnityPy

src, out = sys.argv[1:3]
env = UnityPy.load(src)


def shader_name(s):
    try:
        return s.m_ParsedForm.m_Name
    except Exception:
        return getattr(s, 'm_Name', '?')


materials, shaders, textures = {}, {}, {}
for o in env.objects:
    f = o.assets_file.name
    if o.type.name == 'Material':
        m = o.read()
        sp = m.m_SavedProperties
        materials[f'{f}:{o.path_id}'] = {
            'name': m.m_Name, 'shader': f'{f}:{m.m_Shader.m_PathID}', 'shaderName': shader_name(m.m_Shader.deref().read()),
            'floats': {k: v for k, v in sp.m_Floats},
            'colors': {k: (v.r, v.g, v.b, v.a) for k, v in sp.m_Colors},
            'textures': {k: (f'{p.m_Texture.assetsfile.name}:{p.m_Texture.m_PathID}', p.m_Scale.x, p.m_Scale.y, p.m_Offset.x, p.m_Offset.y)
                         for k, p in sp.m_TexEnvs if p.m_Texture.m_PathID},
        }
    elif o.type.name == 'Shader':
        shaders[f'{f}:{o.path_id}'] = shader_name(o.read())
    elif o.type.name in ('Texture2D', 'Cubemap'):
        try:
            textures[f'{f}:{o.path_id}'] = o.read().m_Name
        except Exception:
            pass
for d in materials.values():
    d['shaderName'] = d.get('shaderName') or shaders.get(d['shader'])
    d['textures'] = {k: (textures.get(v[0], v[0]), *v[1:]) for k, v in d['textures'].items()}

meshes = {}
for o in env.objects:
    if o.type.name == 'Mesh':
        m = o.read()
        if m.m_Name.startswith('Combined Mesh'):
            meshes[o.path_id] = {'name': m.m_Name, 'submeshTris': [s.indexCount // 3 for s in m.m_SubMeshes]}

renderers = []
for o in env.objects:
    if o.type.name != 'MeshRenderer':
        continue
    r = o.read()
    go = r.m_GameObject.read()
    mesh, pos, rot, scale = None, None, None, None
    for comp in go.m_Components:
        try:
            c = comp.deref().read()
        except Exception:
            continue
        cn = type(c).__name__
        if cn == 'MeshFilter':
            mesh = c.m_Mesh
        elif cn == 'Transform':
            pos = [c.m_LocalPosition.x, c.m_LocalPosition.y, c.m_LocalPosition.z]
            rot = [c.m_LocalRotation.x, c.m_LocalRotation.y, c.m_LocalRotation.z, c.m_LocalRotation.w]
            scale = [c.m_LocalScale.x, c.m_LocalScale.y, c.m_LocalScale.z]
    if mesh is None or mesh.m_PathID == 0:
        continue
    try:
        mn = mesh.deref().read()
    except Exception:
        continue
    if not mn.m_Name.startswith('Combined Mesh'):
        continue
    sbi = r.m_StaticBatchInfo
    mats = []
    for p in r.m_Materials:
        d = p.deref()
        mats.append(f'{d.assets_file.name}:{d.path_id}')
    renderers.append({'mesh': mn.m_Name, 'meshPathId': mesh.m_PathID, 'firstSubMesh': sbi.firstSubMesh, 'subMeshCount': sbi.subMeshCount,
                      'materials': mats, 'gameObject': go.m_Name, 'position': pos, 'rotation': rot, 'scale': scale})

# submesh index -> material, per combined mesh
slots = {}
for r in renderers:
    for i, m in enumerate(r['materials']):
        slots.setdefault(r['mesh'], {})[r['firstSubMesh'] + i] = m

lights = []
for o in env.objects:
    if o.type.name != 'Light':
        continue
    l = o.read()
    if l.m_Type != 1:
        continue
    go = l.m_GameObject.read()
    rot = None
    for comp in go.m_Components:
        try:
            c = comp.deref().read()
        except Exception:
            continue
        if type(c).__name__ == 'Transform':
            rot = [c.m_LocalRotation.x, c.m_LocalRotation.y, c.m_LocalRotation.z, c.m_LocalRotation.w]
    lights.append({'name': go.m_Name, 'color': [l.m_Color.r, l.m_Color.g, l.m_Color.b], 'intensity': l.m_Intensity,
                   'rotation': rot, 'shadows': l.m_Shadows.m_Type})

json.dump({'materials': materials, 'shaders': shaders, 'meshes': {str(k): v for k, v in meshes.items()},
           'slots': slots, 'renderers': renderers, 'lights': lights}, open(out, 'w'), indent=1)
for name, s in slots.items():
    print(name, '->', [(i, materials[m]['name'] if m in materials else m) for i, m in sorted(s.items())])
print('directional lights:', lights)
