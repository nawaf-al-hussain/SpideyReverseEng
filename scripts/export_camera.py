#!/usr/bin/env python3
"""Export the serialized camera data the lab's CamControl port runs on:

  lab-assets/camera.json  — CamControl's pitchClamp, sensitivity, DynamicFOV
  lerp speed, the swing curve, the 14 CameraProperties profiles (offset, fov,
  fov_velocity_multiplier and the additionalValues the state rules index) and
  the collision settings, from the CamControl MonoBehaviour dump
  (assets/monobehaviours/CamControl/37687.json, extracted by
  extract_monobehaviours.py from the gameplay scene level2).

Usage: python3 -I export_camera.py <CamControl json> <out.json>
"""
import json
import sys

src, out = sys.argv[1:3]
c = json.load(open(src))

def keys(cv):
    return [{'time': k['time'], 'value': k['value'], 'inSlope': k['inSlope'], 'outSlope': k['outSlope'],
             'weightedMode': k.get('weightedMode', 0), 'inWeight': k.get('inWeight', 0.0), 'outWeight': k.get('outWeight', 0.0)}
            for k in cv['m_Curve']]

profiles = {}
for p in c['properties']:
    profiles[p['name']] = {
        'offset': p['offset'],
        'fov': p['fov'],
        'fovVelocityMultiplier': p['fov_velocity_multiplier'],
        'additionalValues': p.get('additionalValues') or [],
    }

# the default origin height (CamControl::UpdateOriginOffset's 1.8, read from the binary)
data = {
    'source': 'assets/monobehaviours/CamControl/37687.json (level2)',
    'pitchClamp': c['pitchClamp'],
    'sensitivity': c['sensitive'],
    'defaultYOffset': 1.8,
    'fovLerpSpeed': c['DynamicFOV']['lerpSpeed'],
    'dynamicFovPulseEvents': c['DynamicFOV'].get('pulseEvents') or [],
    'collision': c['collision'],
    'finisherDrive': c.get('_finisherDrive'),   # CamControl._finisherDrive (Vector2): the finisher yaw / pitch drive
    'currentProperties': {'fov': c['currentProperties']['fov']},
    'profiles': profiles,
    'swingCurve': keys(c['SwingCurve']),
}
json.dump(data, open(out, 'w'), indent=1)
print(f"wrote {out}: {len(profiles)} profiles, swing curve {len(data['swingCurve'])} keys")
