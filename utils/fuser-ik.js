/* FuserIK — the game's IK layer, ported from the Ghidra decompile
   (Spider Fuser 2.05, libil2cpp.so):
     FuserIK.Initialize   ELF 0xbc2314  (FuserController.Start wires it up)
     FuserIK.UpdateIK     ELF 0xbc2464  (tail-called from FuserController.OnAnimatorIK 0xbdee54)
     FuserIK.SetIK        ELF 0xbc280c  (SetIKPosition + SetIKPositionWeight when weight > 0)
     FuserIK.ManualHeadIK ELF 0xbc28c8  (called from FuserController.LateUpdate 0xbde7dc)
   Fields per dump.cs + DummyDll FieldOffset attributes:
     fuser@0x8, transform@0xc, swingIk@0x10, mirror@0x14, _r_Hand@0x18, _l_Hand@0x24,
     _r_Hand_Weight@0x30, _l_Hand_Weight@0x34, smooth@0x38, maxYaw@0x3c, maxPitch@0x40,
     _initialLocalRot@0x44, headBone@0x54, neckBone@0x58, _camera@0x5c,
     _smoothHeadIK@0x60, _smoothNeckIK@0x70, _lookOnce@0x80, _lookWeight@0x84,
     neckRatio@0x88, headRatio@0x8c, fwdViewTimer@0x90.

   UpdateIK semantics (decompile-literal):
     - active only while Fuser.State == 0x40 (the swing state); otherwise both hand
       weight targets go to 0 (hands release) and the mirror latch clears.
     - dir = normalize(tetherPos - playerPos), eps 1e-5 fallback to a staged vector.
     - hand goal = playerPos + dir * 3.0   (the game's hardcoded 3 m goal — deliberately
       beyond arm reach, so Unity's solver fully extends the arm toward the tether).
     - the grabbing hand's weight target = swingIk.Evaluate(swingIKLerp); the other hand's
       target = 0.  Per frame: weight += (target - weight)  (the decompile's literal,
       frame-rate-dependent additive smoothing).
   Unity's Animator.SetIKPosition is engine-side; here a two-bone analytic solver stands
   in and bone rotations are slerped by the weight (weighted-goal behaviour).

   Staged (marked, not in shipped data): the swingIk AnimationCurve itself is serialized
   on the FuserController.inverseKinematics prefab component and is not part of the
   extracted asset set — the weight ramp below approximates it over swingIKLerp.

   This is a RECREATION of the game's IK layer, not game footage.                 */
import * as THREE from 'three';

const V3 = (x = 0, y = 0, z = 0) => new THREE.Vector3(x, y, z);
const _a = V3(), _b = V3(), _c = V3(), _d = V3(), _e = V3();

/* staged swingIk curve over swingIKLerp (the prefab curve is not in the shipped data):
   ramps in through the first 70% of the swingLerp, holds at 1. */
function stagedSwingIkWeight(ikLerp) {
  const t = Math.max(0, Math.min(1, ikLerp));
  return t <= 0 ? 0 : Math.min(1, t / 0.7);
}

function worldPos(obj, out) { return obj ? obj.getWorldPosition(out || V3()) : V3(); }

export class FuserIK {
  /* chains: { R: {upper, fore, hand}, L: {upper, fore, hand} } — three.js Bone nodes
     (mixamorig:RightArm / RightForeArm / RightHand …). */
  constructor(chains) {
    this.chains = chains;
    this.reach = 3.0;              // decompile-literal: playerPos + dir * 3.0
    this.eps = 1e-5;               // decompile-literal distance epsilon
    this.state = {                 // decompile FuserIK fields
      R: { hand: V3(), weight: 0, target: V3() },
      L: { hand: V3(), weight: 0, target: V3() },
      mirror: false, active: false,
    };
    this.len = { R: [0, 0], L: [0, 0] };   // [upperLen, foreLen] measured at init
    this._initDone = false;
    this.lastWeights = { R: 0, L: 0 };
    this.lastGoals = { R: V3(), L: V3() };
  }

  /* measure the two bone lengths once from the current (animated) pose */
  init() {
    if (this._initDone) return;
    for (const side of ['R', 'L']) {
      const c = this.chains[side];
      if (!c || !c.upper || !c.fore || !c.hand) continue;
      const s = worldPos(c.upper, _a).clone();
      const e = worldPos(c.fore, _b).clone();
      const w = worldPos(c.hand, _c).clone();
      this.len[side] = [Math.max(1e-4, e.distanceTo(s)), Math.max(1e-4, w.distanceTo(e))];
    }
    this._initDone = true;
  }

