#!/usr/bin/env python3
"""Export the serialized swing data the lab's FuserSwing port runs on:

  lab-assets/swing.json  — FuserSwing's constructor values and its three
  AnimationCurves (path, animation, speed; Hermite keys) from the FuserController
  MonoBehaviour dump, the GrappleSearch limits, and every SwingAnimationData
  ScriptableAsset (swing clip, fall-back flag, start transition, hand-swap
  window, the SwingEnds table) resolved from the game bundle.

Usage: python3 -I export_swing.py <FuserController json> <data.unity3d> <out.json>
"""
import json
import sys

import UnityPy

controller, bundle, out = sys.argv[1:4]
c = json.load(open(controller))
sw = c['swing']
# Unity evaluates a curve segment as a cubic Bezier whose control points are
# offset by the tangents scaled by the key weights (1/3 when unweighted), so the
# weights travel with the keys
def keys(cv):
    out = []
    for k in cv['m_Curve']:
        d = {'time': k['time'], 'value': k['value'], 'inSlope': k['inSlope'], 'outSlope': k['outSlope']}
        if k.get('weightedMode'):
            d['weightedMode'] = k['weightedMode']; d['inWeight'] = k['inWeight']; d['outWeight'] = k['outWeight']
        out.append(d)
    return out

env = UnityPy.load(bundle)
# the bundle carries no typetrees: generate them from the Il2CppDumper dummy DLLs
import os, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from extract_monobehaviours import FixedTypeTreeGenerator
gen = FixedTypeTreeGenerator('6000.3.20f1')
dummy = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'code', 'il2cpp_dump', 'il2cppdumper', 'DummyDll')
for f in sorted(os.listdir(dummy)):
    if f.endswith('.dll'):
        gen.load_dll(open(os.path.join(dummy, f), 'rb').read())
env.typetree_generator = gen
objs = {}
for o in env.objects:
    if o.type.name == 'MonoBehaviour':
        objs[o.path_id] = o

def read_style(pid):
    o = objs.get(pid)
    if o is None:
        return None
    t = o.read_typetree()
    ends = []
    for e in t.get('SwingEnds', []) or []:
        ends.append({'name': e.get('name', ''), 'animation': e.get('Animation'), 'fallBack': bool(e.get('FallBack', 0)), 'woosh': e.get('WooshIndex', 0)})
    return {'name': t.get('m_Name', ''), 'swingAnimation': t.get('SwingAnimation'), 'fallBack': bool(t.get('FallBack', 0)),
            'startTransition': t.get('StartTransition', 0), 'playHandStart': bool(t.get('PlayHandStart', 0)), 'swapHand': bool(t.get('SwapHand', 0)),
            'swapTime': [t.get('SwapTime', {}).get('x', 0), t.get('SwapTime', {}).get('y', 0)], 'handIK': keys(t['HandIK']) if t.get('HandIK') else None,
            'swingEnds': ends}

styles = [read_style(p['m_PathID']) for p in sw['_swingStyles']]
back = [read_style(p['m_PathID']) for p in sw['_backSwingStyles']]
data = {
    'swing': {k: sw[k] for k in ('tetherLength', 'maxSwingAngle', 'swingSpeed', 'swingTime', 'swingAssist', 'swingGroundSafe', 'airZipForce', 'airZipHeight', 'airZipJumpForce')},
    'swingPathCurve': keys(sw['swingPathCurve']), 'swingAnimationCurve': keys(sw['swingAnimationCurve']), 'swingSpeedCurve': keys(sw['swingSpeedCurve']),
    'grappleSearch': c['grappleSearch'],
    'groundCheck': {k: c['ground'][k] for k in ('offset', 'radius', 'distance', 'height')}, 'groundCheckHeight': c['groundCheckHeight'],
    'styles': [s for s in styles if s], 'backStyles': [s for s in back if s],
}
json.dump(data, open(out, 'w'), indent=1)
print('styles', len(data['styles']), 'back', len(data['backStyles']), 'path keys', len(data['swingPathCurve']), 'anim keys', len(data['swingAnimationCurve']), 'speed keys', len(data['swingSpeedCurve']))
print(json.dumps(data['styles'][0])[:600])
