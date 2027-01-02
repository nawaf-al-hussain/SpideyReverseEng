// CamControl::AutoCenter
// ELF VA: 0xb18930  (Ghidra address 0xb28930, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CamControl) ----
//   CamControl+0x10  mainCam
//   CamControl+0x14  yaw
//   CamControl+0x18  pitch
//   CamControl+0x1c  roll
//   CamControl+0x20  swingPitch
//   CamControl+0x24  originOffset
//   CamControl+0x30  _dontRotate
//   CamControl+0x31  _deadCam
//   CamControl+0x32  _cutscene
//   CamControl+0x33  _disableFOV
//   CamControl+0x34  ignoreColliders
//   CamControl+0x38  fuser
//   CamControl+0x3c  pitchClamp
//   CamControl+0x44  sensitive
//   CamControl+0x48  collision
//   CamControl+0x4c  DynamicFOV
//   CamControl+0x50  ParallelTarget
//   CamControl+0x54  currentProperties
//   CamControl+0x58  properties
//   CamControl+0x5c  SwingCurve
//   CamControl+0x60  _cameraAnimator
//   CamControl+0x64  camModType
//   CamControl+0x68  _finisherDrive
//   CamControl+0x70  camAnimation
//   CamControl+0x74  _optionSensitivity
//   CamControl+0x78  _optionFOV
//   CamControl+0x7c  _optionFOVLerp
//   CamControl+0x80  _cutsceneTransition
//   CamControl+0x8c  _cutsenceFOV
//   CamControl+0x90  _cutsceneLerp
//   CamControl+0x94  _smoothFOV
//   CamControl+0x98  _parallelFOV
//   CamControl+0x9c  _phoneOffset
//   CamControl+0xa0  _smoothCollider
//   CamControl+0xa4  pauseMenu
//   CamControl+0xa8  _velFOV
//   Fuser+0x0  _current
//   Fuser+0x10  State
//   Fuser+0x14  cutsceneMode
//   Fuser+0x15  interiorMode
//   Fuser+0x16  forceNoCustomLighting
//   Fuser+0x17  missionMode
//   Fuser+0x18  isDead
//   Fuser+0x19  dontMove
//   Fuser+0x1c  health
//   Fuser+0x20  isInWater
//   Fuser+0x21  isGrounded
//   Fuser+0x22  isJumpHold
//   Fuser+0x23  isJumping
//   Fuser+0x24  isJumpingAnim
//   Fuser+0x25  isCornerDive
//   Fuser+0x26  isAir
//   Fuser+0x27  isRolling
//   Fuser+0x28  forceRoll
//   Fuser+0x2c  swingAssist
//   Fuser+0x30  isSwinging
//   Fuser+0x31  isSwingEnd
//   Fuser+0x32  isQuickZip
//   Fuser+0x34  TraversalSpeed
//   Fuser+0x38  TraversalSpeedNormalized
//   Fuser+0x3c  TraversalSpeedLimit
//   Fuser+0x40  isCrawlOff
//   Fuser+0x41  isWallZap
//   Fuser+0x42  isZapTop
//   Fuser+0x43  isSlingHold
//   Fuser+0x44  isVaulting
//   Fuser+0x45  isFalling
//   Fuser+0x46  isFallingBack
//   Fuser+0x48  fallTimer
//   Fuser+0x4c  isDiving
//   Fuser+0x4d  isWallCrash
//   Fuser+0x4e  isPointLaunch
//   Fuser+0x4f  isZipSpin
//   Fuser+0x50  isFighting
//   Fuser+0x51  isPerfomingFinisher
//   Fuser+0x52  isDodging
//   Fuser+0x54  lastDodged
//   Fuser+0x58  isHurting
//   Fuser+0x59  insideCombatZone
//   Fuser+0x5a  markCombatZone
//   Fuser+0x5c  comboCooldown
//   Fuser+0x60  currentCombo
//   Fuser+0x64  showInterationIcon
//   Fuser+0x68  onPlayerDeath
//   Fuser+0x6c  _deadOnce
//   Fuser+0x70  _healthBuffer
//   FuserController+0x10  anim
//   FuserController+0x14  characterController
//   FuserController+0x18  webLine
//   FuserController+0x1c  cam
//   FuserController+0x20  camControl
//   FuserController+0x24  minimap
//   FuserController+0x28  suit
//   FuserController+0x2c  root
//   FuserController+0x30  movement
//   FuserController+0x34  inverseKinematics
//   FuserController+0x38  glide
//   FuserController+0x3c  interations
//   FuserController+0x40  wallCrawl
//   FuserController+0x44  zipToPoint
//   FuserController+0x48  combat
//   FuserController+0x4c  groundCheckHeight
//   FuserController+0x50  ground
//   FuserController+0x54  grappleSearch
//   FuserController+0x58  swing
//   FuserController+0x5c  _rootUpdate
//   FuserController+0x60  _rootRotation
//   FuserController+0x70  _rootOffset
//   FuserController+0x74  _rootOffsetLerp
//   FuserController+0x78  _overallCooldown
//   FuserController+0x7c  _speedLines
//   FuserController+0x80  sfx
//   FuserController+0x84  _hips
//   FuserController+0x88  _rightHand
//   FuserController+0x8c  _leftHand
//   FuserController+0x90  _skills
//   FuserController+0x94  _blink
//   FuserController+0x98  _hitCapsule
//   FuserController+0x9c  _waterManager
//   FuserController+0xa0  _lastPlatformPos
//   FuserController+0xac  previousSwingingState
//   FuserController+0xad  groundOnce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float il2cpp_CamControl__AutoCenter(int param_1,int param_2,float param_3,float param_4)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  char *pcVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x38) /* this->fuser */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Transform__get_root(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_80,iVar2,0);
    uStack_70 = 0;
    uStack_68 = 0;
    fStack_6c = (fStack_7c + param_4) * FLOAT_00b28d3c /* 0.0174533g */;
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_80,&uStack_70,0);
    fVar6 = fStack_78;
    fVar7 = fStack_7c;
    fVar8 = fStack_80;
    pcVar4 = (char *)(_UNK_00b28d44 + 0xb28b94 /* -> 0x02c1ea4a */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28d48 + 0xb28bac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    piVar5 = *(int **)(_UNK_00b28d4c + 0xb28bc4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    iVar2 = *(int *)(*piVar5 + 0x5c);
    il2cpp_UnityEngine_Quaternion__op_Multiply
              (&fStack_80,fVar8,fVar7,fVar6,uStack_74,*(undefined4 *)(iVar2 + 0x48),
               *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50),0);
    fVar6 = fStack_78;
    fVar7 = fStack_7c;
    fVar8 = fStack_80;
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_80,iVar2,0);
    pcVar4 = (char *)(_UNK_00b28d50 + 0xb28c40 /* -> 0x02c1ea49 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28d54 + 0xb28c5c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    pcVar4 = (char *)(_UNK_00b28d58 + 0xb28c70 /* -> 0x02c1ea4b */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28d5c + 0xb28c84 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00b28d60 + 0xb28c98 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar9 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
    if (fVar9 == FLOAT_00b28d40 /* 1e-05g */ || fVar9 < FLOAT_00b28d40 /* 1e-05g */ != (NAN(fVar9) || NAN(FLOAT_00b28d40 /* 1e-05g */))) {
      pfVar3 = *(float **)(*piVar5 + 0x5c);
      fVar8 = *pfVar3;
      fVar7 = pfVar3[1];
      fVar6 = pfVar3[2];
    }
    else {
      fVar6 = fVar6 / fVar9;
      fVar7 = fVar7 / fVar9;
      fVar8 = fVar8 / fVar9;
    }
    fVar9 = -10.0;
    fVar8 = fStack_7c * fVar7 + fStack_80 * fVar8 + fStack_78 * fVar6;
  }
  else {
    bVar1 = param_4 < -1.0;
    if (param_4 != 1.0 && param_4 < 1.0 == NAN(param_4)) {
      param_4 = 1.0;
    }
    if (bVar1) {
      param_4 = -1.0;
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_80,iVar2,0);
    fVar6 = fStack_78;
    fVar7 = fStack_7c;
    fVar8 = fStack_80;
    iVar2 = *(int *)(param_1 + 0x38) /* this->fuser */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Transform__get_root(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_80,iVar2,0);
    pcVar4 = (char *)(_UNK_00b28d64 + 0xb28a10 /* -> 0x02c1eacb */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28d68 + 0xb28a2c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    piVar5 = *(int **)(_UNK_00b28d6c + 0xb28a40 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    iVar2 = *(int *)(*piVar5 + 0x5c);
    fVar9 = *(float *)(iVar2 + 0x24);
    fVar10 = *(float *)(iVar2 + 0x28);
    fVar11 = *(float *)(iVar2 + 0x2c);
    pcVar4 = (char *)(_UNK_00b28d70 + 0xb28a5c /* -> 0x02c1ea49 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28d74 + 0xb28a70 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    pcVar4 = (char *)(_UNK_00b28d78 + 0xb28a84 /* -> 0x02c1ea4b */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b28d7c + 0xb28a98 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    fVar11 = fStack_78 + param_4 * fVar11;
    fVar10 = fStack_7c + param_4 * fVar10;
    fVar12 = fStack_80 + param_4 * fVar9;
    if (*(int *)(**(int **)(_UNK_00b28d80 + 0xb28ab8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar9 = SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11);
    if (fVar9 == FLOAT_00b28d40 /* 1e-05g */ || fVar9 < FLOAT_00b28d40 /* 1e-05g */ != (NAN(fVar9) || NAN(FLOAT_00b28d40 /* 1e-05g */))) {
      pfVar3 = *(float **)(*piVar5 + 0x5c);
      fVar12 = *pfVar3;
      fVar10 = pfVar3[1];
      fVar11 = pfVar3[2];
    }
    else {
      fVar11 = fVar11 / fVar9;
      fVar10 = fVar10 / fVar9;
      fVar12 = fVar12 / fVar9;
    }
    fVar9 = -20.0;
    fVar8 = fVar7 * fVar10 + fVar8 * fVar12 + fVar6 * fVar11;
  }
  return fVar8 * param_3 * fVar9;
}