  /* decompile UpdateIK — call once per frame after the animation pose is applied.
     opts: { active: Fuser.State === 0x40, grip: 'right'|'left' (the grabbing hand),
             playerPos, tetherPos, ikLerp (swingIKLerp, 0..1), mirror (SwingMirror bool) } */
  updateIK(opts) {
    this.init();
    const st = this.state;
    st.active = !!opts.active;
    st.mirror = !!opts.mirror;
    if (!st.active) {
      // decompile else-branch: weight targets 0 (hands release)
      this._stepWeights(0, 0);
      return;
    }
    const dir = _d.subVectors(opts.tetherPos, opts.playerPos);
    const dist = dir.length();
    if (dist > this.eps) dir.multiplyScalar(1 / dist);
    else dir.copy(opts.fallbackDir || V3(0, 1, 0));        // staged fallback (decompile reads a static Vector3)
    // hand goal: playerPos + dir * 3.0 (decompile-literal, unreachable on purpose)
    for (const side of ['R', 'L']) {
      st[side].target.copy(opts.playerPos).addScaledVector(dir, this.reach);
      this.lastGoals[side].copy(st[side].target);
    }
    // weight targets: grabbing hand ← swingIk.Evaluate(ikLerp) [staged curve], other hand ← 0
    const wGrab = stagedSwingIkWeight(opts.ikLerp);
    const gR = opts.grip === 'right' ? wGrab : 0;
    const gL = opts.grip === 'left' ? wGrab : 0;
    this._stepWeights(gR, gL);
    // decompile: hand goal positions are written into _r_Hand/_l_Hand only for the
    // grabbing side (the released side keeps its stale position, harmless at weight 0)
    const grip = opts.grip === 'left' ? 'L' : 'R';
    this.state[grip].hand.copy(this.state[grip].target);
    this._gripSide = grip;
  }

  _stepWeights(gR, gL) {
    const st = this.state;
    st.R.weight += gR - st.R.weight;   // decompile-literal additive smoothing
    st.L.weight += gL - st.L.weight;
    this.lastWeights.R = st.R.weight;
    this.lastWeights.L = st.L.weight;
  }

  /* two-bone analytic solve for one side (stands in for Animator.SetIKPosition).
     Rotates upper + fore so the wrist lands on the goal (clamped to arm reach),
     elbow kept in its animated bend half-plane. Returns null if skipped. */
  _solveSide(side, model) {
    const c = this.chains[side];
    const st = this.state[side];
    if (!c || !c.upper || !c.fore || !c.hand) return null;
    const w = Math.max(0, Math.min(1, st.weight));
    if (w <= 0.01) return null;
    const [L1, L2] = this.len[side];

    model.updateMatrixWorld(true);
    const S = worldPos(c.upper, V3());
    const E0 = worldPos(c.fore, V3());
    const W0 = worldPos(c.hand, V3());

    // wrist goal along S→target, clamped to reach (the game's 3 m goal is unreachable)
    const toT = _a.subVectors(st.target, S);
    let d = toT.length();
    if (d < 1e-6) return null;
    const dir = toT.multiplyScalar(1 / d);
    const dc = Math.min(d, (L1 + L2) * 0.999);

    // bend plane from the animated elbow side (keeps the elbow from popping)
    const eDir = _b.subVectors(E0, S);
    let n = _c.crossVectors(dir, eDir);
    if (n.lengthSq() < 1e-8) n.copy(V3(1, 0, 0));
    n.normalize();
    let p = _d.crossVectors(n, dir);          // in-plane perpendicular
    // keep p on the animated elbow side
    if (p.dot(eDir) < 0) p.multiplyScalar(-1);
    p.normalize();

    // law of cosines at the shoulder
    const cosA = Math.max(-1, Math.min(1, (dc * dc + L1 * L1 - L2 * L2) / (2 * dc * L1)));
    const a1 = Math.acos(cosA);
    const E1 = S.clone().addScaledVector(dir, Math.cos(a1) * L1).addScaledVector(p, Math.sin(a1) * L1);
    const W1 = S.clone().addScaledVector(dir, dc);

    // world-space rotations, converted to bone-local, slerped by weight
    const qAnimU = c.upper.quaternion.clone();
    const qAnimF = c.fore.quaternion.clone();
    const qAnimH = c.hand.quaternion.clone();

    const d0 = E0.clone().sub(S).normalize();
    const d1 = E1.clone().sub(S).normalize();
    const qU = new THREE.Quaternion().setFromUnitVectors(d0, d1);
    // apply the world-space delta in bone-local space: local' = P⁻¹ · q · P · local
    const parentU = c.upper.parent.getWorldQuaternion(new THREE.Quaternion());
    const qULocal = new THREE.Quaternion()
      .multiplyQuaternions(new THREE.Quaternion().multiplyQuaternions(parentU.clone().invert(), qU), parentU)
      .multiply(qAnimU);
    c.upper.quaternion.copy(qULocal);
    model.updateMatrixWorld(true);

    const E2 = worldPos(c.fore, V3());
    const W2 = worldPos(c.hand, V3());
    const f0 = W2.clone().sub(E2).normalize();
    const f1 = W1.clone().sub(E2).normalize();
    const qF = new THREE.Quaternion().setFromUnitVectors(f0, f1);
    const parentF = c.fore.parent.getWorldQuaternion(new THREE.Quaternion());
    const qFLocal = new THREE.Quaternion()
      .multiplyQuaternions(new THREE.Quaternion().multiplyQuaternions(parentF.clone().invert(), qF), parentF)
      .multiply(qAnimF);
    c.fore.quaternion.copy(qFLocal);
    // hand keeps its animated rotation (SetIKRotationWeight = 0 in the game)

    // blend to the animation pose by weight (weighted-goal behaviour of SetIKPosition)
    c.upper.quaternion.slerp(qAnimU, 1 - w);
    c.fore.quaternion.slerp(qAnimF, 1 - w);
    c.hand.quaternion.copy(qAnimH);
    model.updateMatrixWorld(true);
    return { side, w, wrist: worldPos(c.hand, V3()) };
  }

