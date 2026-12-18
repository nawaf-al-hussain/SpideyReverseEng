# CameraMenu — AnimatorController state machine

- Layers: 1
- Bound animation clips: 3

## Layer 0 (default state: C_Idle)

| State | → Destination (conditions) |
| --- | --- |
| C_Idle (loop) | — |
| C_Shake | → **C_Idle** (exit @0.21) |
| C_LightShake (loop) | → **C_Idle** (exit @0.07) |
| C_Null (loop) | — |

