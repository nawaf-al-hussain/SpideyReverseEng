# FuserMovement — the game's ground/air movement model (decompiled)

Source: `code/ghidra_project/decompiled/FuserMovement/` in
[SpideyReverseEng](https://github.com/nawaf-al-hussain/SpideyReverseEng) (the
2027-01-01 export batch, 19 methods, produced with the un-analyzed-import
pipeline documented there). The annotated bodies are copied beside this file.
Serialized constants: `assets/monobehaviours/FuserController/37858.json`
(`FuserController.movement`). This is the readable reconstruction the lab's
`lab/movement-core.js` ports statement for statement; every number below is a
literal from the decompile or the serialized data.

## The model in one paragraph

The body always moves **along its facing**. The stick rotates the facing
(`RotateTowards` at 300°/s grounded, 200°/s airborne, 100°/s in water); the
velocity is `forward × speed × clamp01(Animator "Speed")`, where `speed` is
`SwimSpeed` (7) in water, `SprintSpeed` (9) when Run is held, airborne, or in
state 0x20, and `JogSpeed` (2) otherwise. The Animator `Speed` parameter walks
toward `run ? 2·mag : mag` at 4/s (`Mathf.MoveTowards`). `_gravity` **is** the
vertical velocity: every frame `CharacterController.Move(vx·dt, _gravity·dt,
vz·dt)`, and while airborne `_gravity += −15 × GravitySpeedFallOff(traversal)·dt`.
Impulses live in a separate `force` vector, moved and dumped exponentially.
The jump is charged on the ground and launched on release.

## UpdateMovement(directionInput, l_stick, run, jump, water)

```
if State in {4, 8, 16} or State in {Swinging 0x40, SwingEnd 0x80}: return
blockMove = (isJumpHold && !_jumpHoldOnce) || State == 0x100 || isQuickZip
           || isFighting || isDodging || isHurting
lockAnim = isTagPlayingAbs("Catapul") || isDodging || isWallCrash || isPointLaunch
         || isFighting || isHurting || isZapTop
moveDir.x/z = directionInput.x/z
mag = clamp01(|l_stick|)
if !(blockMove || moveDir.sqrMagnitude < 1e-10 || lockAnim):
    rotate the facing toward moveDir: 300°/s grounded · 200°/s air · 100°/s water
else:
    keep the yaw (the upright smoothing at 2·dt)
speed     = water ? SwimSpeed(7) : (run || !isGrounded || State==0x20) ? SprintSpeed(9) : JogSpeed(2)
speed     = 0 when blockMove
leanTgt   = InverseTransformDirection(moveDir).x   (0 when blockMove / lockAnim)
vx, vz    = forward(setY 0) × speed × clamp01(anim.GetFloat("Speed"))   — or forward × 5 when rolling / zap-top
Move(vx·dt, _gravity·dt, vz·dt)
anim "Speed" = MoveTowards(cur, blockMove ? 0 : run ? 2·mag : mag, 4·dt)
anim "Lean"  = Lerp(cur, leanTgt, clamp01(4·dt))
Jump(jump)
if !isGrounded:  _gravity += dt × −15 × GravitySpeedFallOff(TraversalSpeedNormalized); if isWallCrash: _gravity = 0
elif _gravity <= 0:                       // touchdown
    _gravity = ground.height × −4
    if isJumping || landTrigger:
        landTrigger = false; isJumping = false
        name = anim.GetFloat("Speed") < 0.3 ? "Land" : "LandAdd"
        if rollLand || forceRoll: name = "Roll_Land"; forceRoll = false
        if anim.GetFloat("FallBack") < 0.4: name = "Roll_Land_Back"
        if !water && _heroLandTimer < 0.55: name = "Land_Impact"   // + air layer off, camera shake, ground impact
        anim.Play(name); CrossFadeInFixedTime("Null_Air", 0.2)     // the air layer empties
        isFallingBack = false
    rollLand = false
// the hero-land timer: a pending roll landing + falling with |force| < 5 + no stick input
```

## Jump(int input) — `input` is `InputManager.Jump_State` (1 press · 2 held · 3 release · 0 otherwise)

```
if dontMove: _jumpHoldOnce = isJumpHold = false; return
if isJumpHold:
    if isGrounded && State == Normal && !isHurting: JumpReset(false, true)    // clears isJumpHold while grounded
    // a fresh press during the first half of a roll (launch skill > 1) → Point Launch:
    //   _gravity = PointLaunchHeight (16); force = forward × PointLaunchForce (60)
    if input == 1: _jumpCooldown = 0; _jumpHoldOnce = true; isJumpHold = true; return
    hold = clamp01((_jumpCooldown − JumpHoldStart 0.2) / JumpHoldTime 2.0)
    anim "Hold" = 0.2 + 1.3 × clamp01(JumpMultipler × (hold > 0 ? hold : 1))
    if input == 2 && jumpHoldSkill > 0 && !isInWater:
        _jumpCooldown += dt
        if _jumpHoldOnce && _jumpCooldown >= 0.2: _jumpHoldOnce = false; CrossFadeInFixedTime("Jump_Hold", 0.1)
        return                                                              // still charging
    // release → THE LAUNCH
    base = JumpHeight.x × 1.5                   // 7 × 1.5 = 10.5
    _gravity = base + hold × (JumpHeight.y − base)   // 10.5 … 25
    anim.Play(JumpMultipler ≥ 1 ? "Jump_Front" : "Jump_Charge")
    _jumpHoldOnce = isJumpHold = false; isJumping = true
```

