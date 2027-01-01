// FuserZipToPoint::UpdateZipPoint
// ELF VA: 0xbd6ae4  (Ghidra address 0xbe6ae4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint) ----
//   FuserZipToPoint+0x8  Radius
//   FuserZipToPoint+0xc  MaxDistance
//   FuserZipToPoint+0x10  CurrentActivePoint
//   FuserZipToPoint+0x14  CurrentActiveMovePath
//   FuserZipToPoint+0x18  _camera
//   FuserZipToPoint+0x1c  layerMask
//   FuserZipToPoint+0x20  _pointJumpForce
//   FuserZipToPoint+0x24  _CornerIdleCooldown
//   FuserZipToPoint+0x28  _debug
//   FuserZipToPoint+0x2c  _lastSavedPosition
//   FuserZipToPoint+0x38  _lastSavedPoint
//   FuserZipToPoint+0x44  _lastSavedPointB
//   FuserZipToPoint+0x50  _lastGrapplePoint
//   FuserZipToPoint+0x5c  _lastSavedRotation
//   FuserZipToPoint+0x6c  _mover
//   FuserZipToPoint+0x70  _moverSpeed
//   FuserZipToPoint+0x74  _zipMove
//   FuserZipToPoint+0x75  _pointLaunch
//   FuserZipToPoint+0x78  _CornerIdleTimer
//   FuserZipToPoint+0x7c  fuser
//   FuserZipToPoint+0x80  transform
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



