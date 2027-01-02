// CamControl::OrbitPosition
// ELF VA: 0xb16448  (Ghidra address 0xb26448, image base 0x10000)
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

void il2cpp_CamControl__OrbitPosition(float *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  pcVar6 = (char *)(_UNK_00b269e0 + 0xb2646c /* -> 0x02c1ea58 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b269e4 + 0xb26480 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_2 + 0xa4);
  fVar16 = *(float *)(param_2 + 0x9c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar2 = *(char *)(iVar7 + 0x5c);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  pfVar5 = (float *)&UNK_00b2669c;
  fVar4 = fVar4 * 5.0;
  bVar1 = fVar4 < 0.0;
  if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
    fVar4 = 1.0;
  }
  if (cVar2 == '\0') {
    pfVar5 = (float *)&UNK_00b266a0;
  }
  iVar7 = *(int *)(param_2 + 0x38);
  if (bVar1) {
    fVar4 = FLOAT_00b26698 /* 0g */;
  }
  *(float *)(param_2 + 0x9c) = fVar16 + (*pfVar5 - fVar16) * fVar4;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar7,0);
  fVar18 = fStack_6c;
  fVar4 = fStack_70;
  fVar16 = fStack_74;
  fVar20 = *(float *)(param_2 + 0x24);
  fVar22 = *(float *)(param_2 + 0x28);
  fVar17 = *(float *)(param_2 + 0x2c);
  uVar8 = *(undefined4 *)(param_2 + 0x50);
  if (*(int *)(**(int **)(_UNK_00b269e8 + 0xb26554 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar18 = fVar18 + fVar17;
  fVar4 = fVar4 + fVar22;
  fVar16 = fVar16 + fVar20;
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar7 != 0) {
    iVar7 = *(int *)(param_2 + 0x50);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar7,0);
    fVar22 = fStack_6c;
    fVar20 = fStack_70;
    fVar17 = fStack_74;
    iVar7 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar7,0);
    fVar21 = fStack_6c;
    fVar19 = fStack_70;
    fVar11 = fStack_74;
    pcVar6 = (char *)(_UNK_00b269ec + 0xb265fc /* -> 0x02c1ea49 */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b269f0 + 0xb26610 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    pcVar6 = (char *)(_UNK_00b269f4 + 0xb26624 /* -> 0x02c1ea4b */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b269f8 + 0xb26638 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar6 = '\x01';
    }
    fVar22 = fVar22 - fVar21;
    fVar20 = fVar20 - fVar19;
    fVar17 = fVar17 - fVar11;
    if (*(int *)(**(int **)(_UNK_00b269fc + 0xb26658 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar11 = SQRT(fVar20 * fVar20 + fVar17 * fVar17 + fVar22 * fVar22);
    if (fVar11 == FLOAT_00b269d8 /* 1e-05g */ || fVar11 < FLOAT_00b269d8 /* 1e-05g */ != (NAN(fVar11) || NAN(FLOAT_00b269d8 /* 1e-05g */)))
    {
      pfVar5 = *(float **)(**(int **)(_UNK_00b26a00 + 0xb266b0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar17 = *pfVar5;
      fVar20 = pfVar5[1];
      fVar22 = pfVar5[2];
    }
    else {
      fVar22 = fVar22 / fVar11;
      fVar20 = fVar20 / fVar11;
      fVar17 = fVar17 / fVar11;
    }
    fVar18 = fVar18 + fVar22;
    fVar4 = fVar4 + fVar20;
    fVar16 = fVar16 + fVar17;
  }
  iVar7 = *(int *)(param_2 + 0x4c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar17 = *(float *)(iVar7 + 0x14);
  iVar7 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_74,iVar7,0);
  fVar11 = fStack_6c;
  fVar22 = fStack_70;
  fVar20 = fStack_74;
  iVar7 = *(int *)(param_2 + 0x54);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar19 = *(float *)(iVar7 + 0x14);
  iVar7 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar21 = FLOAT_00b269dc /* 0.025g */;
  il2cpp_UnityEngine_Transform__get_right(&fStack_74,iVar7,0);
  fVar3 = fStack_6c;
  fVar14 = fStack_70;
  fVar13 = fStack_74;
  iVar7 = *(int *)(param_2 + 0x54);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar17 = fVar17 * fVar21;
  fVar12 = *(float *)(iVar7 + 0xc);
  fVar21 = *(float *)(param_2 + 0x9c);
  pcVar6 = (char *)(_UNK_00b26a04 + 0xb26798 /* -> 0x02c1ea43 */);
  if (fVar12 != fVar21 && fVar12 < fVar21 == (NAN(fVar12) || NAN(fVar21))) {
    fVar21 = fVar12;
  }
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b26a08 + 0xb267b0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  fVar19 = fVar17 + fVar19;
  piVar10 = *(int **)(_UNK_00b26a0c + 0xb267c8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar9 = *(int *)(param_2 + 0x54);
  iVar7 = *(int *)(*piVar10 + 0x5c);
  fVar12 = *(float *)(iVar7 + 0x18);
  fVar23 = *(float *)(iVar7 + 0x1c);
  fVar24 = *(float *)(iVar7 + 0x20);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar15 = *(float *)(iVar9 + 0x10);
  iVar7 = *(int *)(param_2 + 0x38);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar15 = fVar15 - fVar17;
  iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar11 = (fVar18 - fVar11 * fVar19) + fVar3 * fVar21 + fVar24 * fVar15;
  fVar22 = (fVar4 - fVar22 * fVar19) + fVar14 * fVar21 + fVar23 * fVar15;
  fVar20 = (fVar16 - fVar20 * fVar19) + fVar13 * fVar21 + fVar12 * fVar15;
  il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar7,0);
  fVar17 = fStack_6c;
  fVar18 = fStack_70;
  fVar4 = fStack_74;
  fVar16 = FLOAT_00b269d4 /* 0g */;
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b26a10 + 0xb26878 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  fVar19 = *(float *)(param_2 + 0x28);
  iVar9 = *(int *)(param_2 + 0x48);
  iVar7 = *(int *)(*piVar10 + 0x5c);
  uVar8 = *(undefined4 *)(param_2 + 0x10);
  fVar21 = *(float *)(iVar7 + 0x18);
  fVar13 = *(float *)(iVar7 + 0x1c);
  fVar14 = *(float *)(iVar7 + 0x20);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_AdvCamCollision__CameraCollision
            (&fStack_74,iVar9,fVar4 + fVar21 * fVar19,fVar18 + fVar13 * fVar19,
             fVar17 + fVar14 * fVar19,fVar20,fVar22,fVar11,uVar8);
  fVar18 = *(float *)(param_2 + 0xa0);
  fVar17 = *(float *)(param_2 + 0x90);
  fVar4 = fVar18;
  if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
    fVar4 = 1.0;
  }
  if (fVar18 < 0.0) {
    fVar4 = fVar16;
  }
  fVar11 = fVar11 + (fStack_6c - fVar11) * fVar4;
  fVar22 = fVar22 + (fStack_70 - fVar22) * fVar4;
  fVar20 = fVar20 + (fStack_74 - fVar20) * fVar4;
  if (fVar17 <= 1.0) {
    fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar17 = fVar17 + fVar4 + fVar4;
    *(float *)(param_2 + 0x90) = fVar17;
    fVar4 = fVar17;
    if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
      fVar4 = 1.0;
    }
    if (fVar17 < 0.0) {
      fVar4 = fVar16;
    }
    fVar11 = *(float *)(param_2 + 0x88) + (fVar11 - *(float *)(param_2 + 0x88)) * fVar4;
    fVar22 = *(float *)(param_2 + 0x84) + (fVar22 - *(float *)(param_2 + 0x84)) * fVar4;
    fVar20 = *(float *)(param_2 + 0x80) + (fVar20 - *(float *)(param_2 + 0x80)) * fVar4;
  }
  *param_1 = fVar20;
  param_1[1] = fVar22;
  param_1[2] = fVar11;
  return;
}


