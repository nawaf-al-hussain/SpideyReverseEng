# GAMEPLAY_LOGIC.md — Core Mechanics (recovered from IL2CPP metadata v39)

Sources: `code/il2cpp_dump/dump.cs` (full C#-like dump of all 88 assemblies /
10,081 types / 66,998 methods), `code/il2cpp_dump/metadata_tables.json`,
`code/il2cpp_dump/symbols_all.txt` (method → ARM address map, 60,357 entries),
and — since the Ghidra headless export — the **decompiled bodies of 772
gameplay methods** under `code/ghidra_project/decompiled/<Class>/` (see that
directory's `manifest.tsv`; bodies cite their ELF VA in the first comment
line). Statements below marked **[D]** are confirmed against a decompiled
body; file references are given inline. Unmarked statements come from the
metadata/class-surface analysis.

The game code lives in **Assembly-CSharp.dll** (868 types, 4,849 methods),
split roughly into: player controllers, city systems, story/cutscenes, combat
AI, economy/UI, and integrations (ads, analytics, Unity Gaming Services).

## 1. Player systems

`FuserController` (39 methods / 36 fields) is the player hub MonoBehaviour. Its
serialized components map the whole move set:

| Field | System |
| --- | --- |
| `anim`, `characterController`, `root` | locomotion + Animator (see ANIMATIONS.md) |
| `webLine`, `zipToPoint` | web-swing / zip-to-point |
| `cam`, `camControl`, `minimap` | camera + minimap |
| `suit` | suit customization state |
| `movement`, `glide`, `wallCrawl` | traversal subsystems |
| `inverseKinematics`, `interations` | IK + interaction handling |

Key flow: `Awake → Start → Update` (input) → `FixedUpdate` (physics) →
`OnAnimatorMove` (root motion) → `LateUpdate`, with `OnAnimatorIK(layerIndex)`
driving IK per animator layer and `AnimLayerControl()` toggling layer weights.
`SetCooldown(_cooldown)`/`SetPositionForced`/`SetRotationForced` are used by
cutscenes and teleports (`GameManager.TeleportToWaypoint`).

**The ground locomotion tree and `SetMoonwalk`.** Layer 0's `Locomotion` state is a
`Speed` blend (0 Idle, 1 → a `Custom1` sub-blend, 2 Sprint) whose sub-blend picks `Walk` at
`Custom1` 0 and `MoonWalk` at 1. `FuserController::SetMoonwalk(enable)` (0xbdfa50) is the only
writer found in the exported set: `anim.SetFloat("Custom1", enable ? 1 : 0)` — a hard toggle,
not a lean. Its call site is not decompiled; the stick pointing behind the body (playing the
moonwalk while `RotateTowards` pivots the body toward the stick) is the inferred condition.
`UpdateMovement` itself only writes `Speed` (`MoveTowards(run ? 2·mag : mag, 4·dt)`) and `Lean`
(the lateral component of the move in body space, lerped at 4/s) and turns the body with
`Transform.RotateTowards(LookRotation(moveDir), 300°/s grounded, 200 in the air, 100 swimming)` —
always toward the move direction, including the backward stick.

`Fuser.state` (the `State` field every camera / movement branch tests, from the
enum table in the il2cpp dump): Locomotion 1, Air 2, WallCrawling 4, ZipToPoint 8,
Crouch (the corner idle) 0x10, Combat 0x20, Swinging 0x40, Gliding 0x80,
Interaction 0x100. **The swing end is not a state**: `FuserSwing::UpdateSwing`'s
full end sets `State = 2` (Air), `WebLine.StopAndCreateFake()` and
`animator.Play(SwingEnd(…), layer 1)`; `Fuser.isSwingEnd` mirrors that clip
(`isNamePlayingAbs`), and the Air camera's fall drift is skipped while it plays.
The glider is the 0x80 state (`FuserGlide` Mode 2, `WindAdd = 1`; `UpdateMovement`
returns early for 0x40 / 0x80).

### Web swinging — `FuserSwing` (20 methods / 46 fields)

The signature mechanic, implemented as a pendulum + parabola model:

**[D]** `StartSwingMechanism` (decompiled in
`code/ghidra_project/decompiled/FuserSwing/StartSwingMechanism__bcca30.c`,
420 lines) is a pure math/state routine: it clones the player transform data,
computes the trajectory with `Quaternion.Internal_LookRotation` /
`Internal_FromEulerRad` / `Internal_ToEulerRad` multiplication chains and
`Transform.InverseTransformPoint`, projects direction vectors with
`Utilities.ProjectVectorOnPlane`, fixes angles with
`Utilities.ExactEulerAngles`, and drives the player transform via
`set_position` / `set_eulerAngles` — no rigid-body forces. Stats are fed
through `FuserTracker.Current` / `FuserTracker.IncreaseTrackerValue`.
`Parabola3D` (decompiled in `FuserSwing/Parabola3D__bcef7c.c`) confirms the
arc math takes 15 float parameters (start/end/down/height/t/roadHeight/
groundMargin/softBlend…) and clamps `t` to [0,1] before evaluating.

- `tether`, `sub_tether`, `tetherLength` — the two-line web rig
- `swingPathCurve`, `swingAnimationCurve`, `swingSpeedCurve`, `maxSwingAngle`,
  `swingTime`, `swingAssist` — trajectory shaping (animation curves as
  designer-tuned physics)
- `swingGroundSafe`, `groundSafeCastHeight`, `groundSafeMask` — safety checks
  against ground clipping
- `_currentSwingStyles` — the 13 procedural styles that map to
  FuserController's Swing1–13 states, selected by `PickRandomStyle()`
- `StartSwingMechanism(from, webPoint)` → `SwingMechanism(from, pos, rot, time,
  inputDir, inputMag, previousTime, speedMultiplier)` — the per-frame state
  machine
- `AirZipTo(_to, _tether)` / `UpdateAirZip()` / `ZipForce(lastVelocity,
  _rightHand, _abs)` — the zip-to-point move (also `FuserZipPoints` scene
  markers, 2,853 of them, and `UpdateWallCrash(_input)`)
- `Parabola3D(start, end, down, height, t, roadHeight, groundMargin,
  softBlend)` — the flight arc math

**[D, fv-69 read]** The swing, crash and zip bodies were read method by method
(compact view: `scripts/ghidra/decomp_compact.py <file.c>` strips the il2cpp
null-check scaffolding; every file under `code/ghidra_project/decompiled/` is
now annotated by `scripts/ghidra/annotate_decomp.py`, which is idempotent on
re-runs). What the decompile fixes, with the serialized values of the
FuserController instance (`assets/monobehaviours/FuserController/37858.json`,
exported for the lab by `scripts/export_swing.py`):

