// FuserSwing::SwingMechanism
// ELF VA: 0xbcd5f8  (Ghidra address 0xbdd5f8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSwing) ----
//   FuserSwing+0x8  tether
//   FuserSwing+0xc  sub_tether
//   FuserSwing+0x10  fuser
//   FuserSwing+0x14  transform
//   FuserSwing+0x18  tetherLength
//   FuserSwing+0x1c  swingPathCurve
//   FuserSwing+0x20  swingAnimationCurve
//   FuserSwing+0x24  maxSwingAngle
//   FuserSwing+0x28  swingSpeed
//   FuserSwing+0x2c  swingTime
//   FuserSwing+0x30  swingSpeedCurve
//   FuserSwing+0x34  swingAssist
//   FuserSwing+0x38  swingGroundSafe
//   FuserSwing+0x3c  groundSafeCastHeight
//   FuserSwing+0x40  groundSafeMask
//   FuserSwing+0x44  _currentSwingStyles
//   FuserSwing+0x48  _swingStyles
//   FuserSwing+0x4c  _backSwingStyles
//   FuserSwing+0x50  _styles
//   FuserSwing+0x54  _backStyles
//   FuserSwing+0x58  _lastSwingEnd
//   FuserSwing+0x5c  airZipForce
//   FuserSwing+0x60  airZipHeight
//   FuserSwing+0x64  airZipJumpForce
//   FuserSwing+0x68  zipTries
//   FuserSwing+0x6c  _SwingPath_Debug
//   FuserSwing+0x70  swingVelocity
//   FuserSwing+0x74  swingDirection
//   FuserSwing+0x80  _rawSwingTime
//   FuserSwing+0x84  _webTime
//   FuserSwing+0x88  _tetherLerp
//   FuserSwing+0x8c  _smoothGroundSafe
//   FuserSwing+0x90  webAttachPoint
//   FuserSwing+0x9c  previousFrame
//   FuserSwing+0xa8  rotationClamp
//   FuserSwing+0xb0  tetherLengthNormalized
//   FuserSwing+0xb4  swingAnimMultiplier
//   FuserSwing+0xb8  swingIKLerp
//   FuserSwing+0xbc  swingSpeedMultiplier
//   FuserSwing+0xc0  swingLerp
//   FuserSwing+0xc4  swingStartNormal
//   FuserSwing+0xc8  swingCooldown
//   FuserSwing+0xcc  swingOnce
//   FuserSwing+0xcd  swingFullEnd
//   FuserSwing+0xd0  speedLines
//   FuserSwing+0xd4  inSafeGroundMode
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

