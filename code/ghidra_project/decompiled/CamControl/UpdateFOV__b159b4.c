// CamControl::UpdateFOV
// ELF VA: 0xb159b4  (Ghidra address 0xb259b4, image base 0x10000)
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

float il2cpp_CamControl__UpdateFOV(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  float *pfVar13;
  char *pcVar14;
  int iVar15;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined8 unaff_d9;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d10;
  ulonglong uVar21;
  float fVar22;
  float fVar23;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  
  pcVar14 = (char *)(iRam00b25b40 + 0xb259cc);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam00b25b44 + 0xb259e0));
    *pcVar14 = '\x01';
  }
  iVar15 = *(int *)(param_1 + 0x38) /* this->fuser */;
  fVar20 = *(float *)(param_1 + 0xa8) /* this->_velFOV */;
  if (iVar15 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar7 = (float)il2cpp_FuserController__Velocity(iVar15,0);
  fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar11 = fRam00b25b3c;
  uVar18 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fRam00b25b3c);
  uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3f800000);
  fVar8 = fVar8 * 7.0;
  iVar15 = *(int *)(param_1 + 0x54) /* this->currentProperties */;
  fVar22 = fVar8;
  if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
    fVar22 = 1.0;
  }
  if (fVar8 < 0.0) {
    fVar22 = fRam00b25b3c;
  }
  fVar20 = fVar20 + (fVar7 - fVar20) * fVar22;
  uVar21 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar20);
  *(float *)(param_1 + 0xa8) /* this->_velFOV */ = fVar20;
  iVar9 = iVar15;
  if (iVar15 == 0) {
    thunk_FUN_00a84e44();
    iVar9 = *(int *)(param_1 + 0x54) /* this->currentProperties */;
    if (iVar9 == 0) {
      iVar15 = thunk_FUN_00a84e44();
      pcVar14 = (char *)(_UNK_00b26418 + 0xb25b68 /* -> 0x02c1ea57 */);
      uStack_98 = uVar17;
      uStack_90 = uVar18;
      uStack_88 = uVar21;
      if (*pcVar14 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2641c + 0xb25b7c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
        *pcVar14 = '\x01';
      }
      if (*(char *)(iVar15 + 0x31) == '\0') {
        iVar9 = *(int *)(iVar15 + 0x4c);
        uVar12 = il2cpp_UnityEngine_Time__get_deltaTime(0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_ValuePulseModifier__Update(iVar9,uVar12,0);
        if (*(char *)(iVar15 + 0x32) == '\0') {
          if (((*(char *)(iVar15 + 0x30) == '\0') &&
              (*(float *)(iVar15 + 0x90) < 1.0 == NAN(*(float *)(iVar15 + 0x90)))) &&
             (fVar20 = (float)il2cpp_UnityEngine_Time__get_timeScale(0),
             fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20))) {
            fVar20 = *(float *)(iVar15 + 0x18);
            iVar9 = il2cpp_InputManager__get_Input(0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_InputManager__RStick(&uStack_a8,iVar9,0);
            fVar11 = *(float *)(iVar15 + 0x14);
            *(float *)(iVar15 + 0x18) =
                 fVar20 + uStack_a8._4_4_ * *(float *)(iVar15 + 0x44) * *(float *)(iVar15 + 0x74);
            iVar9 = il2cpp_InputManager__get_Input(0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_InputManager__RStick(&uStack_a8,iVar9,0);
            *(float *)(iVar15 + 0x14) =
                 fVar11 + (float)uStack_a8 * *(float *)(iVar15 + 0x44) * *(float *)(iVar15 + 0x74);
          }
          fVar20 = *(float *)(iVar15 + 0x14);
          fVar22 = *(float *)(iVar15 + 0x18);
          fVar11 = *(float *)(iVar15 + 0x1c);
          fVar7 = *(float *)(iVar15 + 0x20);
          uVar12 = *(undefined4 *)(iVar15 + 0x50);
          if (*(int *)(**(int **)(_UNK_00b2642c + 0xb25f24 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar9 = il2cpp_UnityEngine_Object__op_Inequality(uVar12,0,0);
          if (iVar9 == 0) {
            fVar23 = *(float *)(iVar15 + 0x98);
            fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
            fVar8 = fVar8 * 3.0;
            bVar1 = fVar8 < 0.0;
            if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
              fVar8 = 1.0;
            }
            if (bVar1) {
              fVar8 = FLOAT_00b2640c /* 0g */;
            }
            *(float *)(iVar15 + 0x98) = fVar23 + (FLOAT_00b2640c /* 0g */ - fVar23) * fVar8;
          }
          else {
            iVar9 = *(int *)(iVar15 + 0x50);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&uStack_a8,iVar9,0);
            fVar8 = (float)uStack_a8;
            fVar23 = uStack_a8._4_4_;
            fVar19 = (float)uStack_a0;
            iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&uStack_a8,iVar9,0);
            fVar16 = (float)uStack_a8;
            fVar5 = uStack_a8._4_4_;
            fVar6 = (float)uStack_a0;
            pcVar14 = (char *)(_UNK_00b26430 + 0xb25fc0 /* -> 0x02c1ea49 */);
            if (*pcVar14 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00b26434 + 0xb25fd4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
              *pcVar14 = '\x01';
            }
            pcVar14 = (char *)(_UNK_00b26438 + 0xb25fe8 /* -> 0x02c1ea4b */);
            if (*pcVar14 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00b2643c + 0xb25ffc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
              *pcVar14 = '\x01';
            }
            fVar19 = fVar19 - fVar6;
            fVar23 = fVar23 - fVar5;
            fVar8 = fVar8 - fVar16;
            if (*(int *)(**(int **)(_UNK_00b26440 + 0xb2601c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            fVar16 = SQRT(fVar23 * fVar23 + fVar8 * fVar8 + fVar19 * fVar19);
            if (fVar16 == FLOAT_00b26410 /* 1e-05g */ ||
                fVar16 < FLOAT_00b26410 /* 1e-05g */ != (NAN(fVar16) || NAN(FLOAT_00b26410 /* 1e-05g */))) {
              pfVar13 = *(float **)(**(int **)(_UNK_00b26444 + 0xb260b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
              fVar8 = *pfVar13;
              fVar23 = pfVar13[1];
              fVar19 = pfVar13[2];
            }
            else {
              fVar19 = fVar19 / fVar16;
              fVar23 = fVar23 / fVar16;
              fVar8 = fVar8 / fVar16;
            }
            iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_forward(&uStack_a8,iVar9,0);
            fVar8 = fVar23 * uStack_a8._4_4_ + fVar8 * (float)uStack_a8 + fVar19 * (float)uStack_a0;
            bVar1 = fVar8 < 0.0;
            if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
              fVar8 = 1.0;
            }
            fVar8 = fVar8 * 10.0;
            if (bVar1) {
              fVar8 = FLOAT_00b2640c /* 0g */;
            }
            *(float *)(iVar15 + 0x98) = fVar8;
          }
          iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
          iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_rotation(&uStack_a8,iVar10,0);
          uVar18 = uStack_a0;
          uVar17 = uStack_a8;
          uStack_b8 = CONCAT44(fVar20 * FLOAT_00b26414 /* 0.0174533g */,(fVar22 + fVar7) * FLOAT_00b26414 /* 0.0174533g */);
          uStack_b0 = CONCAT44(uStack_b0._4_4_,fVar11 * FLOAT_00b26414 /* 0.0174533g */);
          il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_a8,&uStack_b8,0);
          fVar20 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
          uStack_b8 = uStack_a8;
          uStack_b0 = uStack_a0;
          uStack_a8 = uVar17;
          uStack_a0 = uVar18;
          il2cpp_UnityEngine_Quaternion__Internal_Slerp
                    (&uStack_c8,&uStack_a8,&uStack_b8,fVar20 * 10.0,0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_rotation
                    (iVar9,(undefined4)uStack_c8,uStack_c8._4_4_,uStack_c0,uStack_bc,0);
          iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
          il2cpp_CamControl__OrbitPosition(&uStack_a8,iVar15);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_position
                    (iVar9,(float)uStack_a8,uStack_a8._4_4_,(float)uStack_a0,0);
          fVar23 = *(float *)(iVar15 + 0x94);
          fVar22 = (float)il2cpp_CamControl__UpdateFOV(iVar15);
          fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
          fVar20 = FLOAT_00b2640c /* 0g */;
          fVar19 = *(float *)(iVar15 + 0xa0);
          cVar2 = *(char *)(iVar15 + 0x34);
          fVar7 = fVar7 * 8.0;
          fVar8 = 1.0;
          fVar11 = fVar7;
          if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
            fVar11 = fVar8;
          }
          if (fVar7 < 0.0) {
            fVar11 = FLOAT_00b2640c /* 0g */;
          }
          *(float *)(iVar15 + 0x94) = fVar23 + (fVar22 - fVar23) * fVar11;
          fVar22 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
          fVar7 = *(float *)(iVar15 + 0x78);
          fVar22 = fVar22 * 4.0;
          fVar11 = fVar20;
          if (cVar2 == '\0') {
            fVar11 = 1.0;
          }
          fVar23 = fVar22;
          if (fVar22 != 1.0 && fVar22 < 1.0 == NAN(fVar22)) {
            fVar23 = fVar8;
          }
          if (fVar22 < 0.0) {
            fVar23 = fVar20;
          }
          *(float *)(iVar15 + 0xa0) = fVar19 + (fVar11 - fVar19) * fVar23;
          iVar9 = il2cpp_Fuser__get_Current(0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          fVar23 = *(float *)(iVar15 + 0x7c);
          cVar2 = *(char *)(iVar9 + 0x51);
          fVar22 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
          fVar22 = fVar22 * 8.0;
          fVar11 = fVar20;
          if (cVar2 == '\0') {
            fVar11 = fVar7;
          }
          fVar7 = fVar22;
          if (fVar22 != 1.0 && fVar22 < 1.0 == NAN(fVar22)) {
            fVar7 = fVar8;
          }
          if (fVar22 < 0.0) {
            fVar7 = fVar20;
          }
          fVar23 = fVar23 + (fVar11 - fVar23) * fVar7;
          *(float *)(iVar15 + 0x7c) = fVar23;
          if (*(char *)(iVar15 + 0x33) == '\0') {
            iVar10 = *(int *)(iVar15 + 0x4c);
            iVar9 = *(int *)(iVar15 + 0x10);
            fVar20 = *(float *)(iVar15 + 0x94);
            if (iVar10 == 0) {
              thunk_FUN_00a84e44();
            }
            fVar11 = *(float *)(iVar10 + 0x14);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Camera__set_fieldOfView(iVar9,fVar23 + fVar20 + fVar11,0);
          }
          iVar9 = il2cpp_Fuser__get_Current(0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar12 = *(undefined4 *)(iVar9 + 0x10);
          il2cpp_CamControl__UpdateCameraProperties(iVar15,uVar12);
          il2cpp_CamControl__UpdateOriginOffset(iVar15,uVar12);
          fVar20 = (float)il2cpp_CamControl__PitchLock(iVar15,uVar12);
          *(float *)(iVar15 + 0x18) = fVar20;
        }
        else {
          iVar9 = *(int *)(iVar15 + 0x10);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          fVar20 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar9,0);
          *(float *)(iVar15 + 0x94) = fVar20 - *(float *)(iVar15 + 0x78);
        }
      }
      else {
        iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
        iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_rotation(&uStack_a8,iVar10,0);
        iVar10 = *(int *)(iVar15 + 0x38);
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
        il2cpp_UnityEngine_Transform__get_position(&uStack_a8,iVar10,0);
        fVar20 = (float)uStack_a8;
        fVar11 = uStack_a8._4_4_;
        fVar22 = (float)uStack_a0;
        iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar15,0);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_a8,iVar10,0);
        pcVar14 = (char *)(_UNK_00b26420 + 0xb25c88 /* -> 0x02c1ea43 */);
        uStack_c8 = 0;
        uStack_c0 = 0;
        uStack_b8 = CONCAT44(fVar11 - uStack_a8._4_4_,fVar20 - (float)uStack_a8);
        uStack_b0 = CONCAT44(uStack_b0._4_4_,fVar22 - (float)uStack_a0);
        if (*pcVar14 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00b26424 + 0xb25cb0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar14 = '\x01';
        }
        iVar10 = *(int *)(**(int **)(_UNK_00b26428 + 0xb25cd8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
        uStack_c8 = *(undefined8 *)(iVar10 + 0x18);
        uStack_c0 = *(undefined4 *)(iVar10 + 0x20);
        il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_a8,&uStack_b8,&uStack_c8,0);
        fVar20 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        uStack_b8 = uStack_a8;
        uStack_b0 = uStack_a0;
        il2cpp_UnityEngine_Quaternion__Internal_Slerp
                  (&uStack_c8,&uStack_a8,&uStack_b8,fVar20 * 5.0,0);
        uVar4 = uStack_c0;
        uVar12 = (undefined4)uStack_c8;
        uVar3 = uStack_c8._4_4_;
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_rotation(iVar9,uVar12,uVar3,uVar4,uStack_bc,0);
        iVar15 = *(int *)(iVar15 + 0x10);
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar11 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar15,0);
        fVar20 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        bVar1 = fVar20 < 0.0;
        if (fVar20 != 1.0 && fVar20 < 1.0 == NAN(fVar20)) {
          fVar20 = 1.0;
        }
        if (bVar1) {
          fVar20 = FLOAT_00b260a4 /* 0g */;
        }
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar20 = (float)il2cpp_UnityEngine_Camera__set_fieldOfView
                                  (iVar15,fVar11 + (20.0 - fVar11) * fVar20,0);
      }
      return fVar20;
    }
    uVar21 = (ulonglong)*(uint *)(param_1 + 0xa8) /* this->_velFOV */;
  }
  fVar22 = *(float *)(iVar9 + 0x1c);
  fVar20 = *(float *)(iVar15 + 0x18);
  iVar15 = il2cpp_Fuser__get_Current(0);
  if (iVar15 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar20 = fVar20 + (float)uVar21 * fVar22;
  if (*(char *)(iVar15 + 0x22) != '\0') {
    iVar15 = *(int *)(param_1 + 0x38) /* this->fuser */;
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar15 = *(int *)(iVar15 + 0x10);
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar22 = (float)il2cpp_UnityEngine_Animator__GetFloat
                              (iVar15,**(undefined4 **)(iRam00b25b48 + 0xb25ad4),0);
    fVar20 = fVar20 + fVar22 * -3.0;
  }
  fVar22 = *(float *)(param_1 + 0x90) /* this->_cutsceneLerp */;
  if (fVar22 <= 1.0) {
    bVar1 = fVar22 < 0.0;
    if (fVar22 != 1.0 && fVar22 < 1.0 == NAN(fVar22)) {
      fVar22 = 1.0;
    }
    if (bVar1) {
      fVar22 = fVar11;
    }
    fVar20 = *(float *)(param_1 + 0x8c) /* this->_cutsenceFOV */ + fVar22 * (fVar20 - *(float *)(param_1 + 0x8c) /* this->_cutsenceFOV */);
  }
  return fVar20 + *(float *)(param_1 + 0x98) /* this->_parallelFOV */;
}