- `StartSwingMechanism`: `tetherLength = |anchor - player|`,
  `groundSafeCastHeight = 0.35 × length`, the assist (`swingAssist` 0.75)
  blends start/end toward the sub-tether and lifts `down` toward world up; a
  ground within `swingGroundSafe` (3.5) shortens the tether by the gap;
  `swingAnimMultiplier = clamp(2 × length, 1, 2)`; the phase starts at
  `dot(normalize(anchor - player), tether.forward)`.
- `SwingMechanism`: the rate is `(1.25 - 0.45 × min(1, length / maxSearchLength))`
  × `swingSpeedCurve(previous frame's "Swing" float)` × `swingSpeed` ×
  `swingSpeedMultiplier` (0.9 + TraversalSpeedNormalized × 0.6); the position is
  `Parabola3D` with `roadHeight = ground + 2` and a soft floor within 1 m of it;
  the move is the (p - player) vector lerped by `swingLerp` (→ 1 at 0.25/s) with
  gravity folded into y; the rotation slerps at `swingLerp × 7`; steering turns
  the bank yaw by `dot × 0.1 × 4 × stick` (half into yaw, × 45° into roll),
  clamped to ±75° around the start yaw; the "Swing" animator float is
  `swingAnimationCurve(ReverseLerp(startNormal, 0.55, (1 - 2t) × 0.5))`.
- `UpdateSwing`: a full end when `0.85 + clamp01(TraversalSpeed / 3) × (-0.05) < t`
  (cooldown +0.4 s); grounded with assist ≤ 0.2 → Normal + `Roll_Land`; the
  hand-swap window comes from the style's `SwapTime`; the full end sets
  `State = 2` (Air), `WebLine.StopAndCreateFake()` and
  `animator.Play(SwingEnd(fullEnd), 1)` (`isSwingEnd` mirrors the clip);
  `SwingEnd` picks `SwingCutL/R` when the camera-to-player facing dot ≥ -0.35, else
  `SwingFail` (< 0.75) or `SwingFailMid`; looking back → `SwingFailBack`
  unless `camUp · camFwd < -0.5` → `SwingFailMid`; cooldowns 1.3 s (full) / 0.7 s.
- `UpdateWallCrash(run)`: checked ONLY while quick-zipping (`isQuickZip` =
  an "AirZip"-tagged state playing on layer 1 with the incoming state not
  "Air"-tagged, mirrored in `AnimLayerControl`), in a swing end without run,
  after a point launch, or in the `SwingEnd` state — i.e. swinging or zipping
  into a facade; never on a plain fall (read the nested `if`s carefully: the
  `return` sits in the innermost block). Then skipped when already crashed,
  mid-transition on animator layer 1, or inside `_overallCooldown`; a 1 m ray from
  `position + up` along forward on the wall-crawl mask → `Play("WallCrash")`,
  `rotation = LookRotation(-normal)`, force zeroed, `_gravity = 0`,
  traversal speed 0, `isWallCrash`, cooldown 1.0 s. The chain is
  `WallCrash → WallCrashFall → WallCrashFalling` (tag Fall, speed 0.1; →
  `Fall_Loop` above Speed 0.3). `Fuser::CheckCrashFall` (current state
  `WallCrashFalling`, next not `Null_Air`) makes `FuserMovement` release the
  air layer and land in a roll (`landTrigger` + `rollLand`).
- `UpdateAirZip` + `<ZipForce>d__59::MoveNext` (the coroutine lives under
  `FuserSwing._ZipForce_d_59/`): `InputManager.Zip()` (jump double-tapped
  within 0.5 s) with the skill's zip level > 0, state Air, not
  point-launching, ground further than `airZipHeight` (2); the point is
  `FuserGrapplePoint.WebAttachPoint(grappleSearch, transform, 0.35, 1)`;
  `SwingMirror = InverseTransformPoint(point).x > 0`; `CrossFadeInFixedTime(
  AirZipAnimation, 0.2)` where the animation is `Front_Zip_FallBack` /
  `Front_Zip_Fall` / `Front_Zip` by fall state; then 0.2 s → web line
  (`StartGrapple`), `landTrigger = 1`, `forceRoll = 1`, `zipTries++`; 0.2 s →
  `force = (TraversalSpeedNormalized × 0.5 + 1) × (forward × airZipForce × m
  + up × airZipHeight) × ZipVelocity` with m = 1 for a zip jump (one per
  airtime at skill level 1, two at level 2) else 0.75, `_gravity =
  airZipJumpForce` (6) for a zip jump, `AddTraversalSpeed(2.5)`, speed lines
  on; `WaitUntil` the active web line's progress ≥ 0.98 → crossfade (0.1 s),
  web off, speed lines off; `WaitUntil(!IsInTransition(1))` → web off,
  `fallTimer = 0`. Serialized: `airZipForce` 65, `airZipHeight` 2. The
  `ZipVelocity` body truncates at a `System.Math` call in the export (visible
  literal 1.5).
- `FuserZipPoints`: all 2,853 components sit in scene `level2`
  (`lab-assets/city/zip-points-level2.json` holds their 8,509 points in the
  FuserVerse repo); `level1` — the block the lab loads — has none.

- `FuserZipToPoint` (serialized on the controller: `Radius` 1 ·
  `MaxDistance` 70 · `_pointJumpForce` 40 · `_CornerIdleCooldown` 5 ·
  `layerMask` 2113): `UpdateZipPoint(input)` casts a sphere from the camera,
  reads `FuserZipPoints` off the hit (`GetZipPoint`), checks the line of sight
  (`HitCapsule.ForceCheck`), shows `Minimap.SetPointCrosshair`, and starts on
  input. `StartZipPoint(point)`: `_lastSavedPosition = position`, the yaw-only
  rotation toward the point (`LookRotation` → euler → positive → y only),
  `_moverSpeed = min(1.6, |point − position| / 20)`, glide stopped, state 8
  (ZipPoint), `ResetZipTries`, `StartCoroutine(ZipHand(ZipPointAnimation))`
  where the animation is `ZipFallBack` (falling back, or falling in
  `SwingEnd`), `ZipFall`, `ZipStand` (grounded) or `ZipAir`. The
  `<ZipHand>d__25` coroutine: `CrossFadeInFixedTime(anim, 0.03)`, wait 0.1 s →
  `StartGrapple` (hand by `InverseTransformPoint(point).x`), wait 0.3 s →
  `StopAndCreateFake`, `_zipMove = 1`, speed lines on, position re-saved,
  `movement.force = 0`. `UpdateMechanism(dirX, dirZ, stickMag, jump)` in
  state 8: rotation `Lerp(rotation, saved, dt × 15)`; `_mover += dt /
  _moverSpeed × 1.5`; `position = Lerp(saved, point, clamp01(_mover))`;
  `SetFloat("Swing", _mover)`; past 0.5 `_pointLaunch` mirrors
  `Fuser.isJumpingAnim`; at 1: a `FuserZipMove` path → `ZipSpin`; else a
  point launch (state 2, `_gravity = _pointJumpForce`, `force = forward ×
  _pointJumpForce`, tracker 5) or `SetPositionForced(point)`,
  `CrossFadeInFixedTime("CornerSit")`, `_CornerIdleTimer = 0`, state 0x10
  (CornerIdle). In state 0x10 the timer counts while the stick is still and
  `CornerSitLoop` fades in after `_CornerIdleCooldown`; the perch turns to
  the camera yaw; `CrouchMovePosition` moves along the roof with the stick.