  /* apply the IK layer (call after updateIK, before render) */
  apply(model) {
    const out = {};
    out.R = this._solveSide('R', model);
    out.L = this._solveSide('L', model);
    return out;
  }

  /* aim-error metric (deg): angle between (wrist - shoulder) and (tether - shoulder),
     instantaneous, for the grabbing side. Used for the A/B enable check. */
  aimErrorDeg(model, side, tetherPos) {
    const c = this.chains[side];
    if (!c || !c.upper || !c.hand) return NaN;
    model.updateMatrixWorld(true);
    const S = worldPos(c.upper, V3());
    const W = worldPos(c.hand, V3());
    const a = W.clone().sub(S).normalize();
    const b = tetherPos.clone().sub(S).normalize();
    const dot = Math.max(-1, Math.min(1, a.dot(b)));
    return THREE.MathUtils.radToDeg(Math.acos(dot));
  }

  /* sample the aim error over one clip play-through with and without IK.
     sampler(t) should pose the model at normalized time t. Returns {noIK, ik, improved}. */
  sampleAimError(model, side, tetherPos, playerPosFn, sampler, N = 24) {
    this.init();                                   // bone lengths must exist before solving
    const st = this.state[side];
    const keepW = st.weight, keepT = st.target.clone();
    st.target.copy(tetherPos);                     // the A/B solve aims at the sample tether
    const err = { noIK: [], ik: [] };
    for (let i = 0; i < N; i++) {
      const t = i / (N - 1);
      sampler(t);
      model.updateMatrixWorld(true);
      st.weight = 0;
      const e0 = this.aimErrorDeg(model, side, tetherPos);
      if (isFinite(e0)) err.noIK.push(e0);
      st.weight = 1;
      this._solveSide(side, model);
      const e1 = this.aimErrorDeg(model, side, tetherPos);
      if (isFinite(e1)) err.ik.push(e1);
    }
    st.target.copy(keepT);
    st.weight = keepW;
    const mean = a => a.length ? a.reduce((s, x) => s + x, 0) / a.length : NaN;
    const noIK = mean(err.noIK), ik = mean(err.ik);
    return { noIK, ik, improved: isFinite(noIK) && isFinite(ik) && ik < noIK, N: err.noIK.length };
  }

