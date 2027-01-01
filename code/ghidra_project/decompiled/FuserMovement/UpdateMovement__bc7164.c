// FuserMovement::UpdateMovement
// ELF VA: 0xbc7164  (Ghidra address 0xbd7164, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserMovement) ----
//   FuserMovement+0x8  fuser
//   FuserMovement+0xc  transform
//   FuserMovement+0x10  JogSpeed
//   FuserMovement+0x14  SprintSpeed
//   FuserMovement+0x18  CrouchSpeed
//   FuserMovement+0x1c  SwimSpeed
//   FuserMovement+0x20  JumpHeight
//   FuserMovement+0x28  PointLaunchHeight
//   FuserMovement+0x2c  PointLaunchForce
//   FuserMovement+0x30  JumpHoldTime
//   FuserMovement+0x34  JumpHoldStart
//   FuserMovement+0x38  force
//   FuserMovement+0x44  GravitySpeedFallOff
//   FuserMovement+0x48  moveDir
//   FuserMovement+0x54  _jumpCooldown
//   FuserMovement+0x58  _gravity
//   FuserMovement+0x5c  landTrigger
//   FuserMovement+0x5d  rollLand
//   FuserMovement+0x5e  surf
//   FuserMovement+0x5f  _waterOnce
//   FuserMovement+0x60  _waterSurfForce
//   FuserMovement+0x64  _heroLandTimer
//   FuserMovement+0x68  _jumpHoldOnce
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

