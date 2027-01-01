#!/usr/bin/env python3
"""Export a Unity AnimatorController dump (AssetsTools.NET JSON) as a compact
animator description a runtime can execute: layers, states (speed, blend trees
with clip names / thresholds / positions / parameters), transitions (conditions,
exit time, duration), any-state transitions, default states.

Clip names resolve through the extraction inventory (path_id -> name).

Usage: python3 -I export_controller.py <Controller.json> <inventory.jsonl> <out.json>
"""
import json, sys

src, inventory, out = sys.argv[1:4]
d = json.load(open(src))
tos = {h: n for h, n in d['m_TOS']}
clips = {}
for l in open(inventory):
    if l.strip():
        r = json.loads(l)
        if r['type'] == 'AnimationClip':
            clips[r['path_id']] = r['name']
clip_names = [clips.get(p['m_PathID'], '?') for p in d['m_AnimationClips']]
c = d['m_Controller']
# Unity AnimatorConditionMode: If = 1, IfNot = 2, Greater = 3, Less = 4, Equals = 6, NotEqual = 7
MODE = {1: 'If', 2: 'IfNot', 3: 'Greater', 4: 'Less', 6: 'Equals', 7: 'NotEqual'}

params = {}   # name -> type guess

def param(h, kind):
    n = tos.get(h)
    if n is None:
        return None
    t = params.setdefault(n, kind)
    if t == 'float' and kind == 'bool':
        params[n] = 'bool'
    return n

def node(nodes, i):
    nd = nodes[i]['data']
    ch = nd.get('m_ChildIndices', [])
    if not ch:
        return {'clip': clip_names[nd['m_ClipID']] if nd['m_ClipID'] < len(clip_names) else '?'}
    t = {'type': nd['m_BlendType'], 'param': param(nd['m_BlendEventID'], 'float'), 'children': []}
    if nd['m_BlendType'] != 0:
        t['paramY'] = param(nd.get('m_BlendEventYID', 0), 'float')
        pos = nd['m_Blend2dData']['data'].get('m_ChildPositionArray', [])
        for k, ci in enumerate(ch):
            e = {'pos': [pos[k]['x'], pos[k]['y']] if k < len(pos) else [0, 0]}
            e['node'] = node(nodes, ci)
            t['children'].append(e)
    elif nd['m_BlendType'] == 0:
        thr = nd['m_Blend1dData']['data'].get('m_ChildThresholdArray', [])
        for k, ci in enumerate(ch):
            t['children'].append({'thr': thr[k] if k < len(thr) else None, 'node': node(nodes, ci)})
    else:
        ev = nd['m_BlendDirectData']['data'].get('m_ChildBlendEventIDArray', [])
        for k, ci in enumerate(ch):
            t['children'].append({'param': param(ev[k], 'float') if k < len(ev) else None, 'node': node(nodes, ci)})
    return t

def transition(td, states):
    conds = []
    for x in td.get('m_ConditionConstantArray', []):
        cd = x['data']
        mode = MODE.get(cd['m_ConditionMode'], '?')
        conds.append([param(cd['m_EventID'], 'bool' if mode in ('If', 'IfNot') else 'float'), mode, cd['m_EventThreshold']])
    dst = td.get('m_DestinationState', -1)
    return {
        'to': states[dst] if 0 <= dst < len(states) else None,
        'conds': conds,
        'exit': td.get('m_ExitTime', 0), 'hasExit': bool(td.get('m_HasExitTime')),
        'dur': td.get('m_TransitionDuration', 0), 'fixed': bool(td.get('m_HasFixedDuration')),
        'offset': td.get('m_TransitionOffset', 0),
    }

layers = []
for layer in c['m_LayerArray']:
    ld = layer['data']
    sm = c['m_StateMachineArray'][ld['m_StateMachineIndex']]['data']
    states = [tos.get(s['data']['m_NameID'], '?') for s in sm['m_StateConstantArray']]
    L = {'name': tos.get(ld.get('m_NameID', 0), ''), 'weight': ld.get('m_DefaultWeight', 0),
         'blending': ld.get('(int&)m_LayerBlendingMode', 0),   # 0 Override, 1 Additive, 2 OverridePOS, ...
         'ikPass': bool(ld.get('m_IKPass', False)), 'sync': ld.get('m_StateMachineSynchronizedLayerIndex', -1),
         'default': sm.get('m_DefaultState', 0), 'states': [], 'any': []}
    for si, s in enumerate(sm['m_StateConstantArray']):
        sd = s['data']
        trees = [node(t['data']['m_NodeArray'], 0) for t in sd.get('m_BlendTreeConstantArray', []) if t['data'].get('m_NodeArray')]
        L['states'].append({
            'name': states[si], 'tag': tos.get(sd.get('m_TagID', 0), ''), 'speed': sd.get('m_Speed', 1.0), 'trees': trees,
            'transitions': [transition(t['data'], states) for t in sd.get('m_TransitionConstantArray', [])],
        })
    L['any'] = [transition(t['data'], states) for t in sm.get('m_AnyStateTransitionConstantArray', [])]
    layers.append(L)

json.dump({'parameters': [{'name': n, 'type': t} for n, t in sorted(params.items())], 'layers': layers}, open(out, 'w'), indent=1)
print('layers:', len(layers), 'states:', sum(len(l['states']) for l in layers), 'parameters:', len(params))