  /* ==================== ManualHeadIK — FuserIK.ManualHeadIK, ELF 0xbc28c8 ====================

     Called from FuserController.LateUpdate (0xbde7dc): `if (fuser) FuserIK.ManualHeadIK();`
     — i.e. after Update/FixedUpdate/OnAnimatorIK/OnAnimatorMove, so it stabilises the
     pose the animator produced this frame ("head stabilization").

     Bones (Initialize 0xbc2314, statement-for-statement):
       headBone = anim.GetBoneTransform(10)   — HumanBodyBones.Chest on Unity 6000.3.20f1
                 = the avatar's Chest mapping = mixamorig:Spine1 on this rig
                 (confirmed against the Fuser_RigAvatar human table: Spine→mixamorig:Spine,
                  Chest→mixamorig:Spine1, UpperChest→mixamorig:Spine2)
       neckBone = anim.GetBoneTransform(9)    — HumanBodyBones.Spine = mixamorig:Spine
       _initialLocalRot = _smoothHeadIK = neckBone.localRotation   (pre-seed)
       _camera   = fuserController.cam.transform

     Runtime defaults (FuserIK..ctor 0xbc324c, literal constants):
       smooth = 5.0 (0x40a00000), maxYaw = 60 (0x42700000), maxPitch = 40 (0x42200000),
       neckRatio = 0.3 (0x3e99999a), headRatio = 0.7 (0x3f333333).

     Gate (per-frame target of _lookWeight): 1 only while
       grounded && !isJumpHold && !isHurting && !cutsceneMode && !dontMove, and
       (State == Locomotion(1)  && isNamePlaying(<locomotion state>) && GetFloat(<p>) < 0.1)
       or (State == Crouch(16)  && GetFloat(<p>) < 0.1)   [the <p> float compares < 0.1]
       and fwdViewTimer <= 3.0. fwdViewTimer accumulates Time.deltaTime while
       dot(transform.forward, camera.forward) < -0.5 (looking away from the camera view
       for over 3 s disables the stabilization), and resets to 0 otherwise.
       The two animator string literals are runtime metadata (protected build, usage
       slots unresolvable) — staged here as "an Idle-type locomotion clip is playing"
       for isNamePlaying and Speed = 0 for GetFloat(< 0.1), both documented below.

     Body (statement-for-statement from the 0xbc28c8 listing):
       _lookWeight moves toward the target at 5.0/s (±5·dt step, clamped — literal 5.0);
       at weight ≤ 0 the latch clears and nothing is applied.
       look target = camera.position + (camera.forward + manualLook·(−0.1)) · 30
         [the −0.1 (0xbdcccccd ×3) and the 30 m reach are decompile literals; manualLook
          is the 3-float vector read from the game's camera-controller state — staged
          here to the preview's orbit drag deltas]
       dir = lookTarget − headBone.position; normalize when |dir| > 1e-5 (literal eps),
       else fall back to the camera-controller's cached forward Vector3.
       localDir = headBone.parent.InverseTransformDirection(dir);
       yaw = atan2(localDir.x, localDir.z) · Rad2Deg   clamp ±maxYaw;
       pitch = asin(localDir.y) · (−Rad2Deg)           clamp ±maxPitch;
       E = Quaternion.FromEulerRad((pitch, yaw, 0)·Deg2Rad)
       S1 = Slerp(E,   _initialLocalRot ⊗ E, neckRatio)   → neck (Spine) target
       S2 = Slerp(M,   M ⊗ E,                headRatio)   → head (Chest) target
       _smoothNeckIK = Slerp(_smoothNeckIK, S1, dt · smooth)   (persisted each frame)
       _smoothHeadIK = Slerp(_smoothHeadIK, S2, dt · smooth)
       neckBone.localRotation = Slerp(neckBone.localRotation, _smoothNeckIK, _lookWeight)
       headBone.localRotation = Slerp(headBone.localRotation, _smoothHeadIK, _lookWeight)

     This is a RECREATION of the game's head-stabilization layer, not game footage. */

