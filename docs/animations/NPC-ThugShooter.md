# NPC-ThugShooter — AnimatorController state machine

- Layers: 4
- Bound animation clips: 22

## Layer 0 (default state: Locomotion)

| State | → Destination (conditions) |
| --- | --- |
| Locomotion (loop) | — |
| Thug_Attack1 | → **Locomotion** (exit @0.80) |
| Thug_Attack2 | → **Locomotion** (exit @0.78) |
| Thug_Attack3 | → **Locomotion** (exit @0.78) |

## Layer 1 (default state: Handgun)

| State | → Destination (conditions) |
| --- | --- |
| Handgun (loop) | — |
| GranadeThrow | → **Handgun** (exit @0.70) |

## Layer 2 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Shoot | → **Null** (exit @0.50) |

## Layer 3 (default state: Null)

| State | → Destination (conditions) |
| --- | --- |
| Null (loop) | — |
| Hit_L | → **Null** (exit @0.64) |
| Hit_R | → **Null** (exit @0.64) |
| Finisher2_Hit | — |
| Finisher1_Hit | — |
| Finisher3_Hit | — |
| Finisher4_Hit | → **Null** (exit @0.86) |
| Death3 | — |
| Death2 | — |
| Death1 | — |

