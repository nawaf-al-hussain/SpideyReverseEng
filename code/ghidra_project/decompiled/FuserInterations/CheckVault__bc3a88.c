// FuserInterations::CheckVault
// ELF VA: 0xbc3a88  (Ghidra address 0xbd3a88, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations) ----
//   FuserInterations+0x8  fuser
//   FuserInterations+0xc  transform
//   FuserInterations+0x10  vault_height
//   FuserInterations+0x14  vault_front
//   FuserInterations+0x18  vault_checkMask
//   FuserInterations+0x1c  vaultBolaCurve
//   FuserInterations+0x20  PullHoldTime
//   FuserInterations+0x24  PullReleaseDelay
//   FuserInterations+0x28  PullJumpForce
//   FuserInterations+0x30  PullForce
//   FuserInterations+0x38  currentCutapull
//   FuserInterations+0x3c  _diveData
//   FuserInterations+0x40  corner_checkMask
//   FuserInterations+0x44  isDiving
//   FuserInterations+0x48  _randomDive
//   FuserInterations+0x4c  liftCar
//   FuserInterations+0x50  _pullCooldown
//   FuserInterations+0x54  _lastVaultAnim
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

undefined4 il2cpp_FuserInterations__CheckVault(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  pcVar6 = (char *)(_UNK_00bd4160 + 0xbd3aa8 /* -> 0x02c1eeec */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4164 + 0xbd3abc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4168 + 0xbd3ac8 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar6 = '\x01';
  }
  uVar8 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar3 + 0x21) != '\0') {
    uVar8 = 0;
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x44) == '\0') {
      uVar8 = 0;
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0x10) == 1) {
        iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_88,iVar3,0);
        fVar18 = fStack_80;
        fVar17 = fStack_84;
        fVar16 = fStack_88;
        pcVar6 = (char *)(_UNK_00bd416c + 0xbd3ba4 /* -> 0x02c1ea43 */);
        if (*pcVar6 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00bd4170 + 0xbd3bc0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar6 = '\x01';
        }
        iVar7 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
        iVar3 = *(int *)(**(int **)(_UNK_00bd4174 + 0xbd3bd8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
        fVar12 = *(float *)(iVar3 + 0x18);
        fVar13 = *(float *)(iVar3 + 0x1c);
        fVar14 = *(float *)(iVar3 + 0x20);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar8 = 0;
        il2cpp_UnityEngine_Transform__get_forward(&fStack_88,iVar7,0);
        fVar2 = fStack_80;
        fVar1 = fStack_84;
        fVar11 = fStack_88;
        uVar15 = *(undefined4 *)(param_1 + 0x14) /* this->vault_front */ /* this->vault_front */;
        uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x18) /* this->vault_checkMask */ /* this->vault_checkMask */,0);
        if (*(int *)(**(int **)(_UNK_00bd4178 + 0xbd3c5c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar3 = il2cpp_UnityEngine_Physics__Raycast
                          (fVar16 + fVar12 * 0.5,fVar17 + fVar13 * 0.5,fVar18 + fVar14 * 0.5,fVar11,
                           fVar1,fVar2,&uStack_b8,uVar15,uVar4,0);
        if (iVar3 != 0) {
          il2cpp_UnityEngine_RaycastHit__get_point(&fStack_88,&uStack_b8,0);
          fVar17 = fStack_80;
          fVar16 = fStack_88;
          iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&fStack_88,iVar3,0);
          fVar18 = fStack_84;
          il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_88,&uStack_b8,0);
          fStack_6c = fStack_88;
          fStack_68 = fStack_84;
          fStack_64 = fStack_80;
          pcVar6 = (char *)(_UNK_00bd417c + 0xbd3d0c /* -> 0x02c1ea43 */);
          uStack_78 = 0;
          uStack_70 = 0;
          piVar10 = *(int **)(_UNK_00bd4180 + 0xbd3d28 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
          if (*pcVar6 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd4184 + 0xbd3d34 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar6 = '\x01';
          }
          uStack_78 = *(undefined8 *)(*(int *)(*piVar10 + 0x5c) + 0x18);
          uStack_70 = *(undefined4 *)(*(int *)(*piVar10 + 0x5c) + 0x20);
          il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_88,&fStack_6c,&uStack_78,0);
          fVar14 = fStack_80;
          fVar13 = fStack_84;
          fVar12 = fStack_88;
          pcVar6 = (char *)(_UNK_00bd4188 + 0xbd3d7c /* -> 0x02c1ea4a */);
          if (*pcVar6 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd418c + 0xbd3d94 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar6 = '\x01';
          }
          iVar3 = *(int *)(*piVar10 + 0x5c);
          il2cpp_UnityEngine_Quaternion__op_Multiply
                    (&fStack_88,fVar12,fVar13,fVar14,uStack_7c,*(undefined4 *)(iVar3 + 0x48),
                     *(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50),0);
          il2cpp_Vector3Extensions__SetY(&fStack_88,fStack_88,fStack_84,fStack_80,0,0);
          fVar14 = fStack_80;
          fVar13 = fStack_84;
          fVar12 = fStack_88;
          pcVar6 = (char *)(_UNK_00bd4190 + 0xbd3dfc /* -> 0x02c1ea49 */);
          if (*pcVar6 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd4194 + 0xbd3e18 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar6 = '\x01';
          }
          pcVar6 = (char *)(_UNK_00bd4198 + 0xbd3e2c /* -> 0x02c1ea4b */);
          if (*pcVar6 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd419c + 0xbd3e40 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
            *pcVar6 = '\x01';
          }
          if (*(int *)(**(int **)(_UNK_00bd41a0 + 0xbd3e54 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          pcVar6 = (char *)(_UNK_00bd41a4 + 0xbd3e78 /* -> 0x02c1ea43 */);
          fVar11 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
          if (fVar11 == FLOAT_00bd4158 /* 1e-05g */ /* 1e-05g */ ||
              fVar11 < FLOAT_00bd4158 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar11) || NAN(FLOAT_00bd4158 /* 1e-05g */ /* 1e-05g */))) {
            pfVar5 = *(float **)(*piVar10 + 0x5c);
            fVar12 = *pfVar5;
            fVar13 = pfVar5[1];
            fVar14 = pfVar5[2];
          }
          else {
            fVar14 = fVar14 / fVar11;
            fVar13 = fVar13 / fVar11;
            fVar12 = fVar12 / fVar11;
          }
          fVar14 = fVar14 * FLOAT_00bd415c /* 0.4g */ /* 0.4g */;
          fVar13 = fVar13 * FLOAT_00bd415c /* 0.4g */ /* 0.4g */;
          fVar12 = fVar12 * FLOAT_00bd415c /* 0.4g */ /* 0.4g */;
          if (*pcVar6 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00bd41a8 + 0xbd3ed8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar6 = '\x01';
          }
          fVar11 = *(float *)(param_1 + 0x10) /* this->vault_height */ /* this->vault_height */;
          iVar3 = *(int *)(*piVar10 + 0x5c);
          pcVar6 = (char *)(_UNK_00bd41ac + 0xbd3f10 /* -> 0x02c1eacb */);
          fVar16 = fVar16 + (*(float *)(iVar3 + 0x18) * fVar11 - fVar12);
          fVar18 = fVar18 + (*(float *)(iVar3 + 0x1c) * fVar11 - fVar13);
          fVar17 = fVar17 + (*(float *)(iVar3 + 0x20) * fVar11 - fVar14);
          if (*pcVar6 == '\0') {
            FUN_00a4122c(piVar10);
            iVar3 = *piVar10;
            fVar11 = *(float *)(param_1 + 0x10) /* this->vault_height */ /* this->vault_height */;
            *pcVar6 = '\x01';
            iVar3 = *(int *)(iVar3 + 0x5c);
          }
          uVar4 = *(undefined4 *)(iVar3 + 0x24);
          uVar15 = *(undefined4 *)(iVar3 + 0x28);
          uVar9 = *(undefined4 *)(iVar3 + 0x2c);
          uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x18) /* this->vault_checkMask */ /* this->vault_checkMask */,0);
          if (*(int *)(**(int **)(_UNK_00bd41b0 + 0xbd3f74 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar3 = il2cpp_UnityEngine_Physics__Raycast
                            (fVar16,fVar18,fVar17,uVar4,uVar15,uVar9,&uStack_e8,fVar11,uVar8,0);
          if (iVar3 == 0) {
            pcVar6 = (char *)(_UNK_00bd41b4 + 0xbd40a0 /* -> 0x02c1eacb */);
            if (*pcVar6 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00bd41b8 + 0xbd40b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
              *pcVar6 = '\x01';
            }
            fVar12 = *(float *)(param_1 + 0x10) /* this->vault_height */ /* this->vault_height */;
            iVar3 = *(int *)(**(int **)(_UNK_00bd41bc + 0xbd40c8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
            fVar14 = *(float *)(iVar3 + 0x28);
            fVar11 = *(float *)(iVar3 + 0x2c);
            fVar13 = *(float *)(iVar3 + 0x24);
            if (*(int *)(**(int **)(_UNK_00bd41c0 + 0xbd40f4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            uVar8 = 0;
            il2cpp_UnityEngine_Debug__DrawRay
                      (fVar16,fVar18,fVar17,fVar13 * fVar12,fVar14 * fVar12,fVar11 * fVar12,
                       0x3f800000,0,0x3f800000,0x3f800000,0);
          }
          else {
            iVar3 = *(int *)(param_1 + 8);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar3 = *(int *)(iVar3 + 0x98);
            uVar8 = 0;
            il2cpp_UnityEngine_RaycastHit__get_point(&fStack_88,&uStack_e8,0);
            uVar4 = *(undefined4 *)(param_1 + 0x18) /* this->vault_checkMask */ /* this->vault_checkMask */;
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar3 = il2cpp_HitCapsule__ForceCheck(iVar3,fStack_88,fStack_84,fStack_80,uVar4,0);
            if (iVar3 == 0) {
              iVar3 = *(int *)(param_1 + 8);
              uVar8 = il2cpp_FuserInterations___CheckVault_g___Do_Vault_21_0
                                (param_1,(undefined4)uStack_e8,uStack_e8._4_4_,(undefined4)uStack_e0
                                 ,uStack_e0._4_4_,(undefined4)uStack_d8,uStack_d8._4_4_,uStack_d0,
                                 uStack_cc,uStack_c8,(undefined4)uStack_c4,uStack_c4._4_4_);
              if (iVar3 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar3,uVar8,0);
              uVar8 = 1;
            }
          }
        }
      }
    }
  }
  return uVar8;
}