  /* Initialize port — call once with the two spine bones and the camera. */
  initHeadIK({ headBone, neckBone, camera, transform }) {
    this.headBone = headBone || null;   // GetBoneTransform(10) — Chest mapping
    this.neckBone = neckBone || null;   // GetBoneTransform(9)  — Spine mapping
    this.camera = camera || null;       // fuserController.cam.transform
    this.transform = transform || null; // fuserController.transform (the fuser root)
    // ..ctor literals
    this.smooth = 5.0;
    this.maxYaw = 60.0;
    this.maxPitch = 40.0;
    this.neckRatio = 0.3;
    this.headRatio = 0.7;
    // Initialize: _initialLocalRot = _smoothHeadIK = neckBone.localRotation (pre-seed)
    const q = this.neckBone ? this.neckBone.quaternion.clone() : new THREE.Quaternion();
    this.initialLocalRot = q.clone();   // @0x44
    this.smoothHeadIK = q.clone();      // @0x60 (pre-seeded; re-latched on first enable)
    this.smoothNeckIK = q.clone();      // @0x70 (decompile reads it before first latch — pre-seed avoids identity)
    this.lookOnce = false;              // @0x80
    this.lookWeight = 0;                // @0x84
    this.fwdViewTimer = 0;              // @0x90
    this._headIKReady = !!(this.headBone && this.headBone.parent);
  }

