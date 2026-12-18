# FuserPauseMenu — AnimatorController state machine

- Layers: 2
- Bound animation clips: 5

## Layer 0 (default state: Idle)

| State | → Destination (conditions) |
| --- | --- |
| Idle (loop) | — |
| ZapShooter | — |
| ZapShooter2 | → **ZapShooter** (exit @0.25) |
| OwnSuit | — |

## Layer 1 (default state: Add)

| State | → Destination (conditions) |
| --- | --- |
| Add (loop) | — |