- `FuserMovement::WaterSurf(isInWater)`: `_waterSurfForce` moves toward 0 at
  4/s; out of water `_waterOnce` resets (particles off, `Surf` false) and a
  grounded character drops the force; in water `f = min(10, |force| / 2.5)`
  (5 in `SwingEnd`), and with `f ≥ 0.5` the `FuserSkills.WaterSurf` skill
  sets `_waterSurfForce = f × 5` and `surf = true`; below 3 the surf ends;
  `WindAdd = clamp(0.35 + force / 15, 0, 1.5)`, `Surf` bool, speed lines
  `min(1, force / 15) × 0.5`. `UpdateForce` moves the character by
  `forward × _waterSurfForce`. The water layer (6) is an override layer with a
  `WaterSurf` blend tree on the `Surf` bool.

### Camera — `CamControl` (20 methods exported this pass)

`CamControl::LateUpdate` (0xb15b4c), read verbatim:

1. `DynamicFOV.Update(dt)` (a `ValuePulseModifier`, lerpSpeed 15).
2. Unless `_cutscene` / `_dontRotate`: `pitch += RStick.y × sensitive × _optionSensitivity`,
   `yaw += RStick.x × the same` (`sensitive` = 1.0 serialized; the stick is read per frame).
3. `ParallelTarget == null` → `_parallelFOV = Lerp(_parallelFOV, 0, dt × 3)`;
   otherwise `_parallelFOV = clamp01(dot(normalize(target.pos − cam.pos), cam.forward)) × 10`.
4. `rotation = Slerp(rotation, FromEulerRad(pitch + swingPitch, yaw, roll), dt × 10)`.
5. `position = OrbitPosition()`: `_phoneOffset = Lerp(…, 0.8 [0.0 with the pause menu], dt × 5)`;
   `pivot = fuser.position + originOffset`; `pos = pivot − forward × (offset.z + DynamicFOV × 0.025)
   + right × min(offset.x, _phoneOffset) + up × (offset.y − DynamicFOV × 0.025)`;
   `AdvCamCollision.CameraCollision(collision, out hit, fuser.pos + up × originOffset.y, pos, cam)`
   and `pos = Lerp(pos, hit, clamp01(_smoothCollider))`; a cutscene blend at `_cutsceneLerp += dt × 2`.
6. `_smoothFOV = Lerp(_smoothFOV, UpdateFOV(), dt × 8)`; `_smoothCollider = Lerp(…, ignoreColliders ? 0 : 1, dt × 4)`;
   `_optionFOVLerp = Lerp(…, Fuser+0x51 ? 0 : _optionFOV, unscaledDt × 8)`;
   `fov = _optionFOVLerp + _smoothFOV + DynamicFOV.value`.
7. `UpdateCameraProperties(state)`, `UpdateOriginOffset(state)`, `pitch = PitchLock(state)`.

`UpdateFOV`: `_velFOV = Lerp(_velFOV, FuserController.Velocity, dt × 7)`;
`fov = properties.fov + _velFOV × fovVelocityMultiplier`; `+ animator.GetFloat(<unresolved>) × −3`
while `isJumpHold`; `+ _parallelFOV`. `FuserController.Velocity` (0xbdee94) is
`clamp01(GetFloat("Swing")) × 7 + 3` while Swinging (state 0x40), otherwise
`min(|characterController.velocity|, movement+0x14)` — the cap is `FuserMovement.SprintSpeed` (9.0).

`PitchLock`: state 0x80 → [−75, 89], state 4 (WallCrawling) → [−65, 65], else
`pitchClamp` (−75/75); the lower bound is 0 while `isInWater`.

`AutoCenter(axis, strength, extra)` returns `dot × strength × (−10 for yaw, −20 for pitch)`:
yaw axis = `cam.right · (Euler(0, rootYaw + extra, 0) × Vector3.forwardVector)` (the statics slot
+0x48 is `forwardVector` — Vector3's laid-out statics are zero +0x0, one +0xc, up +0x18, down +0x24,
left +0x30, right +0x3c, forward +0x48); pitch axis =
`cam.up · normalize(cam.up + clamp(extra) × root.forward)`. Callers subtract it
from the yaw (`yaw −= AutoCenter(0, s, 0)`) or add it to the pitch.

`UpdateCameraProperties(state)` (0xb16a14, ~900 compact lines) — head rules:
`isZapTop` → `pitch += AutoCenter(1, 0.2, 0.4)`; state `"Crawl_Top"` playing (abs, layer 1) →
`(1, 0.2, 0.3)`; `isInWater && GetBool("Surf")` → `yaw −= AutoCenter(0, 0.1, 0)`;
`interiorMode` → profile index 13 ("Room"), `isInWater` → index 9 ("Swim").
State branches (profile indices in `properties[]`: Movement 0, Swing 1, Air 2, Wall Crawling 3,
Fall 4, Cit 5, Slingshot 6, Car Chasing 7, Combat 8, Swim 9, AirTrick 10, Glide 11, ZipToPoint 12, Room 13):
- **Air (2)**: profile Air; `isFalling && !isSwingEnd && !(pitch < 20)` → profile Fall and `pitch += dt × 45`.
- **WallCrawling (4)**: profile Wall Crawling with `offset.y = 0.6 + clamp01(pitch / −75) × 1.1`
  (0.6 … 1.7); while `Speed < 0.75 && |Lean| < 0.3`: `pitch += dt × −45` inside [−60, 55];
  while `wallCrawl.crawlOnce` (+0x59): `offset.y = 1.2`, `pitch += dt × −60` with the floor
  `clamp01(grappleSearch.maxSearchLength / 10) × −75 + 15` (= −60 at the serialized 75) and
  `yaw −= AutoCenter(0, 1, 0)`; while `Speed < 0.6`: `yaw −= AutoCenter(0, Speed × 0.2, 0)`;
  `LerpProperties` rates 3/3.
