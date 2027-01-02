// FuserSwing::StartSwingMechanism
// ELF VA: 0xbcca30  (Ghidra address 0xbdca30, image base 0x10000)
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

void il2cpp_FuserSwing__StartSwingMechanism
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  
  pcVar10 = (char *)(_UNK_00bdd4d8 + 0xbdca58 /* -> 0x02c1ef07 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4dc + 0xbdca70 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4e0 + 0xbdca7c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4e4 + 0xbdca88 /* -> 0x02b1f0c4: string "Tether" */));
    *pcVar10 = '\x01';
  }
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = (int *)(param_1 + 8);
  iVar11 = *piVar9;
  fStack_a0 = 0.0;
  if (*(int *)(**(int **)(_UNK_00bdd4e8 + 0xbdcaa8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar11 = il2cpp_UnityEngine_Object__op_Equality(iVar11,0,0);
  if (iVar11 != 0) {
    iVar11 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bdd4ec + 0xbdcae4 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    il2cpp_UnityEngine_GameObject___ctor(iVar11,**(undefined4 **)(_UNK_00bdd4f0 + 0xbdcafc /* -> 0x02b1f0c4: string "Tether" */),0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = il2cpp_UnityEngine_GameObject__get_transform(iVar11,0);
    *piVar9 = iVar11;
    thunk_FUN_00a42ab8(piVar9,iVar11);
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_b0,param_2,0);
  iVar11 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xa4) = uStack_a8;
  *(undefined8 *)(param_1 + 0x9c) /* this->previousFrame */ = uStack_b0;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar11,param_3,param_4,param_5,0);
  iVar11 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x90) /* this->webAttachPoint */ = param_3;
  *(undefined4 *)(param_1 + 0x94) = param_4;
  *(undefined4 *)(param_1 + 0x98) = param_5;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar11,0);
  fVar17 = fStack_88;
  fVar16 = fStack_8c;
  fVar15 = fStack_90;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
  fVar18 = fStack_88;
  fVar14 = fStack_8c;
  fVar5 = fStack_90;
  pcVar10 = (char *)(_UNK_00bdd4f4 + 0xbdcbf8 /* -> 0x02c1ea49 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4f8 + 0xbdcc0c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar10 = '\x01';
  }
  pcVar10 = (char *)(_UNK_00bdd4fc + 0xbdcc20 /* -> 0x02c1ea4b */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd500 + 0xbdcc34 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar10 = '\x01';
  }
  fVar17 = fVar17 - fVar18;
  fVar16 = fVar16 - fVar14;
  fVar15 = fVar15 - fVar5;
  if (*(int *)(**(int **)(_UNK_00bdd504 + 0xbdcc54 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar5 = _UNK_00bdcc94 /* 1e-05f */;
  fVar14 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17);
  if (fVar14 <= _UNK_00bdcc94 /* 1e-05f */) {
    pfVar8 = *(float **)(**(int **)(_UNK_00bdd508 + 0xbdccb0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar14 = *pfVar8;
    fVar18 = pfVar8[1];
    fVar19 = pfVar8[2];
  }
  else {
    fVar19 = fVar17 / fVar14;
    fVar18 = fVar16 / fVar14;
    fVar14 = fVar15 / fVar14;
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_90,param_2,0);
  fStack_70 = 0.0;
  fStack_6c = fStack_8c * _UNK_00bdcc98 /* 0.0174533f */;
  fStack_68 = 0.0;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_90,&fStack_70,0);
  uVar7 = uStack_84;
  fVar6 = fStack_88;
  fVar3 = fStack_8c;
  fVar2 = fStack_90;
  pcVar10 = (char *)(_UNK_00bdd50c + 0xbdcd34 /* -> 0x02c1ea4a */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd510 + 0xbdcd4c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar10 = '\x01';
  }
  iVar11 = *(int *)(**(int **)(_UNK_00bdd514 + 0xbdcd64 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  il2cpp_UnityEngine_Quaternion__op_Multiply
            (&fStack_90,fVar2,fVar3,fVar6,uVar7,*(undefined4 *)(iVar11 + 0x48),
             *(undefined4 *)(iVar11 + 0x4c),*(undefined4 *)(iVar11 + 0x50),0);
  il2cpp_Utilities__ProjectVectorOnPlane
            (&fStack_90,fVar14,fVar18,fVar19,fStack_90,fStack_8c,fStack_88,0);
  fStack_70 = fStack_90;
  fStack_6c = fStack_8c;
  fStack_68 = fStack_88;
  fStack_7c = fVar15;
  fStack_78 = fVar16;
  fStack_74 = fVar17;
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_90,&fStack_70,&fStack_7c,0);
  fStack_a0 = fStack_90;
  fStack_9c = fStack_8c;
  fStack_98 = fStack_88;
  uStack_94 = uStack_84;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_70,param_2,0);
  fVar15 = fStack_6c;
  il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&fStack_70,&fStack_a0,0);
  il2cpp_UnityEngine_Quaternion__Internal_MakePositive
            (&fStack_70,fStack_70 * _UNK_00bdcc9c /* 57.2958f */,fStack_6c * _UNK_00bdcc9c /* 57.2958f */,
             fStack_68 * _UNK_00bdcc9c /* 57.2958f */,0);
  fVar16 = fStack_68;
  iVar11 = *piVar9;
  piVar12 = *(int **)(_UNK_00bdd518 + 0xbdce78 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,0,fVar15,fVar16,0);
  iVar11 = *piVar9;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_70,iVar11,0);
  fVar17 = (float)il2cpp_Utilities__ExactEulerAngles(fStack_6c,1,0);
  iVar11 = *(int *)(param_1 + 8);
  *(float *)(param_1 + 0x88) /* this->_tetherLerp */ = fVar17;
  *(float *)(param_1 + 0xac) = fVar17 + *(float *)(param_1 + 0x24) /* this->maxSwingAngle */;
  *(float *)(param_1 + 0xa8) /* this->rotationClamp */ = fVar17 - *(float *)(param_1 + 0x24) /* this->maxSwingAngle */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar11,0);
  fVar18 = fStack_68;
  fVar14 = fStack_6c;
  fVar17 = fStack_70;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,param_2,0);
  fVar3 = fStack_68;
  fVar2 = fStack_6c;
  fVar19 = fStack_70;
  pcVar10 = (char *)(_UNK_00bdd51c + 0xbdcf38 /* -> 0x02c1ea46 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd520 + 0xbdcf54 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar10 = '\x01';
  }
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar17 = SQRT((fVar14 - fVar2) * (fVar14 - fVar2) + (fVar17 - fVar19) * (fVar17 - fVar19) +
                (fVar18 - fVar3) * (fVar18 - fVar3));
  fVar14 = fVar17 * _UNK_00bdcca0 /* 0.35f */;
  *(float *)(param_1 + 0x18) /* this->tetherLength */ = fVar17;
  *(float *)(param_1 + 0x3c) /* this->groundSafeCastHeight */ = fVar14;
  if (0.0 < *(float *)(param_1 + 0x34) /* this->swingAssist */) {
    iVar11 = *piVar9;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,0,fVar15,0,0);
    iVar11 = *piVar9;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
    fVar18 = fStack_88;
    fVar14 = fStack_8c;
    fVar17 = fStack_90;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_90,iVar11,fVar17,fVar14,fVar18,0);
    fVar17 = fStack_90;
    iVar11 = *(int *)(param_1 + 8);
    iVar13 = *(int *)(param_1 + 0xc) /* this->sub_tether */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar11,0);
    fVar19 = fStack_88;
    fVar18 = fStack_8c;
    fVar14 = fStack_90;
    iVar11 = *piVar9;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_90,iVar11,0);
    fVar2 = fVar17 * fStack_90;
    fVar3 = fVar17 * fStack_8c;
    fVar17 = fVar17 * fStack_88;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position
              (iVar13,fVar14 + fVar2,fVar18 + fVar3,fVar19 + fVar17,0);
    iVar11 = *(int *)(param_1 + 0xc) /* this->sub_tether */;
    pcVar10 = (char *)(_UNK_00bdd524 + 0xbdd0e0 /* -> 0x02c1ea43 */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdd528 + 0xbdd0f4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar10 = '\x01';
    }
    iVar13 = *(int *)(**(int **)(_UNK_00bdd52c + 0xbdd108 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar17 = *(float *)(iVar13 + 0x18);
    fVar18 = *(float *)(iVar13 + 0x1c);
    fVar14 = *(float *)(iVar13 + 0x20);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_90,param_2,0);
    fVar14 = fVar14 * fStack_8c;
    fVar18 = fVar18 * fStack_8c;
    fVar17 = fVar17 * fStack_8c;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,fVar17,fVar18,fVar14,0);
    iVar11 = *piVar9;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,0,fVar15,fVar16,0);
    iVar11 = *(int *)(param_1 + 0xc) /* this->sub_tether */;
    fVar15 = *(float *)(param_1 + 0x18) /* this->tetherLength */;
    piVar12 = *(int **)(_UNK_00bdd530 + 0xbdd1cc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar11,0);
    fVar16 = fStack_88;
    uVar20 = CONCAT44(fStack_8c,fStack_90);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
    fVar17 = fStack_88;
    uVar4 = CONCAT44(fStack_8c,fStack_90);
    pcVar10 = (char *)(_UNK_00bdd534 + 0xbdd21c /* -> 0x02c1ea46 */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdd538 + 0xbdd230 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar10 = '\x01';
    }
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar20 = FloatVectorSub(uVar20,uVar4,2,0x20);
    fVar14 = *(float *)(param_1 + 0x34) /* this->swingAssist */;
    uVar20 = FloatVectorMult(uVar20,uVar20,2,0x20);
    bVar1 = fVar14 < 0.0;
    if (1.0 < fVar14) {
      fVar14 = 1.0;
    }
    if (bVar1) {
      fVar14 = _UNK_00bdd4d4 /* 0x00000000 */;
    }
    *(float *)(param_1 + 0x18) /* this->tetherLength */ =
         fVar15 + (SQRT((float)uVar20 + (float)((ulonglong)uVar20 >> 0x20) +
                        (fVar16 - fVar17) * (fVar16 - fVar17)) - fVar15) * fVar14;
  }
  iVar11 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0x50);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(param_1 + 0x10) /* this->fuser */;
  fVar15 = *(float *)(param_1 + 0x18) /* this->tetherLength */;
  if (*(float *)(iVar11 + 0x1c) < 8.0) {
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar13 + 0x50);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(param_1 + 0x10) /* this->fuser */;
    fVar15 = fVar15 - (8.0 - *(float *)(iVar11 + 0x1c));
    *(float *)(param_1 + 0x18) /* this->tetherLength */ = fVar15;
  }
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar13 + 0x54);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar16 = *(float *)(param_1 + 0x18) /* this->tetherLength */ + *(float *)(param_1 + 0x18) /* this->tetherLength */;
  iVar13 = *(int *)(param_1 + 8);
  *(float *)(param_1 + 0xb0) /* this->tetherLengthNormalized */ = fVar15 / *(float *)(iVar11 + 0x14);
  bVar1 = fVar16 < 1.0;
  if (2.0 < fVar16) {
    fVar16 = 2.0;
  }
  if (bVar1) {
    fVar16 = 1.0;
  }
  *(float *)(param_1 + 0xb4) /* this->swingAnimMultiplier */ = fVar16;
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar13,0);
  fVar17 = fStack_88;
  fVar16 = fStack_8c;
  fVar15 = fStack_90;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
  fVar19 = fStack_88;
  fVar18 = fStack_8c;
  fVar14 = fStack_90;
  pcVar10 = (char *)(_UNK_00bdd53c + 0xbdd3b4 /* -> 0x02c1ea49 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd540 + 0xbdd3c8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar10 = '\x01';
  }
  pcVar10 = (char *)(_UNK_00bdd544 + 0xbdd3dc /* -> 0x02c1ea4b */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd548 + 0xbdd3f0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar10 = '\x01';
  }
  fVar17 = fVar17 - fVar19;
  fVar16 = fVar16 - fVar18;
  fVar15 = fVar15 - fVar14;
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar14 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17);
  if (fVar14 <= fVar5) {
    pfVar8 = *(float **)(**(int **)(_UNK_00bdd54c + 0xbdd450 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar15 = *pfVar8;
    fVar16 = pfVar8[1];
    fVar17 = pfVar8[2];
  }
  else {
    fVar17 = fVar17 / fVar14;
    fVar16 = fVar16 / fVar14;
    fVar15 = fVar15 / fVar14;
  }
  iVar11 = *piVar9;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_90,iVar11,0);
  *(float *)(param_1 + 0x2c) /* this->swingTime */ = fVar16 * fStack_8c + fVar15 * fStack_90 + fVar17 * fStack_88;
  iVar11 = il2cpp_FuserTracker__get_Current(0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar11,0,0);
  return;
}