/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserZipToPoint__UpdateZipPoint(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  float fVar8;
  uint *puVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 in_cr11;
  undefined4 in_cr14;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  pcVar15 = (char *)(iRam00be7460 + 0xbe6b08);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7464 + 0xbe6b1c /* -> 0x02b1f154: MethodInfo Method$UnityEngine.Component.GetComponent<FuserZipMove>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7468 + 0xbe6b28 /* -> 0x02b1f158: MethodInfo Method$UnityEngine.Component.GetComponents<FuserZipPoints>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be746c + 0xbe6b34 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7470 + 0xbe6b40 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar15 = '\x01';
  }
  uVar30 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  piVar16 = (int *)(param_1 + 0x18) /* this->_camera */ /* this->_camera */;
  iVar18 = *piVar16;
  uStack_94 = 0;
  if (*(int *)(**(int **)(_UNK_00be7474 + 0xbe6b64 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    uVar30 = 0;
    thunk_FUN_00a98308();
  }
  iVar18 = il2cpp_UnityEngine_Object__op_Equality(iVar18,0,0);
  if (iVar18 != 0) {
    iVar18 = il2cpp_UnityEngine_Camera__get_main(0);
    *piVar16 = iVar18;
    if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
      return;
    }
    puVar9 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ /* 0x0218ce34 */ + ((uint)piVar16 >> 0x11) * 4);
    do {
      bVar7 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar7);
    *puVar9 = *puVar9 | 1 << ((uint)((int)piVar16 * 0x8000) >> 0x1b);
    return;
  }
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar18 + 0x10) == 8) {
    return;
  }
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar18 + 0x10) == 4) {
    return;
  }
  iVar18 = *piVar16;
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar18 = il2cpp_UnityEngine_Component__get_transform(iVar18,0);
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_a0,iVar18,0);
  fVar26 = fStack_98;
  fVar24 = fStack_9c;
  fVar22 = fStack_a0;
  pcVar15 = (char *)(_UNK_00be7478 + 0xbe6c58 /* -> 0x02c1ea43 */);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be747c + 0xbe6c74 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar15 = '\x01';
  }
  piVar19 = *(int **)(_UNK_00be7480 + 0xbe6c88 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar18 = *(int *)(*piVar19 + 0x5c);
  fVar27 = *(float *)(iVar18 + 0x18);
  fVar28 = *(float *)(iVar18 + 0x1c);
  fVar29 = *(float *)(iVar18 + 0x20);
  pcVar15 = (char *)(_UNK_00be7484 + 0xbe6ca4 /* -> 0x02c1ea49 */);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7488 + 0xbe6cb8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar15 = '\x01';
  }
  fVar8 = FLOAT_00be7060 /* 0.1g */ /* 0.1g */;
  pcVar15 = (char *)(_UNK_00be748c + 0xbe6cd0 /* -> 0x02c1ea4b */);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be7490 + 0xbe6ce4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar15 = '\x01';
  }
  fVar26 = fVar26 + fVar29 * fVar8;
  fVar24 = fVar24 + fVar28 * fVar8;
  fVar22 = fVar22 + fVar27 * fVar8;
  if (*(int *)(**(int **)(_UNK_00be7494 + 0xbe6d04 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar27 = SQRT(fVar24 * fVar24 + fVar22 * fVar22 + fVar26 * fVar26);
  if (fVar27 == FLOAT_00be7064 /* 1e-05g */ /* 1e-05g */ || fVar27 < FLOAT_00be7064 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar27) || NAN(FLOAT_00be7064 /* 1e-05g */ /* 1e-05g */))) {
    pfVar10 = *(float **)(*piVar19 + 0x5c);
    fVar22 = *pfVar10;
    fVar24 = pfVar10[1];
    fVar26 = pfVar10[2];
  }
  else {
    fVar26 = fVar26 / fVar27;
    fVar24 = fVar24 / fVar27;
    fVar22 = fVar22 / fVar27;
  }
  pcVar15 = (char *)(_UNK_00be7498 + 0xbe6d64 /* -> 0x02c1ea45 */);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be749c + 0xbe6d78 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar15 = '\x01';
  }
  pfVar10 = *(float **)(*piVar19 + 0x5c);
  fStack_b0 = *pfVar10;
  fStack_ac = pfVar10[1];
  fStack_a8 = pfVar10[2];
  puVar9 = (uint *)(param_1 + 0x14) /* this->CurrentActiveMovePath */ /* this->CurrentActiveMovePath */;
  *puVar9 = 0;
  uStack_94 = 0;
  thunk_FUN_00aada6c(puVar9,0);
  iVar18 = *(int *)(param_1 + 0x18) /* this->_camera */ /* this->_camera */;
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar18 = il2cpp_UnityEngine_Component__get_transform(iVar18,0);
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_a0,iVar18,0);
  fVar29 = fStack_98;
  fVar28 = fStack_9c;
  fVar27 = fStack_a0;
  uVar25 = *(undefined4 *)(param_1 + 8);
  uVar23 = *(undefined4 *)(param_1 + 0xc) /* this->MaxDistance */ /* this->MaxDistance */;
  uVar11 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x1c) /* this->layerMask */ /* this->layerMask */,0);
  if (*(int *)(**(int **)(_UNK_00be74a0 + 0xbe6e40 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar18 = il2cpp_UnityEngine_Physics__SphereCast
                     (fVar27,fVar28,fVar29,uVar25,fVar22,fVar24,fVar26,&uStack_90,uVar23,uVar11,2,0)
  ;
  bVar7 = false;
  if (iVar18 != 0) {
    iVar18 = il2cpp_UnityEngine_RaycastHit__get_transform(&uStack_90,0);
    piVar19 = *(int **)(_UNK_00be74a4 + 0xbe6ec4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = il2cpp_UnityEngine_Component__GetComponents_object_
                       (iVar18,**(undefined4 **)(_UNK_00be74a8 + 0xbe6ed4 /* -> 0x02b1f158: MethodInfo Method$UnityEngine.Component.GetComponents<FuserZipPoints>() */));
    iVar13 = iVar12;
    if (iVar12 != 0) {
      iVar13 = *(int *)(iVar12 + 0xc);
      iVar18 = iVar12;
    }
    if (iVar12 != 0 && iVar13 != 0) {
      bVar7 = false;
      il2cpp_UnityEngine_RaycastHit__get_point(&fStack_a0,&uStack_90,0);
      il2cpp_FuserZipToPoint__GetZipPoint
                (&fStack_a0,param_1,iVar18,fStack_a0,fStack_9c,fStack_98,&uStack_94);
      fVar22 = fStack_98;
      fStack_ac = fStack_9c;
      fStack_b0 = fStack_a0;
      fStack_a8 = fStack_98;
      pcVar15 = (char *)(_UNK_00be74ac + 0xbe7298 /* -> 0x02c1ea45 */);
      if (*pcVar15 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00be74b0 + 0xbe72ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar15 = '\x01';
      }
      pfVar10 = *(float **)(**(int **)(_UNK_00be74b4 + 0xbe72c8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      if (fRam00be745c <=
          (fStack_ac - pfVar10[1]) * (fStack_ac - pfVar10[1]) +
          (fStack_b0 - *pfVar10) * (fStack_b0 - *pfVar10) +
          (fVar22 - pfVar10[2]) * (fVar22 - pfVar10[2])) {
        iVar18 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
        if (iVar18 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar18 = *(int *)(iVar18 + 0x98);
        uVar11 = *(undefined4 *)(param_1 + 0x1c) /* this->layerMask */ /* this->layerMask */;
        if (iVar18 == 0) {
          thunk_FUN_00a84e44();
        }
        bVar7 = false;
        iVar18 = il2cpp_HitCapsule__ForceCheck(iVar18,fStack_b0,fStack_ac,fVar22,uVar11,0);
        if (iVar18 == 0) {
          iVar18 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
          if (iVar18 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar18 = *(int *)(iVar18 + 0x24);
          if (iVar18 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Minimap__SetPointCrosshair(iVar18,fStack_b0,fStack_ac,fVar22,0);
          bVar7 = true;
        }
      }
    }
    iVar18 = il2cpp_UnityEngine_RaycastHit__get_transform(&uStack_90,0);
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar18 = il2cpp_UnityEngine_Component__GetComponent_object_
                       (iVar18,**(undefined4 **)(_UNK_00be74b8 + 0xbe6f18 /* -> 0x02b1f154: MethodInfo Method$UnityEngine.Component.GetComponent<FuserZipMove>() */));
    if (*(int *)(*piVar19 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar13 = il2cpp_UnityEngine_Object__op_Inequality(iVar18,0,0);
    if (iVar13 == 0) goto LAB_00be7074;
    iVar13 = *piVar16;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = il2cpp_UnityEngine_Component__get_transform(iVar13,0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_a0,iVar13,0);
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar14 = il2cpp_FuserZipMove__PossiblePath(iVar18,fStack_a0,fStack_9c,fStack_98);
    *puVar9 = uVar14;
    thunk_FUN_00aada6c(puVar9,uVar14);
    uVar14 = *puVar9;
    if (uVar14 == 0) goto LAB_00be7074;
    iVar18 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
      uVar14 = *puVar9;
      bVar21 = true;
      if (uVar14 == 0) {
        thunk_FUN_00a84e44();
        if (bVar21) {
          coprocessor_movefromRt(6,6,7,in_cr11,in_cr14);
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar18 = *(int *)(iVar18 + 0x98);
    uVar20 = *(undefined4 *)(param_1 + 0x1c) /* this->layerMask */ /* this->layerMask */;
    uVar11 = *(undefined4 *)(uVar14 + 8);
    uVar23 = *(undefined4 *)(uVar14 + 0xc);
    uVar25 = *(undefined4 *)(uVar14 + 0x10);
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar18 = il2cpp_HitCapsule__ForceCheck(iVar18,uVar11,uVar23,uVar25,uVar20,0);
    if (iVar18 != 0) goto LAB_00be7074;
    uVar14 = *puVar9;
    if (uVar14 == 0) {
      thunk_FUN_00a84e44();
      fStack_ac = fRam0000000c;
      fStack_b0 = fRam00000008;
      uVar14 = *puVar9;
      fStack_a8 = fRam00000010;
      if (uVar14 == 0) {
        thunk_FUN_00a84e44();
        uVar14 = 0;
      }
    }
    else {
      fStack_a8 = *(float *)(uVar14 + 0x10);
      fStack_b0 = *(float *)(uVar14 + 8);
      fStack_ac = *(float *)(uVar14 + 0xc);
    }
    iVar18 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    uVar30 = *(undefined8 *)(uVar14 + 0x14);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(uVar14 + 0x1c);
    *(undefined8 *)(param_1 + 0x44) /* this->_lastSavedPointB */ /* this->_lastSavedPointB */ = uVar30;
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar18 = *(int *)(iVar18 + 0x24);
    uVar14 = *puVar9;
    if (uVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar11 = *(undefined4 *)(uVar14 + 0x2c);
    uVar23 = *(undefined4 *)(uVar14 + 0x30);
    uVar25 = *(undefined4 *)(uVar14 + 0x34);
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Minimap__SetPointCrosshair(iVar18,uVar11,uVar23,uVar25,0);
    bVar7 = true;
  }
  piVar19 = *(int **)(_UNK_00be74bc + 0xbe7078 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
LAB_00be7074:
  uVar14 = 0;
  if (param_2 != 0) {
    fVar22 = (float)il2cpp_UnityEngine_Time__get_time(0);
    iVar18 = *(int *)(param_1 + 0x7c) /* this->fuser */ /* this->fuser */;
    if (iVar18 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar24 = *(float *)(iVar18 + 0x78);
    if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24))) {
      uVar14 = 1;
    }
  }
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = uStack_94;
  iVar18 = *(int *)(iVar18 + 0x10);
  if (*(int *)(*piVar19 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar17 = iVar18 - 4;
  if (uVar17 != 0) {
    uVar17 = uVar14;
  }
  if (!bVar7) {
    uVar17 = 0;
  }
  iVar18 = il2cpp_UnityEngine_Object__op_Inequality(uVar11,0,0);
  uVar14 = 1;
  if ((iVar18 == 0) && (uVar14 = *puVar9, uVar14 != 0)) {
    uVar14 = 1;
  }
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar1 = *(byte *)(iVar18 + 0x32);
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar2 = *(byte *)(iVar18 + 0x40);
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar3 = *(byte *)(iVar18 + 0x4c);
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar4 = *(byte *)(iVar18 + 0x25);
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar5 = *(byte *)(iVar18 + 0x30);
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar6 = *(byte *)(iVar18 + 0x19);
  iVar18 = il2cpp_Fuser__get_Current();
  if (iVar18 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((uVar14 & uVar17 & ~(uint)bVar1 & (bVar2 ^ 0xff) & ~(uint)bVar3 & ~(uint)bVar4 & ~(uint)bVar5
       & ~(uint)bVar6 & (*(byte *)(iVar18 + 0x44) ^ 1)) != 0) {
    *(undefined4 *)(param_1 + 0x10) /* this->CurrentActivePoint */ /* this->CurrentActivePoint */ = uStack_94;
    thunk_FUN_00aada6c();
    il2cpp_FuserZipToPoint__StartZipPoint(param_1,fStack_b0,fStack_ac,fStack_a8);
    iVar18 = *(int *)(param_1 + 0x14) /* this->CurrentActiveMovePath */ /* this->CurrentActiveMovePath */;
    if (iVar18 != 0) {
      uVar30 = *(undefined8 *)(iVar18 + 0x20);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar18 + 0x28);
    }
    if (iVar18 != 0) {
      *(undefined8 *)(param_1 + 0x50) /* this->_lastGrapplePoint */ /* this->_lastGrapplePoint */ = uVar30;
    }
  }
  return;
}


