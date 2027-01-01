// FuserIK::ManualHeadIK
// ELF VA: 0xbc28c8  (Ghidra address 0xbd28c8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserIK) ----
//   FuserIK+0x8  fuser
//   FuserIK+0xc  transform
//   FuserIK+0x10  swingIk
//   FuserIK+0x14  mirror
//   FuserIK+0x18  _r_Hand
//   FuserIK+0x24  _l_Hand
//   FuserIK+0x30  _r_Hand_Weight
//   FuserIK+0x34  _l_Hand_Weight
//   FuserIK+0x38  smooth
//   FuserIK+0x3c  maxYaw
//   FuserIK+0x40  maxPitch
//   FuserIK+0x44  _initialLocalRot
//   FuserIK+0x54  headBone
//   FuserIK+0x58  neckBone
//   FuserIK+0x5c  _camera
//   FuserIK+0x60  _smoothHeadIK
//   FuserIK+0x70  _smoothNeckIK
//   FuserIK+0x80  _lookOnce
//   FuserIK+0x84  _lookWeight
//   FuserIK+0x88  neckRatio
//   FuserIK+0x8c  headRatio
//   FuserIK+0x90  fwdViewTimer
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

void il2cpp_FuserIK__ManualHeadIK(int param_1)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  undefined8 *puVar7;
  float *pfVar8;
  char *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  byte bVar12;
  byte bVar13;
  undefined8 *puVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  pcVar9 = (char *)(_UNK_00bd3200 + 0xbd28e8 /* -> 0x02c1eee9 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd3204 + 0xbd28fc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd3208 + 0xbd2908 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd320c + 0xbd2914 /* -> 0x02b1f030: string "Locomotion" */));
    *pcVar9 = '\x01';
  }
  iVar5 = il2cpp_Fuser__get_Current(0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar16 = FLOAT_00bd2c94 /* 0g */ /* 0g */;
  fVar22 = 5.0;
  if (*(char *)(iVar5 + 0x14) == '\0') {
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar5 + 0x19) == '\0') {
      iVar5 = il2cpp_Fuser__get_Current(0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar5 + 0x21) != '\0') {
        iVar5 = il2cpp_Fuser__get_Current(0);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar5 + 0x22) == '\0') {
          iVar5 = il2cpp_Fuser__get_Current(0);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(iVar5 + 0x58) == '\0') {
            bVar12 = 0;
            iVar5 = il2cpp_Fuser__get_Current(0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(int *)(iVar5 + 0x10) == 1) {
              iVar5 = *(int *)(param_1 + 8);
              if (iVar5 == 0) {
                thunk_FUN_00a84e44();
              }
              bVar12 = 0;
              iVar5 = il2cpp_FuserController__isNamePlaying
                                (iVar5,**(undefined4 **)(_UNK_00bd3210 + 0xbd30fc /* -> 0x02b1f030: string "Locomotion" */),0,0);
              if (iVar5 != 0) {
                iVar5 = *(int *)(param_1 + 8);
                if (iVar5 == 0) {
                  thunk_FUN_00a84e44();
                }
                iVar5 = *(int *)(iVar5 + 0x10);
                if (iVar5 == 0) {
                  thunk_FUN_00a84e44();
                }
                bVar12 = 0;
                fVar6 = (float)il2cpp_UnityEngine_Animator__GetFloat
                                         (iVar5,**(undefined4 **)(_UNK_00bd3214 + 0xbd3140 /* -> 0x02b1d654: string "Speed" */),0);
                if (fVar6 < FLOAT_00bd31fc /* 0.1g */ /* 0.1g */) {
                  bVar12 = 1;
                }
              }
            }
            bVar13 = 0;
            iVar5 = il2cpp_Fuser__get_Current(0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(int *)(iVar5 + 0x10) == 0x10) {
              iVar5 = *(int *)(param_1 + 8);
              if (iVar5 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar5 = *(int *)(iVar5 + 0x10);
              if (iVar5 == 0) {
                thunk_FUN_00a84e44();
              }
              bVar13 = 0;
              fVar6 = (float)il2cpp_UnityEngine_Animator__GetFloat
                                       (iVar5,**(undefined4 **)(_UNK_00bd3218 + 0xbd31b8 /* -> 0x02b1d654: string "Speed" */),0);
              if (fVar6 < FLOAT_00bd31fc /* 0.1g */ /* 0.1g */) {
                bVar13 = 1;
              }
            }
            if ((bool)(bVar12 | bVar13)) {
              fVar6 = *(float *)(param_1 + 0x90) /* this->fwdViewTimer */ /* this->fwdViewTimer */;
              fVar22 = 2.0;
              if (fVar6 == 3.0 || fVar6 < 3.0 != NAN(fVar6)) {
                fVar16 = 1.0;
              }
            }
          }
        }
      }
    }
  }
  iVar5 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_78,iVar5,0);
  iVar5 = *(int *)(param_1 + 0x5c) /* this->_camera */ /* this->_camera */;
  fVar6 = (float)uStack_78;
  fVar20 = uStack_78._4_4_;
  fVar18 = (float)uStack_70;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_78,iVar5,0);
  fVar19 = FLOAT_00bd2c94 /* 0g */ /* 0g */;
  if (fVar20 * uStack_78._4_4_ + fVar6 * (float)uStack_78 + fVar18 * (float)uStack_70 < -0.5) {
    fVar20 = *(float *)(param_1 + 0x90) /* this->fwdViewTimer */ /* this->fwdViewTimer */;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar19 = fVar20 + fVar6;
  }
  fVar21 = *(float *)(param_1 + 0x84) /* this->_lookWeight */ /* this->_lookWeight */;
  *(float *)(param_1 + 0x90) /* this->fwdViewTimer */ /* this->fwdViewTimer */ = fVar19;
  fVar20 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar18 = fVar16 - fVar21;
  fVar6 = fVar22 * fVar20;
  if (fVar18 < 0.0 != NAN(fVar18)) {
    fVar6 = -(fVar22 * fVar20);
  }
  if (fVar22 * fVar20 < ABS(fVar18)) {
    fVar16 = fVar21 + fVar6;
  }
  *(float *)(param_1 + 0x84) /* this->_lookWeight */ /* this->_lookWeight */ = fVar16;
  if (fVar16 <= 0.0) {
    *(undefined1 *)(param_1 + 0x80) /* this->_lookOnce */ /* this->_lookOnce */ = 0;
  }
  else {
    puVar7 = (undefined8 *)(param_1 + 0x60) /* this->_smoothHeadIK */ /* this->_smoothHeadIK */;
    puVar14 = (undefined8 *)(param_1 + 0x70) /* this->_smoothNeckIK */ /* this->_smoothNeckIK */;
    if (*(char *)(param_1 + 0x80) /* this->_lookOnce */ /* this->_lookOnce */ == '\0') {
      iVar5 = *(int *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */;
      *(undefined1 *)(param_1 + 0x80) /* this->_lookOnce */ /* this->_lookOnce */ = 1;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localRotation(&uStack_78,iVar5,0);
      uVar10 = *(undefined4 *)(param_1 + 0x58) /* this->neckBone */ /* this->neckBone */;
      iVar5 = **(int **)(_UNK_00bd321c + 0xbd2aa8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      *puVar7 = uStack_78;
      *(undefined8 *)(param_1 + 0x68) = uStack_70;
      if (*(int *)(iVar5 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Implicit(uVar10,0);
      if (iVar5 != 0) {
        iVar5 = *(int *)(param_1 + 0x58) /* this->neckBone */ /* this->neckBone */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_localRotation(&uStack_78,iVar5,0);
        *puVar14 = uStack_78;
        *(undefined8 *)(param_1 + 0x78) = uStack_70;
      }
    }
    iVar5 = *(int *)(param_1 + 0x5c) /* this->_camera */ /* this->_camera */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar5,0);
    iVar5 = *(int *)(param_1 + 0x5c) /* this->_camera */ /* this->_camera */;
    fVar16 = (float)uStack_70;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&uStack_78,iVar5,0);
    pcVar9 = (char *)(_UNK_00bd3220 + 0xbd2b64 /* -> 0x02c1ea43 */);
    fVar22 = (float)uStack_70;
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd3224 + 0xbd2b7c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar9 = '\x01';
    }
    fVar6 = FLOAT_00bd2ca0 /* -0.1g */ /* -0.1g */;
    dVar1 = DOUBLE_00bd2c98;
    piVar11 = *(int **)(_UNK_00bd3228 + 0xbd2b98 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    iVar15 = *(int *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */;
    iVar5 = *(int *)(*piVar11 + 0x5c);
    uVar24 = *(undefined8 *)(iVar5 + 0x18);
    fVar20 = *(float *)(iVar5 + 0x20);
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar23 = FloatVectorMultiplyAccumulate(uVar24,dVar1,2,8);
    uVar24 = SIMDExpandImmediate(0,0xf,0x3e);
    il2cpp_UnityEngine_Transform__get_position(&uStack_78,iVar15,0);
    uVar17 = uStack_78;
    fVar18 = (float)uStack_70;
    pcVar9 = (char *)(_UNK_00bd322c + 0xbd2bec /* -> 0x02c1ea49 */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd3230 + 0xbd2c00 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar9 = '\x01';
    }
    uVar24 = FloatVectorMultiplyAccumulate(uVar23,uVar24,2,8);
    pcVar9 = (char *)(_UNK_00bd3234 + 0xbd2c1c /* -> 0x02c1ea4b */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd3238 + 0xbd2c30 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar9 = '\x01';
    }
    fVar18 = (fVar16 + (fVar22 + fVar20 * fVar6) * 30.0) - fVar18;
    uVar24 = FloatVectorSub(uVar24,uVar17,2,0x20);
    if (*(int *)(**(int **)(_UNK_00bd323c + 0xbd2c4c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar17 = FloatVectorMult(uVar24,uVar24,2,0x20);
    fVar16 = SQRT((float)uVar17 + (float)((ulonglong)uVar17 >> 0x20) + fVar18 * fVar18);
    if (fVar16 == FLOAT_00bd3030 /* 1e-05g */ /* 1e-05g */ || fVar16 < FLOAT_00bd3030 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar16) || NAN(FLOAT_00bd3030 /* 1e-05g */ /* 1e-05g */)))
    {
      pfVar8 = *(float **)(*piVar11 + 0x5c);
      fVar16 = *pfVar8;
      fVar22 = pfVar8[1];
      fVar18 = pfVar8[2];
    }
    else {
      fVar18 = fVar18 / fVar16;
      fVar22 = (float)((ulonglong)uVar24 >> 0x20) / fVar16;
      fVar16 = (float)uVar24 / fVar16;
    }
    iVar5 = *(int *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Transform__get_parent(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__InverseTransformDirection(&uStack_78,iVar5,fVar16,fVar22,fVar18,0)
    ;
    uVar10 = uStack_78._4_4_;
    fVar22 = (float)atan2f((float)uStack_78,(float)uStack_70);
    fVar22 = fVar22 * FLOAT_00bd3034 /* 57.2958g */ /* 57.2958g */;
    fVar6 = (float)asinf(uVar10);
    fVar18 = *(float *)(param_1 + 0x40) /* this->maxPitch */ /* this->maxPitch */;
    fVar6 = fVar6 * FLOAT_00bd3038 /* -57.2958g */ /* -57.2958g */;
    fVar20 = *(float *)(param_1 + 0x3c) /* this->maxYaw */ /* this->maxYaw */;
    uStack_80 = (ulonglong)uStack_80._4_4_ << 0x20;
    fVar16 = fVar22;
    if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) {
      fVar16 = fVar20;
    }
    fVar19 = fVar6;
    if (fVar6 != fVar18 && fVar6 < fVar18 == (NAN(fVar6) || NAN(fVar18))) {
      fVar19 = fVar18;
    }
    if (fVar22 < -fVar20) {
      fVar16 = -fVar20;
    }
    if (fVar6 < -fVar18) {
      fVar19 = -fVar18;
    }
    uStack_88 = CONCAT44(fVar16 * FLOAT_00bd303c /* 0.0174533g */ /* 0.0174533g */,fVar19 * FLOAT_00bd303c /* 0.0174533g */ /* 0.0174533g */);
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
    fVar16 = *(float *)(param_1 + 0x44) /* this->_initialLocalRot */ /* this->_initialLocalRot */;
    fVar22 = *(float *)(param_1 + 0x48);
    fVar6 = *(float *)(param_1 + 0x4c);
    fVar20 = *(float *)(param_1 + 0x50);
    fVar21 = (uStack_78._4_4_ * fVar20 + uStack_70._4_4_ * fVar22 + (float)uStack_78 * fVar6) -
             (float)uStack_70 * fVar16;
    fVar19 = ((float)uStack_70 * fVar20 + uStack_70._4_4_ * fVar6 + uStack_78._4_4_ * fVar16) -
             (float)uStack_78 * fVar22;
    fVar18 = ((uStack_70._4_4_ * fVar20 - (float)uStack_78 * fVar16) - uStack_78._4_4_ * fVar22) -
             (float)uStack_70 * fVar6;
    fVar16 = ((float)uStack_78 * fVar20 + uStack_70._4_4_ * fVar16 + (float)uStack_70 * fVar22) -
             uStack_78._4_4_ * fVar6;
    uStack_80 = CONCAT44(fVar18,fVar19);
    uStack_88 = CONCAT44(fVar21,fVar16);
    uStack_78 = *(undefined8 *)(param_1 + 0x44) /* this->_initialLocalRot */ /* this->_initialLocalRot */;
    uStack_70 = *(undefined8 *)(param_1 + 0x4c);
    il2cpp_UnityEngine_Quaternion__Internal_Slerp
              (&uStack_98,&uStack_78,&uStack_88,*(undefined4 *)(param_1 + 0x88) /* this->neckRatio */ /* this->neckRatio */,0);
    uStack_78 = *(undefined8 *)(param_1 + 0x44) /* this->_initialLocalRot */ /* this->_initialLocalRot */;
    uStack_70 = *(undefined8 *)(param_1 + 0x4c);
    uStack_80 = CONCAT44(fVar18,fVar19);
    uStack_88 = CONCAT44(fVar21,fVar16);
    il2cpp_UnityEngine_Quaternion__Internal_Slerp
              (&uStack_98,&uStack_78,&uStack_88,*(undefined4 *)(param_1 + 0x8c) /* this->headRatio */ /* this->headRatio */,0);
    uVar24 = *puVar14;
    uVar17 = *(undefined8 *)(param_1 + 0x78);
    fVar16 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    uStack_78 = uVar24;
    uStack_70 = uVar17;
    il2cpp_UnityEngine_Quaternion__Internal_Slerp
              (&uStack_a8,&uStack_78,&uStack_88,fVar16 * *(float *)(param_1 + 0x38) /* this->smooth */ /* this->smooth */,0);
    uVar24 = *puVar7;
    uVar17 = *(undefined8 *)(param_1 + 0x68);
    *puVar14 = uStack_a8;
    *(undefined8 *)(param_1 + 0x78) = uStack_a0;
    fVar16 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    uStack_78 = uVar24;
    uStack_70 = uVar17;
    il2cpp_UnityEngine_Quaternion__Internal_Slerp
              (&uStack_b8,&uStack_78,&uStack_88,fVar16 * *(float *)(param_1 + 0x38) /* this->smooth */ /* this->smooth */,0);
    iVar5 = *(int *)(param_1 + 0x58) /* this->neckBone */ /* this->neckBone */;
    *puVar7 = uStack_b8;
    *(undefined8 *)(param_1 + 0x68) = uStack_b0;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localRotation(&uStack_78,iVar5,0);
    uStack_88 = *puVar14;
    uStack_80 = *(undefined8 *)(param_1 + 0x78);
    il2cpp_UnityEngine_Quaternion__Internal_Slerp
              (&uStack_98,&uStack_78,&uStack_88,*(undefined4 *)(param_1 + 0x84) /* this->_lookWeight */ /* this->_lookWeight */,0);
    uVar4 = uStack_8c;
    uVar3 = uStack_90;
    uVar2 = uStack_94;
    uVar10 = uStack_98;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localRotation(iVar5,uVar10,uVar2,uVar3,uVar4,0);
    iVar5 = *(int *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localRotation(&uStack_78,iVar5,0);
    uStack_88 = *puVar7;
    uStack_80 = *(undefined8 *)(param_1 + 0x68);
    il2cpp_UnityEngine_Quaternion__Internal_Slerp
              (&uStack_98,&uStack_78,&uStack_88,*(undefined4 *)(param_1 + 0x84) /* this->_lookWeight */ /* this->_lookWeight */,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localRotation(iVar5,uStack_98,uStack_94,uStack_90,uStack_8c,0)
    ;
  }
  return;
}