  /* ManualHeadIK port — call once per frame AFTER the animation pose is applied
     (LateUpdate order), after the hand-IK layer.
     opts: {
       dt,                                   Time.deltaTime
       grounded, jumpHold, hurting,          Fuser flags (gate)
       cutsceneMode, dontMove,               Fuser flags (gate)
       state,                                Fuser.State: 1 Locomotion | 16 Crouch | …
       locomotionStatePlaying,               Animator isNamePlaying(<locomotion state>)
                                             [staged: true while an Idle-type clip plays]
       speedFloat,                           Animator GetFloat(<p>)  [staged: Speed]
       camera,                               override for _camera (Object3D)
       manualLook,                           {x,y,z} camera-controller manual look
                                             [staged: preview orbit drag deltas]
       fallbackForward,                      Vector3 — the camera-controller's cached
                                             forward, used when dir is degenerate
       enabled,                              master switch (UI checkbox)
     } */
  manualHeadIK(dt, opts = {}) {
    if (!this._headIKReady || !this.headBone || !this.neckBone) return null;
    dt = Math.max(0, dt || 0);
    const camObj = opts.camera || this.camera;
    if (!camObj) return null;

    /* ---- gate: compute the weight target (decompile 0xbc3040..0xbc31f8) ---- */
    let weightTarget = 0;                                        // s16 = 0.0 at entry
    const cutsceneMode = !!opts.cutsceneMode, dontMove = !!opts.dontMove;
    const grounded = !!opts.grounded, jumpHold = !!opts.jumpHold, hurting = !!opts.hurting;
    if (!cutsceneMode && !dontMove && grounded && !jumpHold && !hurting) {
      let enable = false;
      const st = opts.state | 0;
      if (st === 1) {                                            // State.Locomotion
        if (opts.locomotionStatePlaying && (opts.speedFloat !== undefined ? opts.speedFloat : 0) < 0.1)
          enable = true;
      }
      if (st === 16) {                                           // State.Crouch
        if ((opts.speedFloat !== undefined ? opts.speedFloat : 0) < 0.1) enable = true;
      }
      if (enable && this.fwdViewTimer <= 3.0) weightTarget = 1;  // vmovle s16, #1.0
    }

    /* ---- body: camera-follow stabilization (0xbc296c..0xbc301c) ---- */
    const _fw = V3(), _cf = V3(), _cp = V3(), _lt = V3(), _dir = V3(), _ld = V3();
    const R2D = 57.295780181884766, D2R = 0.01745329238474369;   // pool literals 0xbc3034/0xbc303c

    // fwdViewTimer: accumulate dt while the body faces away from the camera view (dot < -0.5)
    if (this.transform) this.transform.getWorldDirection(_fw);
    else this.headBone.parent.getWorldDirection(_fw);           // staged: fuser root transform
    camObj.getWorldDirection(_cf);
    const viewDot = _fw.dot(_cf);
    if (viewDot < -0.5) this.fwdViewTimer += dt; else this.fwdViewTimer = 0;

    // _lookWeight moves toward weightTarget at 5.0 per second (±5·dt clamp)
    const step = 5.0 * dt;
    const diff = weightTarget - this.lookWeight;
    let w = this.lookWeight + Math.sign(diff) * step;
    if (Math.abs(diff) <= step) w = weightTarget;
    this.lookWeight = Math.max(0, w);
    if (this.lookWeight <= 0) {                                  // bls 0xbc2c8c: latch clears
      this.lookOnce = false;
      return { lookWeight: 0, fwdViewTimer: this.fwdViewTimer, applied: false, weightTarget };
    }

    if (!this.lookOnce) {                                        // first enabled frame
      this.lookOnce = true;
      this.smoothHeadIK.copy(this.headBone.quaternion);          // _smoothHeadIK = headBone.localRotation
      if (this.neckBone) this.smoothNeckIK.copy(this.neckBone.quaternion);  // _smoothNeckIK = neckBone.localRotation
    }

    // look target = camPos + (camFwd + manualLook·(−0.1)) · 30   (decompile literals −0.1 / 30)
    camObj.getWorldPosition(_cp);
    camObj.getWorldDirection(_cf);
    const ml = opts.manualLook;
    if (ml) _cf.addScaledVector(_lt.set(ml.x || 0, ml.y || 0, ml.z || 0), -0.1);
    _cp.addScaledVector(_cf, 30);

    // dir = lookTarget − headBone.position, normalize when longer than the 1e-5 epsilon
    this.headBone.getWorldPosition(_ld);
    _dir.subVectors(_cp, _ld);
    const dlen = _dir.length();
    if (dlen > 1e-5) _dir.multiplyScalar(1 / dlen);
    else _dir.copy(opts.fallbackForward || _cf).normalize();     // staged fallback (decompile reads a static Vector3)

    // localDir = headBone.parent.InverseTransformDirection(dir)
    const parentQ = this.headBone.parent.getWorldQuaternion(new THREE.Quaternion()).invert();
    _ld.copy(_dir).applyQuaternion(parentQ);

    // yaw = atan2(localDir.x, localDir.z)·Rad2Deg, pitch = asin(localDir.y)·(−Rad2Deg), clamped
    let yaw = Math.atan2(_ld.x, _ld.z) * R2D;
    let pitch = Math.asin(Math.max(-1, Math.min(1, _ld.y))) * (-R2D);
    yaw = Math.max(-this.maxYaw, Math.min(this.maxYaw, yaw));
    pitch = Math.max(-this.maxPitch, Math.min(this.maxPitch, pitch));

    // E = FromEulerRad((pitch·D2R, yaw·D2R, 0)); M = _initialLocalRot
    const E = new THREE.Quaternion().setFromEuler(new THREE.Euler(pitch * D2R, yaw * D2R, 0, 'XYZ'));
    const M = this.initialLocalRot;
    const ME = M.clone().multiply(E);                            // M ⊗ E (Unity a*b order)

    // neck/head targets, then temporal smoothing (persisted), then weighted application
    const S1 = E.clone().slerp(ME, this.neckRatio);              // Slerp(E, M⊗E, neckRatio)
    const S2 = M.clone().slerp(ME, this.headRatio);              // Slerp(M, M⊗E, headRatio)
    this.smoothNeckIK.slerp(S1, Math.min(1, dt * this.smooth));  // _smoothNeckIK = Slerp(_smoothNeckIK, S1, dt·smooth)
    this.smoothHeadIK.slerp(S2, Math.min(1, dt * this.smooth));  // _smoothHeadIK = Slerp(_smoothHeadIK, S2, dt·smooth)

    const neckFrom = this.neckBone.quaternion.clone();
    const headFrom = this.headBone.quaternion.clone();
    this.neckBone.quaternion.copy(neckFrom.clone().slerp(this.smoothNeckIK, Math.min(1, this.lookWeight)));
    this.headBone.quaternion.copy(headFrom.clone().slerp(this.smoothHeadIK, Math.min(1, this.lookWeight)));

    return {
      lookWeight: this.lookWeight,
      fwdViewTimer: this.fwdViewTimer,
      weightTarget,
      applied: true,
      yaw, pitch,
      lookTarget: _cp.toArray(),          // camPos + (camFwd + manualLook·(−0.1))·30
      neckQuat: this.neckBone.quaternion.toArray(),
      headQuat: this.headBone.quaternion.toArray(),
    };
  }

  /* Look-error metric (deg): angle between the head-mapped bone's world forward and the
     direction toward the camera focus point (the look target). Used for the A/B check. */
  headLookErrorDeg(model, focusPoint) {
    if (!this.headBone) return NaN;
    model.updateMatrixWorld(true);
    const fw = V3();
    this.headBone.getWorldDirection(fw);
    const p = this.headBone.getWorldPosition(V3());
    const to = focusPoint.clone().sub(p).normalize();
    const dot = Math.max(-1, Math.min(1, fw.dot(to)));
    return THREE.MathUtils.radToDeg(Math.acos(dot));
  }
}
