#!/usr/bin/env python3
"""Export CamControl's serialized camera (assets/monobehaviours/CamControl)
as the lab's camera data: the per-state view profiles, the swing curve, the
pitch clamp, the FOV lerp speed.
Usage: python3 -I export_camera.py <37687.json> <out.json>
"""
import json, sys
d = json.load(open(sys.argv[1]))
out = {
    'pitchClamp': d['pitchClamp'], 'sensitivity': d['sensitive'],
    'defaultYOffset': 1.8,                       # CamControl.default_y_offset (const)
    'fovLerpSpeed': d['DynamicFOV']['lerpSpeed'],
    'profiles': {p['name']: {'offset': p['offset'], 'fov': p['fov'], 'fovVelocityMultiplier': p['fov_velocity_multiplier']} for p in d['properties']},
    'swingCurve': d['SwingCurve']['m_Curve'],
}
json.dump(out, open(sys.argv[2], 'w'), indent=1)
print('profiles:', len(out['profiles']), '->', sys.argv[2])
