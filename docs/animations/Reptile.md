# Reptile — AnimatorController state machine

- Layers: 3
- Bound animation clips: 14

## Layer 0 (default state: Idle)

| State | → Destination (conditions) |
| --- | --- |
| Idle (loop) | → **Dash** (Dash == true 0)<br>→ **Run** (Run == true 0) |
| Dash (loop) | → **Idle** (Dash == false 0) |
| SpitLoop (loop) | — |
| Jump | → **SpitLoop** (exit @0.75) |
| JumpDown | → **Idle** (exit @0.82) |
| Attack1 (loop) | → **Idle** (exit @0.79) |
| Attack2 | → **Idle** (exit @0.87) |
| Run (loop) | → **Dash** (Dash == true 0)<br>→ **Idle** (Run == false 0) |

## Layer 1 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Tongue_Close | → **Null** (exit @0.72) |
| Tongue_Open | — |

## Layer 2 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Hit_L | → **Null** (exit @0.79) |
| Hit_R | → **Null** (exit @0.76) |
| Spit | → **Null** (exit @0.62) |
| Toss | → **Null** (exit @0.62) |
| Death1 (loop) | — |
| Death2 (loop) | — |
| Death3 (loop) | — |