- **ZipToPoint (8)**: profile ZipToPoint with `fov = additionalValues[0]` (45) when
  `clamp01(1 − _smoothCollider) ≤ 0.05` else `[1]` (30); while clear of geometry
  `pitch = Lerp(pitch, 3, dt × 6)`, `yaw += dt×6 × wrap180(fuser.eulerAngles.y − 5 − yaw)`;
  otherwise the pitch/yaw follow the character's eulerAngles at that rate; `LerpProperties` rates 4/4.
- **Crouch (0x10)** (the corner idle): profile Cit, rates 1/1.
- **Swinging (0x40)**: `UpdateSwingAngle(GetFloat("Swing"))`, profile Swing, `yaw −= AutoCenter(0, 0.1, 0)`,
  `roll` target = `clamp(fuser.eulerAngles.z / 3, ±20)`, rates 3/6.
- **Gliding (0x80)**: profile Glide with `fov = Lerp(50, 70, clamp01(glide.X_OFFSET (+0x18)))`;
  while `isTagPlaying("Glide_Start", 2) && !isNamePlayingAbs("Glide", 2)`: `fov += 15`, the pitch
  target is the body's `eulerAngles.x + 35`, yaw auto-center 0.1; otherwise the target is
  `eulerAngles.x + 18`, auto-center 0.05; `pitch = Lerp(pitch, target, dt × 1.5)`;
  `SpeedLines.Weight = X_OFFSET`; camAnimation pitch 0.5; rates 0.4/2.
- **Combat (0x20)**: profile Combat, `additionalValues` [7, 5, 45, 35, −0.5, −0.7] =
  [offset.z, offset.z finisher, fov, fov finisher, offset.y, offset.y finisher]. While not
  performing a finisher, with `combat.attackingNPC` (+0x5c) set and `isFighting`: the yaw moves to
  the target direction's `euler.y` at `dt × 3` and the pitch to its `euler.x + 15` at `dt × 1.5`
  (`Helper.Angles` 0xb2b29c = `ToEulerRad` + `MakePositive` of a `LookRotation`). While finishing:
  `yaw += dt × _finisherDrive.x`, `pitch = min(0, pitch + dt × _finisherDrive.y)` (serialized
  (0, 0)) and `_dontRotate = true` (the stick is ignored). Rates 4/4.
- **Interaction (0x100)** while `isSlingHold`: profile Slingshot, `additionalValues`
  [35, 55, 3.7, 2.5]: `fov = Lerp(35, 55, k)`, `offset.z = Lerp(3.7, 2.5, k)` with
  `k = clamp01(ReverseLerp(0.5, 1.5, isJumpHold's timer))`; `yaw −= AutoCenter(0, 0.2, 15)`;
  `pitch = Lerp(pitch, −5, dt × 1.5)`; rates 4/4.
Tail (fall-through states): `pitch += k × camAnimation pitch`, `yaw −= AutoCenter(0, strength, 0)`
(strength 0 for Locomotion — no ground auto-center), `roll = Lerp(roll, target, dt × 7)`,
`LerpProperties(dt, current, target, offsetRate 0.4, fovRate 2.0)`, and outside 0x40
`swingPitch = Lerp(swingPitch, 0, dt × 1.5)`.

`UpdateSwingAngle(t)`: `Swing.offset.y = Lerp(add[0], add[1], t)` (−0.2 → −0.8),
`pitch = Lerp(pitch, 15, dt × 4)`, `Swing.fov = Lerp(add[2], add[3], t)` (50 → 70),
`swingPitch = Lerp(swingPitch, t × wrap180(fuser.eulerAngles.x − 65) + 30, dt × 8)`.
`UpdateOriginOffset(state)`: target `up × 1.8` (+ `up × 1.8` in water; Air + falling + `!isSwingEnd`:
`up × 2.3 + cam.forward.y × 1.5` at 3/s — an SIMD xz term is unresolved; WallCrawling uses the camera
forward × −2; 0x80 `up × 1`), rate 2/s, plus `down × fuser+0x74`.
`LerpProperties(dt, cur, target, offsetRate, fovRate)`: offset at `dt × offsetRate`, fov and multiplier at `dt × fovRate`.
`CamControl` serialized (level2 37687): pitchClamp −75/75, sensitive 1.0, collision method 3 / factorPI 0.1 / mask 4215,
DynamicFOV lerpSpeed 15, 14 profiles. The DynamicFOV pulses the zip code raises:
`AddInOutEvent(−10, 1.5, "Zip To Crouch", 0.3)` and `AddInOutEvent(20.5, 1.2, "Point Launch", 0.15)`.
`ValuePulseModifier.Update`: the active events' values sum and `TotalValue = Lerp(TotalValue, sum, clamp01(lerpSpeed × dt))`
(a snap at lerpSpeed ≥ 30); events are removed once `timeLeft ≤ 0 && done`.
`PulseEvent.Update(dt)` (0xb4b08c): `if (!done) { timeLeft −= dt; value = amplitude × curve.Evaluate(clamp01(1 − timeLeft / duration)) }`
— the event holds its end value after the duration until the modifier drops it.
`AddInOutEvent(amplitude, duration, name, outTime)` builds `EaseInOut(0, 0, 1, ·)` with
`AddKey(outTime, 1)`: keys (0, 0), (outTime, 1), (1, 1), zero tangents — so a Point Launch pulse
(20.5, 1.2 s, out 0.15) rises to 20.5 by 0.18 s, holds to 1.2 s, and the TotalValue then eases back
at the modifier's 15/s.

### Speed lines — `SpeedLines` (0xc291f8)

`Weight` is written by gameplay (the zip spin sets 0.5, the point launch 1.0; the falling value is
`|movement._gravity| × 0.03` clamped to 1). `Update`: `_currentWeight = Lerp(_currentWeight, Weight, dt × 7)`,
`Weight = Lerp(Weight, 0, dt × 1.25)`, the particle transform `Rotate(_rotationAxis × 10, dt)`,
`vignette(CanvasGroup).alpha = _currentWeight`, `emission.rateOverTime = Round(_currentWeight × 200)`.
The serialized instance (level2 41344): `_particleSystem` 34184, `vignette` 36700, `Weight` 0.
The particle prefab, the shader and the vignette sprite are not extracted.

### Water effects — `WaterParticle` / `WaterManager`

