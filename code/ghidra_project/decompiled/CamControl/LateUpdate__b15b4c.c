// CamControl::LateUpdate
// ELF VA: 0xb15b4c  (Ghidra address 0xb25b4c, image base 0x10000)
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

void il2cpp_CamControl__LateUpdate(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float *pfVar14;
  char *pcVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  pcVar15 = (char *)(_UNK_00b26418 + 0xb25b68 /* -> 0x02c1ea57 */);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2641c + 0xb25b7c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar15 = '\x01';
  }
  if (*(char *)(param_1 + 0x31) /* this->_deadCam */ == '\0') {
    iVar9 = *(int *)(param_1 + 0x4c) /* this->DynamicFOV */;
    uVar13 = il2cpp_UnityEngine_Time__get_deltaTime(0);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ValuePulseModifier__Update(iVar9,uVar13,0);
    if (*(char *)(param_1 + 0x32) /* this->_cutscene */ == '\0') {
      if (*(char *)(param_1 + 0x30) /* this->_dontRotate */ == '\0') {
        if (*(float *)(param_1 + 0x90) /* this->_cutsceneLerp */ < 1.0 == NAN(*(float *)(param_1 + 0x90) /* this->_cutsceneLerp */)) {
          fVar11 = (float)il2cpp_UnityEngine_Time__get_timeScale(0);
          if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
            fVar11 = *(float *)(param_1 + 0x18) /* this->pitch */;
            iVar9 = il2cpp_InputManager__get_Input(0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_InputManager__RStick(&uStack_70,iVar9,0);
            fVar12 = *(float *)(param_1 + 0x14) /* this->yaw */;
            *(float *)(param_1 + 0x18) /* this->pitch */ =
                 fVar11 + uStack_70._4_4_ * *(float *)(param_1 + 0x44) /* this->sensitive */ * *(float *)(param_1 + 0x74) /* this->_optionSensitivity */;
            iVar9 = il2cpp_InputManager__get_Input(0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_InputManager__RStick(&uStack_70,iVar9,0);
            *(float *)(param_1 + 0x14) /* this->yaw */ =
                 fVar12 + (float)uStack_70 * *(float *)(param_1 + 0x44) /* this->sensitive */ * *(float *)(param_1 + 0x74) /* this->_optionSensitivity */
            ;
          }
        }
      }
      fVar11 = *(float *)(param_1 + 0x14) /* this->yaw */;
      fVar18 = *(float *)(param_1 + 0x18) /* this->pitch */;
      fVar12 = *(float *)(param_1 + 0x1c) /* this->roll */;
      fVar19 = *(float *)(param_1 + 0x20) /* this->swingPitch */;
      uVar13 = *(undefined4 *)(param_1 + 0x50) /* this->ParallelTarget */;
      if (*(int *)(**(int **)(_UNK_00b2642c + 0xb25f24 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar9 = il2cpp_UnityEngine_Object__op_Inequality(uVar13,0,0);
      if (iVar9 == 0) {
        fVar21 = *(float *)(param_1 + 0x98) /* this->_parallelFOV */;
        fVar20 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar20 = fVar20 * 3.0;
        bVar1 = fVar20 < 0.0;
        if (fVar20 != 1.0 && fVar20 < 1.0 == NAN(fVar20)) {
          fVar20 = 1.0;
        }
        if (bVar1) {
          fVar20 = FLOAT_00b2640c /* 0g */;
        }
        *(float *)(param_1 + 0x98) /* this->_parallelFOV */ = fVar21 + (FLOAT_00b2640c /* 0g */ - fVar21) * fVar20;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x50) /* this->ParallelTarget */;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar9,0);
        fVar20 = (float)uStack_70;
        fVar21 = uStack_70._4_4_;
        fVar17 = (float)uStack_68;
        iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar9,0);
        fVar16 = (float)uStack_70;
        fVar6 = uStack_70._4_4_;
        fVar7 = (float)uStack_68;
        pcVar15 = (char *)(_UNK_00b26430 + 0xb25fc0 /* -> 0x02c1ea49 */);
        if (*pcVar15 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b26434 + 0xb25fd4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar15 = '\x01';
        }
        pcVar15 = (char *)(_UNK_00b26438 + 0xb25fe8 /* -> 0x02c1ea4b */);
        if (*pcVar15 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b2643c + 0xb25ffc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar15 = '\x01';
        }
        fVar17 = fVar17 - fVar7;
        fVar21 = fVar21 - fVar6;
        fVar20 = fVar20 - fVar16;
        if (*(int *)(**(int **)(_UNK_00b26440 + 0xb2601c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        fVar16 = SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar17 * fVar17);
        if (fVar16 == FLOAT_00b26410 /* 1e-05g */ ||
            fVar16 < FLOAT_00b26410 /* 1e-05g */ != (NAN(fVar16) || NAN(FLOAT_00b26410 /* 1e-05g */))) {
          pfVar14 = *(float **)(**(int **)(_UNK_00b26444 + 0xb260b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          fVar20 = *pfVar14;
          fVar21 = pfVar14[1];
          fVar17 = pfVar14[2];
        }
        else {
          fVar17 = fVar17 / fVar16;
          fVar21 = fVar21 / fVar16;
          fVar20 = fVar20 / fVar16;
        }
        iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_forward(&uStack_70,iVar9,0);
        fVar20 = fVar21 * uStack_70._4_4_ + fVar20 * (float)uStack_70 + fVar17 * (float)uStack_68;
        bVar1 = fVar20 < 0.0;
        if (fVar20 != 1.0 && fVar20 < 1.0 == NAN(fVar20)) {
          fVar20 = 1.0;
        }
        fVar20 = fVar20 * 10.0;
        if (bVar1) {
          fVar20 = FLOAT_00b2640c /* 0g */;
        }
        *(float *)(param_1 + 0x98) /* this->_parallelFOV */ = fVar20;
      }
      iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_rotation(&uStack_70,iVar10,0);
      uVar8 = uStack_68;
      uVar5 = uStack_70;
      uStack_80 = CONCAT44(fVar11 * FLOAT_00b26414 /* 0.0174533g */,(fVar18 + fVar19) * FLOAT_00b26414 /* 0.0174533g */);
      uStack_78 = CONCAT44(uStack_78._4_4_,fVar12 * FLOAT_00b26414 /* 0.0174533g */);
      il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_70,&uStack_80,0);
      fVar11 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      uStack_80 = uStack_70;
      uStack_78 = uStack_68;
      uStack_70 = uVar5;
      uStack_68 = uVar8;
      il2cpp_UnityEngine_Quaternion__Internal_Slerp
                (&uStack_90,&uStack_70,&uStack_80,fVar11 * 10.0,0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_rotation
                (iVar9,(undefined4)uStack_90,uStack_90._4_4_,uStack_88,uStack_84,0);
      iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      il2cpp_CamControl__OrbitPosition(&uStack_70,param_1);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_position
                (iVar9,(float)uStack_70,uStack_70._4_4_,(float)uStack_68,0);
      fVar21 = *(float *)(param_1 + 0x94) /* this->_smoothFOV */;
      fVar18 = (float)il2cpp_CamControl__UpdateFOV(param_1);
      fVar19 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar11 = FLOAT_00b2640c /* 0g */;
      fVar17 = *(float *)(param_1 + 0xa0) /* this->_smoothCollider */;
      cVar2 = *(char *)(param_1 + 0x34) /* this->ignoreColliders */;
      fVar19 = fVar19 * 8.0;
      fVar20 = 1.0;
      fVar12 = fVar19;
      if (fVar19 != 1.0 && fVar19 < 1.0 == NAN(fVar19)) {
        fVar12 = fVar20;
      }
      if (fVar19 < 0.0) {
        fVar12 = FLOAT_00b2640c /* 0g */;
      }
      *(float *)(param_1 + 0x94) /* this->_smoothFOV */ = fVar21 + (fVar18 - fVar21) * fVar12;
      fVar18 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar19 = *(float *)(param_1 + 0x78) /* this->_optionFOV */;
      fVar18 = fVar18 * 4.0;
      fVar12 = fVar11;
      if (cVar2 == '\0') {
        fVar12 = 1.0;
      }
      fVar21 = fVar18;
      if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
        fVar21 = fVar20;
      }
      if (fVar18 < 0.0) {
        fVar21 = fVar11;
      }
      *(float *)(param_1 + 0xa0) /* this->_smoothCollider */ = fVar17 + (fVar12 - fVar17) * fVar21;
      iVar9 = il2cpp_Fuser__get_Current(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar21 = *(float *)(param_1 + 0x7c) /* this->_optionFOVLerp */;
      cVar2 = *(char *)(iVar9 + 0x51);
      fVar18 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
      fVar18 = fVar18 * 8.0;
      fVar12 = fVar11;
      if (cVar2 == '\0') {
        fVar12 = fVar19;
      }
      fVar19 = fVar18;
      if (fVar18 != 1.0 && fVar18 < 1.0 == NAN(fVar18)) {
        fVar19 = fVar20;
      }
      if (fVar18 < 0.0) {
        fVar19 = fVar11;
      }
      fVar21 = fVar21 + (fVar12 - fVar21) * fVar19;
      *(float *)(param_1 + 0x7c) /* this->_optionFOVLerp */ = fVar21;
      if (*(char *)(param_1 + 0x33) /* this->_disableFOV */ == '\0') {
        iVar10 = *(int *)(param_1 + 0x4c) /* this->DynamicFOV */;
        iVar9 = *(int *)(param_1 + 0x10) /* this->mainCam */;
        fVar11 = *(float *)(param_1 + 0x94) /* this->_smoothFOV */;
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar12 = *(float *)(iVar10 + 0x14);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Camera__set_fieldOfView(iVar9,fVar21 + fVar11 + fVar12,0);
      }
      iVar9 = il2cpp_Fuser__get_Current(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar13 = *(undefined4 *)(iVar9 + 0x10);
      il2cpp_CamControl__UpdateCameraProperties(param_1,uVar13);
      il2cpp_CamControl__UpdateOriginOffset(param_1,uVar13);
      uVar13 = il2cpp_CamControl__PitchLock(param_1,uVar13);
      *(undefined4 *)(param_1 + 0x18) /* this->pitch */ = uVar13;
    }
    else {
      iVar9 = *(int *)(param_1 + 0x10) /* this->mainCam */;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar11 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar9,0);
      *(float *)(param_1 + 0x94) /* this->_smoothFOV */ = fVar11 - *(float *)(param_1 + 0x78) /* this->_optionFOV */;
    }
  }
  else {
    iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_70,iVar10,0);
    iVar10 = *(int *)(param_1 + 0x38) /* this->fuser */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar10 + 0x84);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar10,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar10,0);
    fVar11 = (float)uStack_70;
    fVar12 = uStack_70._4_4_;
    fVar18 = (float)uStack_68;
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_70,iVar10,0);
    pcVar15 = (char *)(_UNK_00b26420 + 0xb25c88 /* -> 0x02c1ea43 */);
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = CONCAT44(fVar12 - uStack_70._4_4_,fVar11 - (float)uStack_70);
    uStack_78 = CONCAT44(uStack_78._4_4_,fVar18 - (float)uStack_68);
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b26424 + 0xb25cb0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar15 = '\x01';
    }
    iVar10 = *(int *)(**(int **)(_UNK_00b26428 + 0xb25cd8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uStack_90 = *(undefined8 *)(iVar10 + 0x18);
    uStack_88 = *(undefined4 *)(iVar10 + 0x20);
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_70,&uStack_80,&uStack_90,0);
    fVar11 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    uStack_80 = uStack_70;
    uStack_78 = uStack_68;
    il2cpp_UnityEngine_Quaternion__Internal_Slerp(&uStack_90,&uStack_70,&uStack_80,fVar11 * 5.0,0);
    uVar4 = uStack_88;
    uVar13 = (undefined4)uStack_90;
    uVar3 = uStack_90._4_4_;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar9,uVar13,uVar3,uVar4,uStack_84,0);
    iVar9 = *(int *)(param_1 + 0x10) /* this->mainCam */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar12 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar9,0);
    fVar11 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    bVar1 = fVar11 < 0.0;
    if (fVar11 != 1.0 && fVar11 < 1.0 == NAN(fVar11)) {
      fVar11 = 1.0;
    }
    if (bVar1) {
      fVar11 = FLOAT_00b260a4 /* 0g */;
    }
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Camera__set_fieldOfView(iVar9,fVar12 + (20.0 - fVar12) * fVar11,0);
  }
  return;
}