void il2cpp_FuserMovement__UpdateMovement
               (int param_1,float param_2,float param_3,float param_4,float param_5,
               undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  byte bVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  float fStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  
  pcVar10 = (char *)(_UNK_00bd7708 + 0xbd718c /* -> 0x02c1eef6 */);
  uStack_6c = param_6;
  fStack_70 = param_5;
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd770c + 0xbd71b4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7710 + 0xbd71c0 /* -> 0x02b1e294: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<NPCRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7714 + 0xbd71cc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7718 + 0xbd71d8 /* -> 0x02b1f080: string "LandAdd" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd771c + 0xbd71e4 /* -> 0x02b1f084: string "Null_Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7720 + 0xbd71f0 /* -> 0x02b1f088: string "Roll_Land_Back" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7724 + 0xbd71fc /* -> 0x02b1d650: string "Lean" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7728 + 0xbd7208 /* -> 0x02b1f08c: string "FallBack" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd772c + 0xbd7214 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7730 + 0xbd7220 /* -> 0x02b1f090: string "Land" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7734 + 0xbd722c /* -> 0x02b1f094: string "Catapul" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd7738 + 0xbd7238 /* -> 0x02b1f004: string "Roll_Land" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd773c + 0xbd7244 /* -> 0x02b1f098: string "Land_Impact" */));
    *pcVar10 = '\x01';
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_90 = 0;
  fStack_88 = 0.0;
  iVar3 = il2cpp_Fuser__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar17 = *(uint *)(iVar3 + 0x10);
  if ((uVar17 < 0x11) && ((1 << (uVar17 & 0xff) & 0x10110U) != 0)) {
    return;
  }
  if (uVar17 == 0x40 || uVar17 == 0x80) {
    return;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar3 + 0x21);
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((*(char *)(iVar3 + 0x22) == '\0') || (*(char *)(param_1 + 0x68) /* this->_jumpHoldOnce */ /* this->_jumpHoldOnce */ != '\0')) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar14 = 1;
    if ((uVar17 != 0x100) && (*(char *)(iVar3 + 0x32) == '\0')) {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x50) == '\0') {
        iVar3 = il2cpp_Fuser__get_Current(0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar3 + 0x52) == '\0') {
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          bVar14 = *(byte *)(iVar3 + 0x58);
        }
      }
    }
  }
  else {
    bVar14 = 1;
  }
  iVar3 = *(int *)(param_1 + 8);
  if (bVar14 != 0) {
    bVar14 = 1;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar9 = 1;
  iVar3 = il2cpp_FuserController__isTagPlayingAbs
                    (iVar3,**(undefined4 **)(_UNK_00bd82c4 + 0xbd73d4 /* -> 0x02b1f094: string "Catapul" */),1,0);
  if (iVar3 == 0) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x52) == '\0') {
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x4d) == '\0') {
        iVar3 = il2cpp_Fuser__get_Current(0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar3 + 0x4e) == '\0') {
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(iVar3 + 0x50) == '\0') {
            iVar3 = il2cpp_Fuser__get_Current(0);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(iVar3 + 0x58) == '\0') {
              iVar3 = il2cpp_Fuser__get_Current(0);
              if (iVar3 == 0) {
                thunk_FUN_00a84e44();
              }
              bVar9 = *(byte *)(iVar3 + 0x42);
            }
          }
        }
      }
    }
  }
  if (bVar9 != 0) {
    bVar9 = 1;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar3 + 0x19) == '\0') {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_FuserController__isNamePlayingAbs
                      (iVar3,**(undefined4 **)(_UNK_00bd8490 + 0xbd7504 /* -> 0x02b1f098: string "Land_Impact" */),0,0);
    if (iVar3 != 0) goto LAB_00bd7514;
  }
  else {
LAB_00bd7514:
    bVar9 = 1;
    bVar14 = 1;
  }
  *(float *)(param_1 + 0x50) = param_4;
  *(float *)(param_1 + 0x48) /* this->moveDir */ /* this->moveDir */ = param_2;
  fVar4 = (float)FUN_00be5404(&fStack_70,0);
  fVar24 = FLOAT_00bd7744 /* 0.3g */ /* 0.3g */;
  fVar26 = FLOAT_00bd7740 /* 0g */ /* 0g */;
  fVar27 = *(float *)(param_1 + 0x48) /* this->moveDir */ /* this->moveDir */;
  fVar28 = *(float *)(param_1 + 0x50);
  pcVar10 = (char *)(_UNK_00bd8494 + 0xbd7560 /* -> 0x02c1ea45 */);
  fVar25 = 1.0;
  fVar21 = fVar4;
  if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
    fVar21 = fVar25;
  }
  if (fVar4 < 0.0) {
    fVar21 = FLOAT_00bd7740 /* 0g */ /* 0g */;
  }
  fVar4 = FLOAT_00bd7740 /* 0g */ /* 0g */;
  if (fVar21 != FLOAT_00bd7744 /* 0.3g */ /* 0.3g */ && fVar21 < FLOAT_00bd7744 /* 0.3g */ /* 0.3g */ == (NAN(fVar21) || NAN(FLOAT_00bd7744 /* 0.3g */ /* 0.3g */))) {
    fVar4 = fVar25;
  }
  if ((bVar14 & 1) != 0) {
    fVar4 = FLOAT_00bd7740 /* 0g */ /* 0g */;
  }
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd8498 + 0xbd75a0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar10 = '\x01';
  }
  fVar21 = FLOAT_00bd7748 /* 1e-10g */ /* 1e-10g */;
  pfVar5 = *(float **)(**(int **)(_UNK_00bd849c + 0xbd75bc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar22 = fVar27 - *pfVar5;
  fVar23 = fVar28 - pfVar5[2];
  if (((bVar14 | (fVar26 - pfVar5[1]) * (fVar26 - pfVar5[1]) + fVar22 * fVar22 + fVar23 * fVar23 <
                 FLOAT_00bd7748 /* 1e-10g */ /* 1e-10g */ | bVar9) & 1) == 0) {
    pfVar5 = (float *)&UNK_00bd774c;
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (cVar1 == '\0') {
      pfVar5 = (float *)&UNK_00bd7750;
    }
    fVar22 = *pfVar5;
    if (param_9 != 0) {
      fVar22 = FLOAT_00bd7754 /* 100g */ /* 100g */;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_a0,iVar3,0);
    uVar15 = uStack_94;
    fVar6 = fStack_98;
    fVar2 = fStack_9c;
    fVar8 = fStack_a0;
    FUN_00b3b1fc(&fStack_a0,fVar27,0,fVar28,0);
    uStack_80 = CONCAT44(fStack_9c,fStack_a0);
    fStack_70 = fStack_98;
    uStack_6c = uStack_94;
    FUN_00b3b29c(&fStack_b0,&uStack_80,0);
    FUN_00be53a8(&fStack_b0,0,fStack_ac,0,0);
    uVar12 = uStack_a4;
    fVar23 = fStack_a8;
    fVar28 = fStack_ac;
    fVar27 = fStack_b0;
    fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    FUN_00be5480(&fStack_b0,fVar8,fVar2,fVar6,uVar15,fVar27,fVar28,fVar23,uVar12,fVar22 * fVar7,0);
    fVar27 = fStack_b0;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_a0,iVar3,0);
    uVar12 = uStack_94;
    fVar22 = fStack_98;
    fVar28 = fStack_9c;
    fVar27 = fStack_a0;
    iVar11 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_a0,iVar11,0);
    FUN_00be53a8(&fStack_a0,0,fStack_9c,0,0);
    uVar15 = uStack_94;
    fVar2 = fStack_98;
    fVar8 = fStack_9c;
    fVar23 = fStack_a0;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    FUN_00be5338(&fStack_a0,fVar27,fVar28,fVar22,uVar12,fVar23,fVar8,fVar2,uVar15,fVar6 + fVar6,0);
    fStack_a8 = fStack_98;
    fStack_ac = fStack_9c;
    fVar27 = fStack_a0;
    uStack_a4 = uStack_94;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar3,fVar27,fStack_ac,fStack_a8,uStack_a4,0);
  iVar3 = 0x10;
  if (cVar1 == '\0') {
    iVar3 = 0x14;
  }
  iVar11 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (param_7 != 0) {
    iVar3 = 0x14;
  }
  if (uVar17 == 0x20) {
    iVar3 = 0x14;
  }
  if (param_9 != 0) {
    iVar3 = 0x1c;
  }
  fVar27 = *(float *)(param_1 + iVar3);
  if ((bVar14 & 1) != 0) {
    fVar27 = fVar26;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x48) /* this->moveDir */ /* this->moveDir */;
  uVar15 = *(undefined4 *)(param_1 + 0x4c);
  uVar18 = *(undefined4 *)(param_1 + 0x50);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformDirection(&fStack_a0,iVar11,uVar12,uVar15,uVar18,0);
  uStack_90 = CONCAT44(fStack_9c,fStack_a0);
  fStack_88 = fStack_98;
  FUN_00be5228(&fStack_b0,&uStack_90,0);
  if ((bVar14 & 1) != 0) {
    fStack_b0 = fVar26;
  }
  fVar28 = fStack_b0;
  if (bVar9 != 0) {
    fVar28 = fVar26;
  }
  iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_a0,iVar3,0);
  il2cpp_Vector3Extensions__SetY(&fStack_a0,fStack_a0,fStack_9c,fStack_98,0,0);
  fVar23 = fStack_98;
  fVar22 = fStack_a0;
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar19 = *(undefined4 **)(_UNK_00bd84a0 + 0xbd79bc /* -> 0x02b1d654: string "Speed" */);
  fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar3,*puVar19,0);
  bVar20 = fVar8 < 0.0;
  if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
    fVar8 = 1.0;
  }
  if (bVar20) {
    fVar8 = fVar26;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar3 + 0x27) == '\0') {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x42) != '\0') goto LAB_00bd7a24;
    fVar23 = fVar27 * fVar23 * fVar8;
    fVar8 = fVar27 * fVar22 * fVar8;
  }
  else {
LAB_00bd7a24:
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_a0,iVar3,0);
    fVar23 = fStack_98 * 5.0;
    fVar8 = fStack_a0 * 5.0;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar3 + 0x15) != '\0') {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x21) != '\0') {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x50);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      FUN_00be5620(&fStack_a0,fVar8,0,fVar23,*(undefined4 *)(iVar3 + 0x2c),
                   *(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x34),0);
      fVar26 = fStack_9c;
      fVar23 = fStack_98;
      fVar8 = fStack_a0;
    }
  }
  fVar27 = *(float *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */;
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  fVar22 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__Move
            (iVar3,fVar8 * fVar22,(fVar26 + fVar27) * fVar22,fVar23 * fVar22,0);
  iVar3 = *(int *)(param_1 + 8);
  if (param_7 != 0) {
    fVar4 = fVar4 + fVar4;
  }
  iVar11 = iVar3;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    iVar11 = *(int *)(param_1 + 8);
    if (iVar11 == 0) goto LAB_00bd848c;
  }
  iVar11 = *(int *)(iVar11 + 0x10);
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar27 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar11,*puVar19,0);
  fVar22 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar23 = fVar4 - fVar27;
  fVar26 = fVar22 * 4.0;
  if (fVar23 < 0.0 != NAN(fVar23)) {
    fVar26 = -(fVar22 * 4.0);
  }
  if (fVar22 * 4.0 < ABS(fVar23)) {
    fVar4 = fVar27 + fVar26;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar3,*puVar19,fVar4,0);
  iVar11 = *(int *)(param_1 + 8);
  iVar3 = iVar11;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