`SetParticle(true)`: `_Foam.Clear(); Play(); audioSource.pitch = Random(0.9, 1.1); audioSource.Play()`
(and the `_WaterSplash` UnityEvent); `SetParticle(false)`: `_Foam.Stop()`.
`SetJetParticle(true)`: `_JetFoam.Clear(); Play(); audioSource.volume = _initalSprayVolume; Play()`;
`(false)`: `_JetFoam.Stop(); _sprayFade = true` — `FixedUpdate` fades the volume to 0, then stops the source.
`UpdatePosition(p)` moves the whole effect. `WaterManager` (level2 37134): `_y` 32.42, `particleOffset` 0.15,
`waterParticlePrefab` (14296: `_Foam` 10905, `_WaterSplash` 11092, `_JetFoam` 10925). The AudioSource
components are built-in types (not in the MonoBehaviour dump), so which clip sits on which source is
inferred from the extracted clip names: `Waterlapping`, `WaterSpray`, `WaterDive`.

### Zip-move paths — `FuserZipMove` / `<ZipSpin>d__26`

`FuserZipMove` (level2: 55 instances) holds `MovePath[]` with local `A`, `B`, `WebAttach`, `UI`;
`MovePath.Initialize(parent)` transforms them to world space and sets `Dir = normalize(B − A)`;
`PossiblePath(dir)` returns the path with the largest `Dir · dir` above 0.5. 50 of the 55 use one
4-way pattern (A→B 7.5 m along ±x / ±z, 5.5 m below the zip point; `WebAttach` 0.15 above A,
`UI` 1.05 above A); the other 5 use 2-path patterns. `level1` (the lab's block) has none.
`UpdateZipPoint`: after the SphereCast picks a `FuserZipPoints` point, `GetComponent<FuserZipMove>()`
on the hit → `CurrentActiveMovePath = PossiblePath(camera.forward)`; a path must have a clear line to
its `A` (`HitCapsule.ForceCheck`), then `_lastSavedPointB = path.B` and the minimap crosshair uses `path.UI`.
`UpdateMechanism` arrival (`_mover > 1`): with a `CurrentActiveMovePath` → `isZipSpin = 1`,
`CrossFadeInFixedTime("ZipSpin", 0.1)`, `StartCoroutine(ZipSpin())`; otherwise the point launch
(`_pointLaunch`: State Air, `Play("Point_Jump")`, `movement.force = forward × movement+0x2c`, `+0x58 = +0x28`,
"Point Launch" pulse, `SpeedLines.Weight = 1`) or the corner sit ("Zip To Crouch" pulse).
`<ZipSpin>d__26`: `_ra = hips.rotation`, `_rb = FromEulerRad(0, MakePositive(ToEulerRad(LookRotation(B − A))).y, 0)`,
`camControl.ignoreColliders = 1`, `SpeedLines.Weight = 0.5`, `DynamicFOV.ClearAll()`; per frame while
`_t < 1 && isZipSpin`: `hips.position = Lerp(_lastSavedPoint, B, _t)`,
`hips.rotation = Lerp(_ra, _rb, clamp01(_t × 10))`, `_t += dt × 0.9`; end: State Air,
`ignoreColliders = 0`, `movement.force = hips.forward × 15`, `movement+0x58 = 1`, `WaitForSeconds(1)`.

### The camera collision — `AdvCamCollision` (0xb1313c, exported this pass)

`CameraCollision(out Vector3, AdvCamCollision this, Vector3 from, Vector3 to, Camera cam)` with the
serialized `method` 3 / `factorPI` 0.1 / mask 4215:

1. `dir = normalize(to − from)`, `dist = |to − from|`; `SphereCast(from, radius = factorPI, dir, out hit,
   dist, mask, QueryTriggerInteraction.Collide)` — a hit with `distance ≤ dist` pulls `to` to
   `from + dir × hit.distance` (the sphere's centre when it touches: `factorPI` short of a wall met head-on).
2. For every method ≠ 0: `near = cam.nearClipPlane`, `A = near × tan(cam.fieldOfView / factorPI)`,
   `B = A / cam.aspect`; `FrustumPoints(p, A, B, near)` (0xb14e58) returns the four points
   `p ± right × A ± up × B − forward × near` (`right` gets the unscaled value, `up` the /aspect one);
   `FrustumPoints(to)` and `FrustumPoints(from)` give four corner pairs, each `Linecast`ed on the mask
   (`QueryTriggerInteraction.UseGlobal`), and the nearest hit under the centre distance pulls `to` to
   `from + dir × hitDistance`. A `Mathf.Min(near, A, B)` is computed and never read. As serialized
   (`factorPI` 0.1, `fieldOfView` in degrees fed to `tanf` as radians) `tan(fov / 0.1)` is ≈ −0.04 for
   fov 60, so A ≈ −1.3 cm and B ≈ −2 cm: the corner lines are the centre line shifted `near` forward,
   and the pass is practically a no-op — the intended formula was evidently `fov_rad / 2`.
3. A final `Linecast(from, to, mask)`: on a hit, `to = hit.point − upVector × (B × dot(upVector, normal))
   − cam.right × (A × dot(cam.right, normal))` (the statics slot the decompile reads at +0x18 is
   `Vector3.upVector`; the dots are raw, not clamped); `colliding` (+0x15) is this last cast's result —
   false after a sphere-cast pull (the line then ends `factorPI` short of the surface).
   The `debug` flag (+0x14) only draws the casts.

### The FOV pulses — `ValuePulseModifier.PulseEvent` (exported this pass)

`PulseEvent(amplitude, duration, curve, name)`: fields `+0xc amplitude`, `+0x10 duration`, `+0x14 curve`,
`+0x18 done`, `+0x1c timeLeft` (initially duration), `+0x20 value`.
`Update(dt)`: `if (!done) { timeLeft −= dt; t = clamp01(1 − timeLeft / duration); value = amplitude × curve.Evaluate(t) }`.
`IsAlive` = `timeLeft > 0 || done`. `ValuePulseModifier.Update` (read in the previous pass): every event updates,
the values sum, an event with `timeLeft ≤ 0 && !done` is removed, and `TotalValue = Lerp(TotalValue, sum,
clamp01(lerpSpeed × dt))` (a snap at lerpSpeed ≥ 30). `AddInOutEvent(amplitude, duration, name, outTime)`
builds `curve = AnimationCurve.EaseInOut(0, 0, 1, ·)` + `AddKey(outTime, 1)` — a smooth step up to 1 at
`outTime` (normalized over the duration), flat to 1: the "out" of the pulse is the modifier's own lerp once the
event is removed. The two the zip code raises: `AddInOutEvent(−10, 1.5, "Zip To Crouch", 0.3)` and
`AddInOutEvent(20.5, 1.2, "Point Launch", 0.15)`.

### The look input — `InputManager::RStick` (0xc4a510, exported this pass)

On a mobile platform the right half of the screen is the look area: for every touch with
`position.x > Screen.width / 2`, `x = −deltaPosition.x / 3.5`, `y = deltaPosition.y / 3`; otherwise
(non-mobile) `x = GetAxis("Mouse X") × 5`, `y = GetAxis("Mouse Y") × −5`; a stored offset
(`+0x18`, `+0x1c`) is added. `CamControl::LateUpdate` multiplies the stick by `sensitive × _optionSensitivity`
(the runtime option value is not in the dump).

### The water and speed-line particle systems (exported this pass)

`scripts/export_particles.py` dumps the four systems the lab's ports drive
(`assets/particles/particles.json`, the textures beside it, the shaders under `shaders/`):

| System | Object | Renderer | Material / shader | Key values |
| --- | --- | --- | --- | --- |
| `WaterParticle._Foam` | sharedassets2 10905 "Foam" | horizontal billboard (2), lengthScale 2 | "Foam" — Legacy Shaders/Particles/Additive (Soft), `Liquid02` 256² | 200 max, world space, life 1 s, speed 0, size 5–10, rotation 0–2π, colour white α 0.5, emission 2/s + 1/m, size over life 0.49 → 1, α 0 → 1 (9 %) → 1 (75 %) → 0 |
| `WaterParticle._JetFoam` | 10925 "JetFoam" | stretched billboard (1), lengthScale −2 | "Splash" — Additive (Soft), `Liquid01_tiled` 128² (UV tiles) | 100 max, local space, life 0.2 s, speed 0.6, size 0.3 × (0 → 2), cone 10°, 20/s, α 1 → 0 |
| `WaterParticle._WaterSplash` | 11092 "WaterSplash" | billboard (0) | "SplashMaterial" — Legacy Shaders/Particles/Additive, `LDR_LLL1_25` 64², `_BumpAmt` 800, `_ColorStrength` 0.2 | 15 max, 3 s, non-looping, bursts at 0 / 0.05 / 0.1 s, life 1.5–2 s, speed 1–2, size 1–2, gravity 0.05, colour (0.1, 0.1, 0.1), cone 15° |
| `SpeedLines._particleSystem` | level2 34184 "SpeedParticles" | stretched billboard (1), lengthScale 12 | none (Unity's default particle sprite) | 100 max, local space, life 0.2 s, speed 700, size 50, cone 35°, 200/s, α 0 → 1 (25 %) → 1 (75 %) → 0 |

`SpeedLines.vignette` (36700) is the CanvasGroup of the "Vignette" child — a UI image with the
`Vignette` sprite (256 × 128, a white edge glow in its alpha channel). The water and speed-line effects
use Unity's stock particle shaders; no custom shader is involved.

The shaders themselves (`scripts/inspect_particle_shaders.py` → `shaders/<name>.parsed.txt` and
`shader_states.json`: every shader with "Particles" in its name — properties, tags and the per-pass
render state; `scripts/extract_shader_programs.py` → `shaders/<name>.programs.txt`: the compiled
programs of the three the materials use, from the blob's platform-9 segment — the platform-18 segment
fails to unpack in UnityPy 1.26):

- **Legacy Shaders/Particles/Additive (Soft)** (Foam, Splash): `Blend One OneMinusSrcColor`
  (srcBlend 1, destBlend 6), `ColorMask RGB`, `Cull Off`, `ZWrite Off`, `ZTest LEqual`; properties
  `_MainTex`, `_InvFade` (Soft Particles Factor 1.0). Fragment: `col = tex × vertexColor;
  out.rgb = col.a × col.rgb; out.a = col.a` — a premultiplied soft additive: the surface is brightened
  by the texture's colour scaled by its alpha and the particle alpha, and dimmed by
  `(1 − tex.rgb × vcol.rgb)`. (With `Liquid02` — a grey noise in RGB, the foam shape in alpha — the
  alpha term is what gives the quads their shape.)
- **Legacy Shaders/Particles/Additive** (SplashMaterial): `Blend SrcAlpha One`, `ColorMask RGB`, same
  cull / depth state; properties `_TintColor` (white on the material), `_MainTex`, `_InvFade` 1.607.
  Fragment: `out.rgb = 2 × vertexColor × _TintColor × tex` — the additive with Unity's ×2.
  `_BumpAmt` / `_ColorStrength` are saved on the material but not properties of this shader (left over
  from another one).
- **R-USER Games/SpiderFuser/Particles/Additive**: the same program as the legacy Additive with
  `_InvFade` dropped; `Mobile/Particles/Additive`, `Mobile/Particles/Alpha Blended`,
  `Mobile/Particles/VertexLit Blended` and the studio's `Particles/Snow` / `Particles/Rain` shaders
  are dumped beside them (not used by the four systems above). `WaterManager::LateUpdate`: the player's
particle object follows `FuserController._hips.position` with `y = ParticleY(pos)` (the water height of the
region the position falls in) and takes the player's rotation.

Other traversal: `Glide` (FuserController layer 2), wall crawl (`wallCrawl`,
layer 5), water surf (layer 6), plus `ChallengeCheckpoint` (203 instances —
timed challenges with `OnCheckpointReached` events and material color states
ready/_red for miss feedback).

## 2. Combat

- `EnemyNPC` (31M/39F): per-enemy state — `enemyType`, `state`, `isDead`,
  `attackPower`, `canAttack`, `canWebZip`, `attackRadius`, `HitBoxIndex`.
  Methods: `Attack()`, `Hit(_right, _finisherWait)`, `Dead(finisherWait)`,
  `HitStopEffect()`, `PerformFinisher_Victim(_finiser)`,
  `ThrowGranade(_to)`, `LookPlayer()`, `GenerateStancePosition()` (arena
  spacing), `SetOutline(enable)` (target highlight).
  **[D]** `Hit` (`code/ghidra_project/decompiled/EnemyNPC/Hit__bfcf04.c`):
  damage comes from `FuserSkills.Current` → `FuserSkills.CombatPower`, the
  reaction is played on the Animator (`Animator.Play`) and an AudioSource
  (clip swap + pitch variation, i.e. randomized hit SFX), then the
  hit-freeze coroutine `<HitStop>d__49_0` runs and `Dead` is called when
  health is gone. `MeleeThug` (decompiled `MeleeThug/*.c`; serialized data in
  `assets/monobehaviours/MeleeThug/`) picks its attacks from the serialized
  `_attacks` list — `["Thug_Attack1", "Thug_Attack2", "Thug_Attack3"]` via a
  `UniqueRandomPicker<string>`.
- `ManageEnemies` (32M/25F): the encounter director. Tunables:
  `MeleeCooldown`, `ShooterCooldown`, `OffmeshWaitingTime`, `RewardRatio`,
  `MaxOffmeshDistance`, `enemyFindRadius`, layer masks for shooters and
  grenades. Flow: `FixedUpdate` → `_attackCondition()` → `MakeEnemyAttack()`
  / `MakeEnemyShoot()` / `ShootRecursive()` / `OffMeshGranade()`; enemies
  dodge with `DodgeDirection(_default, _point)`; `SetDifficulty(
  difficultyData)` swaps the tuning set (see `ReloadDifficulty` on
  GameManager). **[D]** `FixedUpdate`
  (`code/ghidra_project/decompiled/ManageEnemies/FixedUpdate__c016cc.c`):
  loops the NPC list (`List<object>.get_Item`), filters with
  `ValidAvailableNPC`, tests line-of-sight with `Physics.Raycast` +
  `LayerMask.op_Implicit` + `RaycastHit.get_point`, rolls
  `UnityEngine.Random.Range` for melee/shooter selection, positions
  attackers on the NavMesh via `GetPositionOnNavMesh`, and dispatches
  `MakeEnemyAttack` / `MakeEnemyShoot` / `EnemyNPC.ThrowGranade`.
- `ReptileBoss` (31M/48F): the lizard boss — `MaxHealth`, `RunSpeed`,
  `AttackRange`, `DashSpeed`, tongue rig (`tongueBones`, `tongueFactor`,
  `SpitPoint`, `Siliva`), grenade prefab, `DashArrow` telegraph,
  `RandomAttack()` selector (decompiled `ReptileBoss/RandomAttack__*.c` — a
  17-branch if/else chain over boss-state values) and `InitiateHealthBar()`.
- Player combat uses `Attack` float param on animator layer 3 (Attack1–6,
  DashAttack, Finisher1/2) with `HitStop` freeze-frames and combo text
  (`GameManager.SetComboText(combo)`).

## 3. Story & missions

- `StoryProgress` (38 methods) — story gates/flags. **[D]** `ReceiveSignal`
  (`code/ghidra_project/decompiled/StoryProgress/ReceiveSignal__c72228.c`,
  1,622 lines) is the story dispatcher: a long chain of
  `String.op_Equality` tests (28 call sites) over the incoming signal name —
  on a match it flips the story flag, persists via `SaveProgress`
  (`PlayerPrefs.SetString` / `SetInt` are visible in the body) and hands off
  to `CutsceneManager.CreateAndFadeToCutscene` + `MonoBehaviour.
  StartCoroutine` for the beat coroutine (e.g. `<ReceiveSignal>g__liveCompleted_53_9`).
- `CutsceneSequence` (60 methods, 36 instances) + the `<<ReceiveSignal>…>`
  async state machines on the story manager: signal names reveal the mission
  arc — `drugTest`, `hallucinationWorld`, `halluscinationEnd`,
  `reptileFight1`, `reptileDefeated1`, `thugsDefeated`, `trainCompleted`,
  `liveCompleted`, `swingUpgraded`, `swingSkillDialogue`, `suitUpCompleted`,
  `combatCompleted`. The narrative: the player character is a live-streaming
  hero whose audience engagement (`Attention`/followers) grows with stylish
  play — the publisher's own description confirms: every clean swing/takedown
  boosts viewer engagement.
- `UnlockMapTower`, `MovementSwingTutorial`, `OpenSuitStudio`,
  `StartLevel`, `FadeToCutscene`, `EndCutscene`, `SwitchLighting` async
  machines handle the beats; `TranslationManager` (27M) handles localization.
- `SubtitleData` (63 instances) — cutscene subtitles.

## 4. Progression, economy & save system

- `GameManager` (51M/80F) — god object: money (`UpdateMoneyText`,
  `NotEnoughMoney`), waypoints (`TeleportToWaypoint`, `SaveWaypointsAndUnMark`,
  `UndoWaypointMark`), tutorials (`CreateTutorial(_type)` + the 26 tutorial
  videos), ads (`CreateAdReward(_reward)`, `_rewardedAd`), celebration/mission
  UI, difficulty (`ReloadDifficulty`), NPC hiding volumes
  (`SetNPC_Hider(_pos, _radius)`), camera shake, lens flare, BGM, city
  lighting, time-of-day menu.
- Save pipeline (local): **correction** — the earlier claim that local saves
  use `Sabresaurus.PlayerPrefsExtensions.SimpleEncryption` was wrong; no such
  class exists in this build's metadata. The local save stack is
  **`ProtectedPlayerPrefs`** (GUPS AntiCheat's
  `GUPS.AntiCheat.Protected.Storage.Prefs.ProtectedPlayerPrefs`, ELF
  0x1c2f73c+) plus `PlayerPrefsArray` list wrappers; plain `PlayerPrefs`
  is written directly by `StoryProgress.SaveProgress`. Decompiled bodies:
  `code/ghidra_project/decompiled/PlayerPrefsArray/` (the GUPS wrapper lives
  outside the gameplay target set; its decompile is reproducible with the
  scripts in `code/ghidra_project/README.md`).
- Save pipeline (cloud): `AuthManager` (25M) — Unity Authentication
  (`SignInWithUnityAsync(accessToken)` — decompiled in
  `code/ghidra_project/decompiled/AuthManager/`, a standard async/Task
  state-machine builder — `TOKEN_KEY`), cloud save with cooldown
  (`SaveCooldownHours`, `ManualSaveCooldownHours`, keys `LastCloudSaveKey` /
  `LastManualCloudSaveKey`, UI shows "Cloud save on cooldown. Remaining:
  {0:F1} hours"). `CloudSaveManager` (11M) — `SAVE_URL`, `GetKeyList()`,
  `SaveData(silentMode)`, `LoadData()`, `AlreadySaved()`, plus the anti-cheat
  side: `HACK_THRESHOLD`, `PUNISHMENT_ID`, `Punishment()`,
  `PunishmentMessage()`, `DELETE_SAVE_DATA()` — save tampering beyond the
  threshold wipes progress and flags the account. String literals also show
  "Exit Game Punisher" and "Flip Camera Punisher" (speedhack/emulator
  countermeasures, backed by GUPS.AntiCheat, 74 types).
  **[D]** `Punishment` (`code/ghidra_project/decompiled/CloudSaveManager/
  Punishment__c38644.c`): reads `MetaManager.GetCurrentMoney()`; **if money
  >= 9,999,999 (the HACK_THRESHOLD) it calls `PunishmentMessage`, resets the
  wallet to 100 via `MetaManager.SetMoney(100)`, and instantiates the
  `Resources.Load` punishment prefab referenced by `PUNISHMENT_ID`** —
  confirmed in the decompiled body, not just the field names.
- `GameAnalyticsSDK.GameAnalytics` (80M) + `GA_Wrapper` (101M) — telemetry.

## 5. Suit Studio (character customization)

`CYS_Manager` (58M/63F) is the in-game paint studio (the "CYS" = Create Your
Suit): brush templates, accessories (`CreateAccessoryButton`, `OnAccessoryClicked`,
`RemoveAccessory`), color picker, mirror symmetry, texture import **and
download** (`ImportTexture(mode)`, `DownloadTexture()`,
`DownloadAndSetTexture(url)` — user-supplied suit textures), camera modes with
thumbnails (`SaveThumbnail`), undo/redo, and `Save()`/`Export(mode)`.
**[D]** `DownloadTexture`
(`code/ghidra_project/decompiled/CYS_Manager/DownloadTexture__be65dc.c`):
validates the user-supplied URL before touching the network —
`String.IsNullOrWhiteSpace` → reject, `StartsWith` prefix check, `Trim`,
`System.Uri.IsWellFormedUriString` — and on failure shows an error via
`CREATE_MESSAGEBOX` / `MessageBox.SetContent`; valid URLs go to
`DownloadAndSetTexture`. `SuitMenu` (27M) / `SuitEquip` (26M) equip the
results; the decrypted character-texture bundle holds the stock suits
(AdvancedSuit, HighBolt, Homemade, Mr.Fuser, ShockWave, Spikey). Painting uses
the third-party `Es.InkPainter.InkCanvas` (48 methods).

`PhotoModeCamera` (76M/125F) is the photo mode: orbit camera with collision,
tilt/FOV/grading controls, logo overlays, **facial puppeteering**
(`InitFace(_fuser)`, `Get/SetShape` blendshape indexes, `CycleEyes`,
`CycleMouth`) and poses (matching animator layer 10 poses: DancePose, Laying,
PushUpHold…), then `Snap()`/`SaveScreenshot(_shot)` with a JPEG quality
setting and gallery (`GalleryViewer`, 41M, with favorites persisted).

## 6. City simulation

`RUSERUtilities.*` namespace (the publisher's shared toolkit): `NPC` (3,566
scene instances) with `NPCRenderer`, `SingleNPC`, LOD jobs
(`TrafficLODJob`, `CommonLODJob`, `BoundsVisibilityJob` — Unity Jobs/Burst),
`TrafficPath`/`TrafficPathSample`/`TrafficRenderer` for cars,
`BlockManager`/`SingleBlock` for the city blocks, `GPUAnim.GPUAnimationData`
(GPU-skinned crowds), `Ambience`, `RUSER_FOG`/`RUSER_CineCam` cinematic
helpers, and `CityCustomLighting` (66 methods, time-of-day). NavMesh agents
(`NavMeshAgent` 46 components) drive ground NPCs.

## 7. Anti-tamper & network surface

- `GUPS.AntiCheat` (74 types: `AndroidDeviceCheatingDetector`,
  `AndroidInstalledApplicationMonitor`, `AndroidCheatingDetectionStatus`…).
- Unity Coherence (`libunitycoherencenative.so`) + UGS CloudSave
  (`/v1/data/projects/`, `/players/protected/query`, `/protected/items/…`
  literal URLs) — server-authoritative items/progress.
- Ad mediation: AppLovin MAX (`ads-mobile-sdk` 1.4.0), ironSource LevelPlay,
  Unity Ads, Meta Audience Network, Yandex, AdMob — `AdsManager` +
  `ShowInterstitialAd`/`ShowRewardedAd` state machines gate rewards.
- Google Play licensing (`com.android.vending.CHECK_LICENSE`) on the Java side.

## 8. Native-code map (libil2cpp.so)

60,357 methods have resolved addresses in `code/il2cpp_dump/symbols_all.txt`
(custom Il2CppCodeGenModule recovery); the full Il2CppDumper v39 run resolves
**135,941** method symbols including generic instantiations
(`code/il2cpp_dump/il2cppdumper/script.json`), importable into Ghidra with
`scripts/ghidra/ImportIl2CppSymbols.java`. Examples used in this analysis
(ELF virtual addresses — note Ghidra loads this .so at image base 0x10000,
see `code/ghidra_project/README.md`):

| Method | Address (file/VA) |
| --- | --- |
| `RUSERCrypter.RUSER_Crypter_Runtime::.cctor` | 0x00b4ce00 |
| `Unloaded::LoadBundleFiles` / `LoadBundle` | 0x00beb104 / 0x00beb198 |
| `<LoadBundle>d__12::MoveNext` (AES decrypt) | 0x00beb984 |
| `Unloaded::<LoadBundleFiles>b__11_0` (LoadFromMemory) | 0x00beb330 |
| `Unloaded::Awake` (boot) | 0x00beae7c |

The decompiled bodies of the loader chain live in
`code/ghidra_project/decompiled/Unloaded/`; the annotated ARM listings remain
in `code/ghidra_project/disasm_samples/`.

**Spot-check record (5 claims verified against the .c files):**
1. `Unloaded::LoadBundle` allocates a request object, stores the 5 parameters
   at offsets 0x18/0x8/0x10/0x14/0x20/0x1c and calls `System.Object::.ctor`
   — `decompiled/Unloaded/LoadBundle__beb198.c` (matches
   `disasm_samples/Unloaded_LoadBundle.asm` instruction-for-instruction).
2. `CloudSaveManager::Punishment` resets money to 100 when
   `MetaManager.GetCurrentMoney() >= 9,999,999` and loads the
   `PUNISHMENT_ID` prefab — `decompiled/CloudSaveManager/Punishment__c38644.c`.
3. `ManageEnemies::FixedUpdate` iterates the NPC list, raycasts for
   line-of-sight, rolls `Random.Range` and dispatches
   MakeEnemyAttack/MakeEnemyShoot/ThrowGranade —
   `decompiled/ManageEnemies/FixedUpdate__c016cc.c`.
4. `StoryProgress::ReceiveSignal` is a 28-comparison string dispatcher that
   saves progress and starts cutscene coroutines —
   `decompiled/StoryProgress/ReceiveSignal__c72228.c`.
5. `CYS_Manager::DownloadTexture` validates the URL with
   `Uri.IsWellFormedUriString` before downloading —
   `decompiled/CYS_Manager/DownloadTexture__be65dc.c`.