void il2cpp_FuserSwing__SwingMechanism
               (int param_1,int param_2,float *param_3,float *param_4,float *param_5,float param_6,
               float param_7,float param_8,float param_9,undefined4 param_10,float param_11)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  undefined8 uVar24;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  pcVar7 = (char *)(_UNK_00bde4b0 + 0xbdd624 /* -> 0x02c1ef08 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4b4 + 0xbdd638 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4b8 + 0xbdd644 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4bc + 0xbdd650 /* -> 0x02b1f0c4: string "Tether" */));
    *pcVar7 = '\x01';
  }
  piVar11 = (int *)(param_1 + 8);
  iVar9 = *piVar11;
  if (*(int *)(**(int **)(_UNK_00bde4c0 + 0xbdd668 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Equality(iVar9,0,0);
  if (iVar9 != 0) {
    iVar9 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bde4c4 + 0xbdd6a0 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    il2cpp_UnityEngine_GameObject___ctor(iVar9,**(undefined4 **)(_UNK_00bde4c8 + 0xbdd6b8 /* -> 0x02b1f0c4: string "Tether" */),0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__get_transform(iVar9,0);
    *piVar11 = iVar9;
    thunk_FUN_00a42ab8(piVar11,iVar9);
  }
  iVar9 = *(int *)(param_1 + 0x10) /* this->fuser */;
  fVar20 = *(float *)(param_1 + 0x18) /* this->tetherLength */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x54);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar20 = fVar20 / *(float *)(iVar9 + 0x14);
  iVar9 = *(int *)(param_1 + 0x30) /* this->swingSpeedCurve */;
  bVar1 = fVar20 < 0.0;
  if (1.0 < fVar20) {
    fVar20 = 1.0;
  }
  fVar20 = fVar20 * _UNK_00bdda28 /* -0.45f */ + 1.25;
  if (bVar1) {
    fVar20 = 1.25;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar9,param_10,0);
  fVar15 = *(float *)(param_1 + 0x28) /* this->swingSpeed */;
  fVar21 = *(float *)(param_1 + 0x2c) /* this->swingTime */;
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  iVar9 = *(int *)(param_1 + 8);
  fVar21 = fVar21 - fVar20 * fVar3 * fVar15 * fVar4 * param_11;
  bVar1 = fVar21 < -1.0;
  if (1.0 < fVar21) {
    fVar21 = 1.0;
  }
  if (bVar1) {
    fVar21 = -1.0;
  }
  *(float *)(param_1 + 0x2c) /* this->swingTime */ = fVar21;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_88,iVar9,0);
  fVar4 = fStack_80;
  fVar3 = fStack_84;
  fVar20 = fStack_88;
  iVar9 = *piVar11;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_88,iVar9,0);
  fVar26 = fStack_80;
  fVar21 = fStack_84;
  fVar15 = fStack_88;
  iVar9 = *(int *)(param_1 + 8);
  fVar27 = *(float *)(param_1 + 0x18) /* this->tetherLength */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = fVar4 + fVar26 * fVar27;
  fVar3 = fVar3 + fVar21 * fVar27;
  fVar20 = fVar20 + fVar15 * fVar27;
  il2cpp_UnityEngine_Transform__get_forward(&fStack_88,iVar9,0);
  fVar26 = fStack_80;
  fVar21 = fStack_84;
  fVar15 = fStack_88;
  iVar9 = *(int *)(param_1 + 8);
  fVar27 = *(float *)(param_1 + 0x18) /* this->tetherLength */ + *(float *)(param_1 + 0x18) /* this->tetherLength */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar26 = fVar4 - fVar26 * fVar27;
  fVar21 = fVar3 - fVar21 * fVar27;
  fVar27 = fVar20 - fVar15 * fVar27;
  il2cpp_UnityEngine_Transform__get_up(&fStack_88,iVar9,0);
  fVar15 = fStack_80;
  uVar19 = CONCAT44(fStack_84,fStack_88);
  if (*(float *)(param_1 + 0x34) /* this->swingAssist */ <= 0.0) {
    fVar15 = -fStack_80;
    uVar19 = FloatVectorNeg(uVar19,2,2);
  }
  else {
    iVar9 = *(int *)(param_1 + 0xc) /* this->sub_tether */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_88,iVar9,0);
    fVar25 = fStack_80;
    fVar23 = fStack_84;
    fVar22 = fStack_88;
    iVar9 = *(int *)(param_1 + 0xc) /* this->sub_tether */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_88,iVar9,0);
    fVar16 = *(float *)(param_1 + 0x18) /* this->tetherLength */;
    fVar22 = fVar22 + fStack_88 * fVar16;
    fVar23 = fVar23 + fStack_84 * fVar16;
    iVar9 = *(int *)(param_1 + 0xc) /* this->sub_tether */;
    fVar25 = fVar25 + fStack_80 * fVar16;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_88,iVar9,0);
    fVar13 = *(float *)(param_1 + 0x34) /* this->swingAssist */;
    uVar24 = CONCAT44(extraout_s1,fVar13);
    fVar17 = *(float *)(param_1 + 0x18) /* this->tetherLength */ + *(float *)(param_1 + 0x18) /* this->tetherLength */;
    pcVar7 = (char *)(_UNK_00bde4cc + 0xbdd96c /* -> 0x02c1eacb */);
    fVar16 = fStack_84 * fVar17;
    fVar18 = fStack_88 * fVar17;
    fVar28 = fVar13;
    if (1.0 < fVar13) {
      fVar28 = 1.0;
    }
    fVar17 = fStack_80 * fVar17;
    if (fVar13 < 0.0) {
      fVar28 = _UNK_00bddd40 /* 0x00000000 */;
    }
    fVar13 = _UNK_00bddd40 /* 0x00000000 */;
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bde4d0 + 0xbdd9ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      fVar13 = _UNK_00bddd40 /* 0x00000000 */;
      uVar24 = CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x34) /* this->swingAssist */);
      *pcVar7 = '\x01';
    }
    fVar14 = (float)uVar24;
    fVar4 = fVar4 + (fVar25 - fVar4) * fVar28;
    fVar3 = fVar3 + (fVar23 - fVar3) * fVar28;
    fVar20 = fVar20 + (fVar22 - fVar20) * fVar28;
    fVar26 = fVar26 + ((fVar25 - fVar17) - fVar26) * fVar28;
    fVar21 = fVar21 + ((fVar23 - fVar16) - fVar21) * fVar28;
    fVar27 = fVar27 + ((fVar22 - fVar18) - fVar27) * fVar28;
    iVar9 = *(int *)(**(int **)(_UNK_00bde4d4 + 0xbdd9dc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar29 = FloatVectorAdd(uVar19,*(undefined8 *)(iVar9 + 0x24),2);
    if (1.0 < fVar14) {
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),0x3f800000);
    }
    if (fVar14 < 0.0) {
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),fVar13);
    }
    uVar5 = VectorGetElement(uVar24,0,4,0);
    uVar29 = VectorMultiply(uVar29,uVar5,4);
    fVar15 = (fVar15 + *(float *)(iVar9 + 0x2c)) * (float)uVar24 - fVar15;
    uVar19 = FloatVectorSub(uVar29,uVar19,2,0x20);
  }
  iVar9 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x50);
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar16 = *(float *)(iVar9 + 0x24);
  fVar22 = (float)il2cpp_Utilities__ClampInverseOne(*(undefined4 *)(param_1 + 0x2c) /* this->swingTime */,0);
  *param_5 = fVar22;
  fVar16 = fVar16 + 2.0;
  il2cpp_FuserSwing__Parabola3D
            (&fStack_88,param_1,fVar20,fVar3,fVar4,fVar27,fVar21,fVar26,(int)uVar19,uVar5,fVar15,
             *(undefined4 *)(param_1 + 0x18) /* this->tetherLength */,fVar22,fVar16,0x40a00000,0x3f800000);
  fVar25 = fStack_80;
  fVar23 = fStack_84;
  fVar22 = fStack_88;
  il2cpp_FuserSwing__Parabola3D
            (&fStack_88,param_1,fVar20,fVar3,fVar4,fVar27,fVar21,fVar26,(int)uVar19,uVar5,fVar15,
             *(undefined4 *)(param_1 + 0x18) /* this->tetherLength */,*param_5 + _UNK_00bddec4 /* 0.02f */,fVar16,0x40a00000,0x3f800000);
  fVar4 = fStack_80;
  fVar3 = fStack_84;
  fVar20 = fStack_88;
  *param_3 = fVar22;
  param_3[1] = fVar23;
  param_3[2] = fVar25;
  iVar9 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar9 + 0x70) = 0x3f000000;
  fVar15 = *param_3;
  fVar21 = param_3[1];
  fVar26 = param_3[2];
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_88,param_2,0);
  *param_3 = fVar15 - fStack_88;
  param_3[1] = fVar21 - fStack_84;
  param_3[2] = fVar26 - fStack_80;
  iVar9 = *piVar11;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_88,iVar9,0);
  fVar26 = fStack_80;
  fVar21 = fStack_84;
  fVar15 = fStack_88;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_88,param_2,0);
  fVar18 = fStack_80;
  fVar16 = fStack_84;
  fVar27 = fStack_88;
  pcVar7 = (char *)(_UNK_00bde4d8 + 0xbddca4 /* -> 0x02c1ea49 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4dc + 0xbddcb8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  pcVar12 = (char *)(_UNK_00bde4e0 + 0xbddccc /* -> 0x02c1ea4b */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4e4 + 0xbddce0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  fVar26 = fVar26 - fVar18;
  fVar21 = fVar21 - fVar16;
  fVar15 = fVar15 - fVar27;
  piVar8 = *(int **)(_UNK_00bde4e8 + 0xbddd00 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar27 = _UNK_00bde058 /* 1e-05f */;
  fVar16 = SQRT(fVar21 * fVar21 + fVar15 * fVar15 + fVar26 * fVar26);
  if (fVar16 <= _UNK_00bde058 /* 1e-05f */) {
    pfVar6 = *(float **)(**(int **)(_UNK_00bde4ec + 0xbddd50 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar18 = *pfVar6;
    fVar17 = pfVar6[1];
    fVar28 = pfVar6[2];
  }
  else {
    fVar28 = fVar26 / fVar16;
    fVar17 = fVar21 / fVar16;
    fVar18 = fVar15 / fVar16;
  }
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4f0 + 0xbddd78 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4f4 + 0xbddda8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  fVar25 = fVar25 - fVar4;
  fVar23 = fVar23 - fVar3;
  fVar22 = fVar22 - fVar20;
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar20 = SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar25 * fVar25);
  if (fVar20 <= fVar27) {
    pfVar6 = *(float **)(**(int **)(_UNK_00bde4f8 + 0xbdde18 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar13 = *pfVar6;
    fVar4 = pfVar6[1];
    fVar3 = pfVar6[2];
  }
  else {
    fVar3 = fVar25 / fVar20;
    fVar4 = fVar23 / fVar20;
    fVar13 = fVar22 / fVar20;
  }
  il2cpp_Utilities__ProjectVectorOnPlane(&fStack_88,fVar18,fVar17,fVar28,fVar13,fVar4,fVar3,0);
  fVar18 = fStack_80;
  fVar4 = fStack_84;
  fVar3 = fStack_88;
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde4fc + 0xbdde64 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde500 + 0xbdde84 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bde504 + 0xbdde98 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (fVar16 <= fVar27) {
    pfVar6 = *(float **)(**(int **)(_UNK_00bde508 + 0xbdded4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fStack_94 = *pfVar6;
    fStack_90 = pfVar6[1];
    fStack_8c = pfVar6[2];
  }
  else {
    fStack_8c = fVar26 / fVar16;
    fStack_90 = fVar21 / fVar16;
    fStack_94 = fVar15 / fVar16;
  }
  fStack_78 = fVar3;
  fStack_74 = fVar4;
  fStack_70 = fVar18;
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_88,&fStack_78,&fStack_94,0);
  fVar21 = fStack_7c;
  fVar15 = fStack_80;
  fVar4 = fStack_84;
  fVar3 = fStack_88;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_88,param_2,0);
  fVar26 = fStack_80;
  uVar19 = CONCAT44(fStack_84,fStack_88);
  uVar24 = *(undefined8 *)(param_1 + 0x9c) /* this->previousFrame */;
  fVar16 = *(float *)(param_1 + 0xa4);
  piVar8 = *(int **)(_UNK_00bde50c + 0xbddf68 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde510 + 0xbddf74 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  fVar26 = fVar26 - fVar16;
  uVar19 = FloatVectorSub(uVar19,uVar24,2,0x20);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar19 = FloatVectorMult(uVar19,uVar19,2,0x20);
  fVar16 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  *(float *)(param_1 + 0x70) /* this->swingVelocity */ =
       SQRT((float)uVar19 + (float)((ulonglong)uVar19 >> 0x20) + fVar26 * fVar26) / fVar16;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_88,param_2,0);
  cVar2 = *pcVar7;
  *(float *)(param_1 + 0xa4) = fStack_80;
  *(undefined8 *)(param_1 + 0x9c) /* this->previousFrame */ = CONCAT44(fStack_84,fStack_88);
  if (cVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde514 + 0xbde000 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  if (*pcVar12 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde518 + 0xbde020 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar12 = '\x01';
  }
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (fVar20 <= fVar27) {
    pfVar6 = *(float **)(**(int **)(_UNK_00bde51c + 0xbde068 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar22 = *pfVar6;
    fVar23 = pfVar6[1];
    fVar25 = pfVar6[2];
  }
  else {
    fVar25 = fVar25 / fVar20;
    fVar23 = fVar23 / fVar20;
    fVar22 = fVar22 / fVar20;
  }
  pcVar7 = (char *)(_UNK_00bde520 + 0xbde088 /* -> 0x02c1ea45 */);
  cVar2 = *pcVar7;
  *(float *)(param_1 + 0x74) /* this->swingDirection */ = fVar22;
  *(float *)(param_1 + 0x78) = fVar23;
  *(float *)(param_1 + 0x7c) = fVar25;
  if (cVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bde524 + 0xbde0b0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00bde528 + 0xbde0c4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  pfVar6 = *(float **)(*piVar8 + 0x5c);
  if (_UNK_00bde4a0 /* 0x2edbe6fe */ <=
      (param_7 - pfVar6[1]) * (param_7 - pfVar6[1]) + (param_6 - *pfVar6) * (param_6 - *pfVar6) +
      (param_8 - pfVar6[2]) * (param_8 - pfVar6[2])) {
    iVar9 = *piVar11;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_88,iVar9,0);
    fVar20 = _UNK_00bde4a4 /* 0.0174533f */;
    fStack_78 = 0.0;
    fStack_74 = fStack_84 * _UNK_00bde4a4 /* 0.0174533f */;
    fStack_70 = 0.0;
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_88,&fStack_78,0);
    fVar25 = fStack_7c;
    fVar23 = fStack_80;
    fVar22 = fStack_84;
    fVar26 = fStack_88;
    pcVar7 = (char *)(_UNK_00bde52c + 0xbde160 /* -> 0x02c1ea4d */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bde530 + 0xbde178 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    iVar9 = *(int *)(*piVar8 + 0x5c);
    il2cpp_UnityEngine_Quaternion__op_Multiply
              (&fStack_88,fVar26,fVar22,fVar23,fVar25,*(undefined4 *)(iVar9 + 0x3c),
               *(undefined4 *)(iVar9 + 0x40),*(undefined4 *)(iVar9 + 0x44),0);
    fVar23 = fStack_80;
    fVar22 = fStack_84;
    fVar26 = fStack_88;
    pcVar7 = (char *)(_UNK_00bde534 + 0xbde1d0 /* -> 0x02c1ea49 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bde538 + 0xbde1e4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    piVar11 = *(int **)(_UNK_00bde540 + 0xbde208 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    if (*(char *)(_UNK_00bde53c + 0xbde1f8 /* -> 0x02c1ea4b */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bde544 + 0xbde214 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *(undefined1 *)(_UNK_00bde548 + 0xbde224 /* -> 0x02c1ea4b */) = 1;
    }
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar25 = SQRT(fVar22 * fVar22 + fVar26 * fVar26 + fVar23 * fVar23);
    if (fVar25 <= fVar27) {
      pfVar6 = *(float **)(*piVar8 + 0x5c);
      fVar26 = *pfVar6;
      fVar22 = pfVar6[1];
      fVar23 = pfVar6[2];
    }
    else {
      fVar23 = fVar23 / fVar25;
      fVar22 = fVar22 / fVar25;
      fVar26 = fVar26 / fVar25;
    }
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bde54c + 0xbde2a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    pcVar7 = (char *)(_UNK_00bde550 + 0xbde2b8 /* -> 0x02c1ea4b */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bde554 + 0xbde2cc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar7 = '\x01';
    }
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar25 = SQRT(param_7 * param_7 + param_6 * param_6 + param_8 * param_8);
    if (fVar25 <= fVar27) {
      pfVar6 = *(float **)(*piVar8 + 0x5c);
      param_6 = *pfVar6;
      param_7 = pfVar6[1];
      param_8 = pfVar6[2];
    }
    else {
      param_8 = param_8 / fVar25;
      param_7 = param_7 / fVar25;
      param_6 = param_6 / fVar25;
    }
    iVar9 = *(int *)(param_1 + 8);
    param_9 = (fVar22 * param_7 + fVar26 * param_6 + fVar23 * param_8) * _UNK_00bde4a8 /* 0.1f */ * 4.0 *
              param_9;
    fVar27 = *(float *)(param_1 + 0x88) /* this->_tetherLerp */ + param_9 * 0.5;
    fVar26 = fVar27;
    if (*(float *)(param_1 + 0xac) < fVar27) {
      fVar26 = *(float *)(param_1 + 0xac);
    }
    if (fVar27 < *(float *)(param_1 + 0xa8) /* this->rotationClamp */) {
      fVar26 = *(float *)(param_1 + 0xa8) /* this->rotationClamp */;
    }
    *(float *)(param_1 + 0x88) /* this->_tetherLerp */ = fVar26;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_88,iVar9,0);
    fVar26 = fStack_88;
    iVar10 = *(int *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0x88) /* this->_tetherLerp */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_88,iVar10,0);
    fVar27 = fStack_80;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar9,fVar26,uVar5,fVar27,0);
    fStack_74 = 0.0;
    fStack_78 = 0.0;
    fStack_70 = param_9 * _UNK_00bde4ac /* 45f */ * fVar20;
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_88,&fStack_78,0);
    fVar20 = fStack_84 * fVar21;
    fVar26 = fStack_80 * fVar21;
    fVar27 = fStack_88 * fVar21;
    fVar22 = fStack_88 * fVar15;
    fVar23 = fStack_84 * fVar3;
    fVar21 = ((fStack_7c * fVar21 - fStack_88 * fVar3) - fStack_84 * fVar4) - fStack_80 * fVar15;
    fVar25 = fStack_80 * fVar3;
    fVar3 = (fStack_7c * fVar3 + fVar27 + fStack_80 * fVar4) - fStack_84 * fVar15;
    fVar15 = (fStack_7c * fVar15 + fVar26 + fVar23) - fStack_88 * fVar4;
    fVar4 = (fStack_7c * fVar4 + fVar20 + fVar22) - fVar25;
  }
  *param_5 = 1.0 - (*param_5 + *param_5);
  *param_4 = fVar3;
  param_4[1] = fVar4;
  param_4[2] = fVar15;
  param_4[3] = fVar21;
  return;
}