A tap launches at **10.5 m/s**; a full 2 s hold at **25 m/s**.

## UpdateForce — the impulse vector

```
if |force| > 0.2:
    Move(force × dt)
    rate = isFalling ? 1.5 : 0.75;  if isQuickZip: rate = 2 − clamp01(TraversalSpeedNormalized)
    if State == Normal && isGrounded: rate = 15
    if isDiving: rate = 1.5
    force = Lerp(force, zero, clamp01(rate × dt))
```

## UpdateOverall = UpdateFallTimer + UpdateForce + UpdateAir

`UpdateAir` is the Normal ↔ Air switch (`isGrounded` → Normal, else Air from
Normal; the fall timer resets outside Air) and the `AirTime` parameter
(`clamp01(1 − ground.height / 3) + fallTimer × 0.5`, lerped at 6/s).
`UpdateFallTimer` keeps `rollLand` (airborne with the animator `Fall` bool —
the swing release calls `ForceFall` = `SetBool("Fall", true)`), winds the fall
timer, and arms `landTrigger` for a fall.

## FuserController.UpdateTraversalSpeed (corrected reading)

```
if State == Swinging:   speed += dt × (clamp01(GetFloat("Swing")) − 0.5)
elif State == SwingEnd: speed += (glide.a − glide.b) × dt × 0.1 + dt × −0.75
else:
    speed += isFalling ? dt × 0.5 : −dt × (isSwingEnd ? 1.0 : 0.1)
    if isGrounded: speed += dt × −10.0
clamp [1, 10]; TraversalSpeedNormalized = clamp01((speed − 1) / 9)
```

The traversal speed no longer touches the ground speed — it feeds the gravity
falloff (and the swing's speed curve).

## GravitySpeedFallOff (serialized AnimationCurve, Hermite)

| time | value | in/out slope |
| --- | --- | --- |
| 0 | 1.0 | 0.9019 |
| 1 | 1.65 | 2.2993 |

Gravity is ×1.0 at traversal 1 and ×1.65 at traversal 10 — faster traversal
pulls the arcs tighter.

## Input semantics (InputManager, same export)

`Run()` = `Input.GetButton("Run")` (a held button). `Jump_State()` = 1 on
`GetButtonDown("Jump")`, 2 on `GetButton`, 3 on `GetButtonUp`. `Zip()` is a
**double-tap of Jump within 0.5 s**. `LStick()` = (Horizontal, Vertical).

## What the lab does with names this library build lacks

`Jump_Front → Jump_High`, `Jump_Hold → Jump_Charge`, `Land_Impact → Land`,
`Roll_Land → Land`, `Fall_Loop → Fall`, `Run → CombatRun`,
`Point Launch → PointLaunch` (`lab/lab.js` `CLIP_FALLBACK`, same-role clips
from the `data.json` catalog). The locomotion blend-tree thresholds are not in
the exported tables; the lab blends by matching the clips' measured gait
speeds to the body's real ground speed (labeled recreation in the code).

## Re-reading UpdateFallTimer (fv-68)

The first port of `UpdateFallTimer` missed three things that the decompile states plainly once the literal pool is read:

- the `Fall` bool is **written here** (`Animator.SetBool("Fall", cVar13)` at the end of the function): `cVar13 = roll ? 1 : Fuser.isFallingBack`, where `roll` (`uVar11`) is `true` when the character is airborne without the Fall bool, within 15 m of the ground (`GroundCheck.height < 15`) and `fallTimer` has counted down past `-0.4` (`fRam00bd9b64`); otherwise it is `!grounded && Fall`.
- `FallBack` is a **float** parameter eased toward `1.0` when falling backward, else toward `0.0` (`fRam00bd9b68`), at `6 × dt`.
- `Fuser.isFalling` is not "in the Fall state": `FuserController::AnimLayerControl` sets it from `!isGrounded && isTagPlayingAbs("Air", 1)` (the tag slot `0x2b1f018` resolves to `"Air"` through the other annotated exports; `"WindAdd"` is `0x2b1eff4`). With that, the timer's two blocks are coherent: a plain fall counts down only near the ground.

`GroundCheck.height` is the distance **down** to the ground. `OnAnimatorMove` applies root motion only for combat moves and special modes, so locomotion is moved by `FuserMovement` alone and the clips play at 1× (no `Animator.speed` write exists in the player classes).