LAB_00bd848c:
      thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  iVar11 = *(int *)(iVar11 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar16 = *(undefined4 **)(_UNK_00bd84a4 + 0xbd7c68 /* -> 0x02b1d650: string "Lean" */);
  fVar4 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar3,*puVar16,0);
  fVar27 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar27 = fVar27 * 4.0;
  fVar26 = fVar27;
  if (fVar27 != 1.0 && fVar27 < 1.0 == NAN(fVar27)) {
    fVar26 = fVar25;
  }
  if (fVar27 < 0.0) {
    fVar26 = FLOAT_00bd7cb4 /* 0g */ /* 0g */;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar11,*puVar16,fVar4 + (fVar28 - fVar4) * fVar26,0);
  il2cpp_FuserMovement__Jump(param_1,param_8);
  fVar26 = *(float *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */;
  if (cVar1 == '\0') {
    fVar24 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar11 = *(int *)(param_1 + 0x44) /* this->GravitySpeedFallOff */ /* this->GravitySpeedFallOff */;
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = *(undefined4 *)(iVar3 + 0x38);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar4 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar11,uVar12,0);
    *(float *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */ = fVar26 + fVar24 * -15.0 * fVar4;
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x4d) != '\0') {
      *(undefined4 *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */ = 0;
    }
  }
  else if (fVar26 <= 0.0) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    *(float *)(param_1 + 0x58) /* this->_gravity */ /* this->_gravity */ = *(float *)(iVar3 + 0x1c) * -4.0;
    iVar3 = il2cpp_Fuser__get_Current(0);
    iVar11 = *(int *)(param_1 + 8);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = *(undefined4 *)(iVar11 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_Fuser__CheckCrashFall(iVar3,uVar12,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                (iVar3,**(undefined4 **)(_UNK_00bd84a8 + 0xbd7da4 /* -> 0x02b1f084: string "Null_Air" */),0x3dcccccd,0);
      *(undefined2 *)(param_1 + 0x5c) /* this->landTrigger */ /* this->landTrigger */ = 0x101;
    }
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar1 = *(char *)(iVar3 + 0x23);
    bVar20 = cVar1 == '\0';
    if (bVar20) {
      cVar1 = *(char *)(param_1 + 0x5c) /* this->landTrigger */ /* this->landTrigger */;
    }
    if (!bVar20 || cVar1 != '\0') {
      iVar3 = il2cpp_Fuser__get_Current(0);
      *(undefined1 *)(param_1 + 0x5c) /* this->landTrigger */ /* this->landTrigger */ = 0;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar3 + 0x23) = 0;
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x14) == '\0') {
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar26 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar3,*puVar19,0);
        puVar19 = *(undefined4 **)(_UNK_00bd84b0 + 0xbd7e78 /* -> 0x02b1f080: string "LandAdd" */);
        if (fVar26 < fVar24) {
          puVar19 = *(undefined4 **)(_UNK_00bd84ac + 0xbd7e70 /* -> 0x02b1f090: string "Land" */);
        }
        if (*(char *)(param_1 + 0x5d) /* this->rollLand */ /* this->rollLand */ == '\0') {
          uStack_b4 = *puVar19;
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(iVar3 + 0x28) != '\0') goto LAB_00bd7eb0;
        }
        else {
LAB_00bd7eb0:
          uStack_b4 = **(undefined4 **)(_UNK_00bd84b4 + 0xbd7ec0 /* -> 0x02b1f004: string "Roll_Land" */);
          iVar3 = il2cpp_Fuser__get_Current(0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar11 = **(int **)(**(int **)(_UNK_00bd84b8 + 0xbd7ee8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          *(undefined1 *)(iVar3 + 0x28) = 0;
          if (iVar11 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          iVar11 = *(int *)(iVar11 + 0xc4);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&fStack_a0,iVar3,0);
          fVar4 = fStack_98;
          fVar24 = fStack_9c;
          fVar26 = fStack_a0;
          if (iVar11 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_RandomAudioClip__Play(iVar11,fVar26,fVar24,fVar4,1,0,0);
        }
        iVar3 = *(int *)(param_1 + 8);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar26 = (float)il2cpp_UnityEngine_Animator__GetFloat
                                  (iVar3,**(undefined4 **)(_UNK_00bd84bc + 0xbd7f9c /* -> 0x02b1f08c: string "FallBack" */),0);
        if (fVar26 != FLOAT_00bd82c8 /* 0.4g */ /* 0.4g */ &&
            fVar26 < FLOAT_00bd82c8 /* 0.4g */ /* 0.4g */ == (NAN(fVar26) || NAN(FLOAT_00bd82c8 /* 0.4g */ /* 0.4g */))) {
          iVar3 = **(int **)(**(int **)(_UNK_00bd84c0 + 0xbd7fc4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
          uStack_b4 = **(undefined4 **)(_UNK_00bd84c4 + 0xbd7fd4 /* -> 0x02b1f088: string "Roll_Land_Back" */);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar11 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
          iVar3 = *(int *)(iVar3 + 0xc4);
          if (iVar11 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&fStack_a0,iVar11,0);
          fVar4 = fStack_98;
          fVar24 = fStack_9c;
          fVar26 = fStack_a0;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_RandomAudioClip__Play(iVar3,fVar26,fVar24,fVar4,1,0,0);
        }
        if (param_9 == 0) {
          fVar26 = *(float *)(param_1 + 100);
          if (fVar26 != FLOAT_00bd82cc /* 0.55g */ /* 0.55g */ &&
              fVar26 < FLOAT_00bd82cc /* 0.55g */ /* 0.55g */ == (NAN(fVar26) || NAN(FLOAT_00bd82cc /* 0.55g */ /* 0.55g */))) {
            iVar3 = *(int *)(param_1 + 8);
            uStack_b4 = **(undefined4 **)(_UNK_00bd84c8 + 0xbd8078 /* -> 0x02b1f098: string "Land_Impact" */);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar3 = *(int *)(iVar3 + 0x10);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__SetLayerWeight(iVar3,1,0,0);
            piVar13 = *(int **)(_UNK_00bd84cc + 0xbd80c0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
            iVar3 = **(int **)(*piVar13 + 0x5c);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_GameManager__CameraShakeOnce(iVar3,0,0);
            iVar3 = **(int **)(*piVar13 + 0x5c);
            uStack_90 = 0;
            fStack_88 = 0.0;
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_GameManager__Create_GroundImpact(iVar3,0,0,0,0);
            iVar3 = il2cpp_FuserTracker__get_Current(0);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserTracker__IncreaseTrackerValue(iVar3,0xf,0);
          }
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__Play(iVar3,uStack_b4,0);
          iVar3 = *(int *)(param_1 + 8);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar3 + 0x80);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserSFX__PlayLanding(iVar3);
        }
      }
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__CrossFadeInFixedTime
                (iVar3,**(undefined4 **)(_UNK_00bd84d0 + 0xbd81e0 /* -> 0x02b1f084: string "Null_Air" */),0x3e4ccccd,0);
      iVar3 = il2cpp_Fuser__get_Current(0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar3 + 0x46) = 0;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar11 + 0x58);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(**(int **)(_UNK_00bd84d4 + 0xbd8234 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74);
      *(undefined4 *)(iVar3 + 0x68) = 0;
      if (iVar11 == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                        (**(undefined4 **)(_UNK_00bd84d8 + 0xbd8254 /* -> 0x02b1e294: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<NPCRenderer>() */));
      iVar11 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
      if (iVar11 != 0) {
        iVar11 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_a0,iVar11,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_RUSERUtilities_NPCRenderer__ScareNPCs(iVar3,fStack_a0,fStack_9c,fStack_98,0);
      }
    }
  }
  if (*(char *)(param_1 + 0x5d) /* this->rollLand */ /* this->rollLand */ == '\0') {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x28) == '\0') goto LAB_00bd846c;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((*(char *)(iVar3 + 0x45) != '\0') &&
     (fVar26 = (float)FUN_00be559c(param_1 + 0x38,0), fVar26 < 5.0)) {
    pcVar10 = (char *)(_UNK_00bd84dc + 0xbd83e4 /* -> 0x02c1ea45 */);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd84e0 + 0xbd83fc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar10 = '\x01';
    }
    pfVar5 = *(float **)(**(int **)(_UNK_00bd84e4 + 0xbd8414 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    if (((param_3 - pfVar5[1]) * (param_3 - pfVar5[1]) + (param_2 - *pfVar5) * (param_2 - *pfVar5) +
         (param_4 - pfVar5[2]) * (param_4 - pfVar5[2]) < fVar21) && (param_9 == 0)) {
      fVar24 = *(float *)(param_1 + 100);
      fVar26 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      *(float *)(param_1 + 100) = fVar24 + fVar26;
      return;
    }
  }
LAB_00bd846c:
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


