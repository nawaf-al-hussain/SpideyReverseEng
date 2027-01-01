// FuserInterations::CheckCornerDive
// ELF VA: 0xbc4298  (Ghidra address 0xbd4298, image base 0x10000)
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

void il2cpp_FuserInterations__CheckCornerDive(int param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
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
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  pcVar5 = (char *)(_UNK_00bd4b78 + 0xbd42b8 /* -> 0x02c1eeed */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4b7c + 0xbd42cc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4b80 + 0xbd42d8 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4b84 + 0xbd42e4 /* -> 0x02b1d654: string "Speed" */));
    *pcVar5 = '\x01';
  }
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  if (*(char *)(param_1 + 0x44) /* this->isDiving */ /* this->isDiving */ != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x48) /* this->_randomDive */ /* this->_randomDive */ == 0) {
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x21) == '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar1,**(undefined4 **)(_UNK_00bd4b88 + 0xbd438c /* -> 0x02b1d654: string "Speed" */),0);
  if (fVar2 < FLOAT_00bd4324 /* 1.1g */ /* 1.1g */) {
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar1 + 0x10) != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Animator__IsInTransition(iVar1,1,0);
  if (iVar1 != 0) {
    return;
  }
  pcVar5 = (char *)(_UNK_00bd4b8c + 0xbd4410 /* -> 0x02c1ea45 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4b90 + 0xbd4424 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar5 = '\x01';
  }
  piVar10 = *(int **)(_UNK_00bd4b94 + 0xbd4438 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  pfVar3 = *(float **)(*piVar10 + 0x5c);
  fVar2 = pfVar3[2];
  fVar7 = *pfVar3;
  fVar19 = pfVar3[1];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_9c,iVar1,0);
  fVar20 = fStack_94;
  fVar21 = fStack_98;
  fVar22 = fStack_9c;
  iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_9c,iVar1,0);
  fVar22 = fVar22 + fStack_9c;
  fVar21 = fVar21 + fStack_98;
  fVar20 = fVar20 + fStack_94;
  pcVar5 = (char *)(_UNK_00bd4b98 + 0xbd44b8 /* -> 0x02c1eacb */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4b9c + 0xbd44cc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar5 = '\x01';
  }
  iVar1 = *(int *)(*piVar10 + 0x5c);
  iVar8 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  fVar22 = fVar22 + *(float *)(iVar1 + 0x24) * FLOAT_00bd4328 /* 0.2g */ /* 0.2g */;
  fVar21 = fVar21 + *(float *)(iVar1 + 0x28) * FLOAT_00bd4328 /* 0.2g */ /* 0.2g */;
  fVar20 = fVar20 + *(float *)(iVar1 + 0x2c) * FLOAT_00bd4328 /* 0.2g */ /* 0.2g */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_9c,iVar8,0);
  fVar17 = fStack_94 * -1.5;
  fVar14 = fStack_98 * -1.5;
  fVar12 = fStack_9c * -1.5;
  if (*(int *)(**(int **)(_UNK_00bd4ba0 + 0xbd4548 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__DrawRay(fVar22,fVar21,fVar20,fVar12,fVar14,fVar17,0);
  iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_9c,iVar1,0);
  fVar17 = fStack_94;
  fVar14 = fStack_98;
  fVar12 = fStack_9c;
  uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x40) /* this->corner_checkMask */ /* this->corner_checkMask */,0);
  if (*(int *)(**(int **)(_UNK_00bd4ba4 + 0xbd45f4 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Physics__Raycast
                    (fVar22,fVar21,fVar20,-fVar12,-fVar14,-fVar17,&uStack_90,0x3fc00000,uVar4,0);
  fVar22 = fVar7;
  fVar21 = fVar19;
  fVar20 = fVar2;
  if (iVar1 != 0) {
    il2cpp_UnityEngine_RaycastHit__get_point(&fStack_9c,&uStack_90,0);
    fVar18 = fStack_94;
    fVar15 = fStack_98;
    fVar13 = fStack_9c;
    il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_9c,&uStack_90,0);
    pcVar5 = (char *)(_UNK_00bd4bac + 0xbd4684 /* -> 0x02c1ea43 */);
    fVar12 = fStack_94 * FLOAT_00bd4904 /* 0.4g */ /* 0.4g */;
    fVar14 = fStack_98 * FLOAT_00bd4904 /* 0.4g */ /* 0.4g */;
    fVar17 = fStack_9c * FLOAT_00bd4904 /* 0.4g */ /* 0.4g */;
    piVar10 = *(int **)(_UNK_00bd4bb0 + 0xbd46a0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd4bb4 + 0xbd46ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar5 = '\x01';
    }
    iVar1 = *(int *)(*piVar10 + 0x5c);
    fVar17 = fVar13 + fVar17 + *(float *)(iVar1 + 0x18);
    fVar14 = fVar15 + fVar14 + *(float *)(iVar1 + 0x1c);
    fVar12 = fVar18 + fVar12 + *(float *)(iVar1 + 0x20);
    if (*(char *)(_UNK_00bd4bb8 + 0xbd46e0 /* -> 0x02c1eacb */) == '\0') {
      FUN_00a4122c(piVar10);
      iVar1 = *(int *)(*piVar10 + 0x5c);
      *(undefined1 *)(_UNK_00bd4bbc + 0xbd4708 /* -> 0x02c1eacb */) = 1;
    }
    uVar11 = *(undefined4 *)(iVar1 + 0x24);
    uVar9 = *(undefined4 *)(iVar1 + 0x28);
    uVar6 = *(undefined4 *)(iVar1 + 0x2c);
    uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x40) /* this->corner_checkMask */ /* this->corner_checkMask */,0);
    if (*(int *)(**(int **)(_UNK_00bd4bc0 + 0xbd473c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Physics__Raycast
                      (fVar17,fVar14,fVar12,uVar11,uVar9,uVar6,0x40c00000,uVar4,0);
    pcVar5 = (char *)(_UNK_00bd4bc4 + 0xbd4790 /* -> 0x02c1eacb */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd4bc8 + 0xbd47a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar5 = '\x01';
    }
    iVar8 = *(int *)(**(int **)(_UNK_00bd4bcc + 0xbd47bc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar15 = *(float *)(iVar8 + 0x28);
    fVar18 = *(float *)(iVar8 + 0x2c);
    fVar13 = *(float *)(iVar8 + 0x24);
    if (*(int *)(**(int **)(_UNK_00bd4bd0 + 0xbd47e4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__DrawRay(fVar17,fVar14,fVar12,fVar13 * 6.0,fVar15 * 6.0,fVar18 * 6.0,0)
    ;
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
      piVar10 = *(int **)(_UNK_00bd4bd4 + 0xbd491c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_9c,iVar1,0);
      fVar17 = fStack_94;
      fVar14 = fStack_98;
      fVar12 = fStack_9c;
      pcVar5 = (char *)(_UNK_00bd4bd8 + 0xbd494c /* -> 0x02c1ea43 */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bd4bdc + 0xbd4960 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar5 = '\x01';
      }
      iVar1 = *(int *)(*piVar10 + 0x5c);
      fVar13 = *(float *)(iVar1 + 0x18);
      fVar15 = *(float *)(iVar1 + 0x1c);
      fVar18 = *(float *)(iVar1 + 0x20);
      il2cpp_UnityEngine_RaycastHit__get_point(&fStack_9c,&uStack_90,0);
      fVar12 = fVar12 + fVar13 * 0.5;
      fVar17 = fVar17 + fVar18 * 0.5;
      fVar14 = fVar14 + fVar15 * 0.5;
      fVar13 = (float)FUN_00b3b154(fStack_9c,fStack_98,fStack_94,fVar12,fVar14,fVar17,0);
      il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_9c,&uStack_90,0);
      fVar13 = fVar13 + 5.0;
      fVar16 = fVar13 * fStack_94;
      fVar18 = fVar13 * fStack_98;
      fVar15 = fVar13 * fStack_9c;
      if (*(int *)(**(int **)(_UNK_00bd4be0 + 0xbd4a00 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__DrawRay(fVar12,fVar14,fVar17,fVar15,fVar18,fVar16,0);
      il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_9c,&uStack_90,0);
      fVar16 = fStack_94;
      fVar18 = fStack_98;
      fVar15 = fStack_9c;
      uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x40) /* this->corner_checkMask */ /* this->corner_checkMask */,0);
      if (*(int *)(**(int **)(_UNK_00bd4be4 + 0xbd4a80 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Physics__Raycast
                        (fVar12,fVar14,fVar17,fVar15,fVar18,fVar16,fVar13,uVar4,0);
      piVar10 = *(int **)(_UNK_00bd4be8 + 0xbd4adc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
      if (iVar1 == 0) {
        il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_9c,&uStack_90,0);
        fVar2 = fStack_94;
        fVar21 = fStack_98;
        fVar22 = fStack_9c;
        il2cpp_UnityEngine_RaycastHit__get_point(&fStack_9c,&uStack_90,0);
        pcVar5 = (char *)(_UNK_00bd4bec + 0xbd4b24 /* -> 0x02c1ea43 */);
        if (*pcVar5 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00bd4bf0 + 0xbd4b38 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar5 = '\x01';
        }
        iVar1 = *(int *)(*piVar10 + 0x5c);
        fVar7 = fStack_9c + *(float *)(iVar1 + 0x18) * FLOAT_00bd4b70 /* 0.22g */ /* 0.22g */;
        fVar20 = fStack_94 + *(float *)(iVar1 + 0x20) * FLOAT_00bd4b70 /* 0.22g */ /* 0.22g */;
        fVar19 = fStack_98 + *(float *)(iVar1 + 0x1c) * FLOAT_00bd4b70 /* 0.22g */ /* 0.22g */;
      }
      goto LAB_00bd4848;
    }
  }
  piVar10 = *(int **)(_UNK_00bd4ba8 + 0xbd484c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
LAB_00bd4848:
  pcVar5 = (char *)(_UNK_00bd4bf4 + 0xbd4854 /* -> 0x02c1ea45 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd4bf8 + 0xbd4868 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar5 = '\x01';
  }
  pfVar3 = *(float **)(*piVar10 + 0x5c);
  if (FLOAT_00bd4b74 /* 1e-10g */ /* 1e-10g */ <=
      (fVar21 - pfVar3[1]) * (fVar21 - pfVar3[1]) + (fVar22 - *pfVar3) * (fVar22 - *pfVar3) +
      (fVar2 - pfVar3[2]) * (fVar2 - pfVar3[2])) {
    *(undefined1 *)(param_1 + 0x44) /* this->isDiving */ /* this->isDiving */ = 1;
    iVar1 = *(int *)(param_1 + 8);
    uVar4 = il2cpp_FuserInterations___CheckCornerDive_g__DoDive_22_0
                      (param_1,fVar7,fVar19,fVar20,fVar22,0,fVar2);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar1,uVar4,0);
  }
  return;
}


