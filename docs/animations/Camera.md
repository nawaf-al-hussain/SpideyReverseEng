# Camera — AnimatorController state machine

- Layers: 3
- Bound animation clips: 5

## Layer 0 (default state: C_Idle)

| State | → Destination (conditions) |
| --- | --- |
| C_Idle (loop) | — |
| C_Shake | → **C_Idle** (exit @0.21) |
| C_LightShake (loop) | → **C_Idle** (exit @0.07) |

## Layer 1 (default state: C_ActionShake)

| State | → Destination (conditions) |
| --- | --- |
| C_ActionShake (loop) | — |

## Layer 2 (default state: C_ActionShake)

| State | → Destination (conditions) |
| --- | --- |
| C_ActionShake (loop) | — |

