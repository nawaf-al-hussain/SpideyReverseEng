# FuserMovement disassembly — the ground movement port source

Disassembled from libil2cpp.so (armeabi-v7a, the v2.05 XAPK re-acquired via
apkeep, sha256-matched to the 2.05 build). The methods define the ground/air
movement model that the browser remake needs. The literal pools are
annotated (the float constants + the string references); the bl targets need
the symbols_all.txt VA map.

| Method | VA | Lines | What it defines |
| --- | --- | --- | --- |
| UpdateMovement | 0xbc7164 | 367 | THE ground/air movement: the deadzone, the direction blend, the state branches (0x10 crouch / 0x40 swing / 0x80 air / 0x100), the speed application |
| Jump | 0xbc84e8 | 512 | the jump: the launch velocity, the hold, the coyote logic |
| SmallJump | 0xbc5578 | 256 | the small-jump multiplier path |
| SuddenJump | 0xbc8f00 | 192 | the sudden-jump branch |
| UpdateForce | 0xbc9b80 | 512 | the force application |
| UpdateAir | 0xbc9f14 | 1024 | the air state per-frame |
| UpdateFallTimer | 0xbc970c | 128 | the fall timer |
| SetGravity | 0xbc9058 | 64 | the gravity setter |
| JumpReset | 0xbc043c | 224 | the jump reset |
| UpdateOverall | 0xbc96ec | 32 | the overall wrapper |

The serialized FuserMovement constants (the Monobehaviour dump
assets/monobehaviours/FuserController/37858.json): JogSpeed 2.0, SprintSpeed
9.0, CrouchSpeed 4.0, SwimSpeed 7.0, JumpHoldStart 0.2, JumpHoldTime 2.0,
PointLaunchForce 60, PointLaunchHeight 16, groundCheckHeight 0.5,
airZipForce 65, airZipHeight 2, airZipJumpForce 6, wallCrawl CrawlSpeed 4.0 /
RunSpeed 15.0.
