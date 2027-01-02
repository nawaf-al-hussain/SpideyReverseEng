// FuserController::AnimLayerControl
// ELF VA: 0xbdca6c  (Ghidra address 0xbeca6c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

void il2cpp_FuserController__AnimLayerControl(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined4 in_cr12;
  float fVar16;
  float fVar17;
  int iStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  pcVar13 = (char *)(iRam00bed6cc + 0xbeca8c);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6d0 + 0xbecaa0 /* -> 0x02b1f214: string "AirZip" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6d4 + 0xbecaac /* -> 0x02b1eff4: string "WindAdd" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6d8 + 0xbecab8 /* -> 0x02b1f018: string "Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6dc + 0xbecac4 /* -> 0x02b1f194: string "ZipSpin" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6e0 + 0xbecad0 /* -> 0x02b1f218: string "PointJump" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6e4 + 0xbecadc /* -> 0x02b1ef84: string "Jump" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6e8 + 0xbecae8 /* -> 0x02b1f114: string "WallZip" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6ec + 0xbecaf4 /* -> 0x02b1f21c: string "Dodge" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6f0 + 0xbecb00 /* -> 0x02b1f220: string "Hurt" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6f4 + 0xbecb0c /* -> 0x02b1f224: string "Crawl" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6f8 + 0xbecb18 /* -> 0x02b1f0b4: string "AirTime" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed6fc + 0xbecb24 /* -> 0x02b1f0fc: string "WallCrash" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed700 + 0xbecb30 /* -> 0x02b1f228: string "Roll" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed704 + 0xbecb3c /* -> 0x02b1f030: string "Locomotion" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed708 + 0xbecb48 /* -> 0x02b1f010: string "Fall" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed70c + 0xbecb54 /* -> 0x02b1d878: string "Null" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed710 + 0xbecb60 /* -> 0x02b1f11c: string "WallZapEnd" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed714 + 0xbecb6c /* -> 0x02b1f22c: string "SwingEnd" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bed718 + 0xbecb78 /* -> 0x02b1f230: string "Mode" */));
    *pcVar13 = '\x01';
  }
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_9c = 0;
  uStack_70 = 0;
  uStack_60 = 0;
  uStack_50 = 0;
  fStack_5c = fStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  iVar5 = il2cpp_FuserController__isTagPlaying
                    (param_1,**(undefined4 **)(_UNK_00bed71c + 0xbecb98 /* -> 0x02b1f018: string "Air" */),1);
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((*(char *)(iVar6 + 0x21) == '\0') &&
     (iVar6 = il2cpp_FuserController__isTagPlayingAbs
                        (param_1,**(undefined4 **)(_UNK_00bed720 + 0xbecbec /* -> 0x02b1f010: string "Fall" */),1), iVar6 != 0)) {
    iVar6 = *(int *)(param_1 + 0x14) /* this->characterController */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iStack_9c = il2cpp_UnityEngine_Collider__get_enabled(iVar6,0);
  }
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar7 = _UNK_00becd38 /* 0x00000000 */;
  uVar11 = 0;
  if (*(char *)(iVar6 + 0x21) != '\0') {
    iVar6 = il2cpp_Fuser__get_Current();
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar6 + 0x20) != '\0') {
      iVar6 = *(int *)(param_1 + 0x10) /* this->anim */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar7 = (float)il2cpp_UnityEngine_Animator__GetFloat
                               (iVar6,**(undefined4 **)(_UNK_00bed724 + 0xbecc84 /* -> 0x02b1eff4: string "WindAdd" */),0);
      uVar11 = 1;
    }
  }
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  if (iVar6 < 0x21) {
    bVar15 = false;
    if (iVar6 < 4) {
      if (iVar6 == 1) {
        bVar1 = false;
        uVar14 = 0;
      }
      else {
        if (iVar6 != 2) {
LAB_00becd14:
          uVar14 = 0xffffffff;
          goto LAB_00becd24;
        }
        uVar14 = 4;
        bVar1 = true;
      }
    }
    else {
      if (iVar6 == 4) {
        uVar14 = 3;
      }
      else {
        if (iVar6 != 0x20) goto LAB_00becd14;
        uVar14 = 5;
      }
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
    if (iVar6 == 0x40) {
      uVar14 = 1;
LAB_00becd24:
      bVar1 = false;
      bVar15 = false;
    }
    else {
      if (iVar6 != 0x80) goto LAB_00becd14;
      uVar14 = 2;
      bVar15 = true;
    }
  }
  iVar6 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar2 = 0;
  il2cpp_UnityEngine_Animator__SetInteger
            (iVar6,**(undefined4 **)(_UNK_00bed728 + 0xbecd70 /* -> 0x02b1f230: string "Mode" */),uVar14,0);
  if (bVar1) {
    iVar6 = *(int *)(param_1 + 0x14) /* this->characterController */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__get_velocity(&uStack_98,iVar6,0);
    iVar6 = *(int *)(param_1 + 0x10) /* this->anim */;
    fVar7 = ABS(fStack_94);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar12 = *(undefined4 **)(_UNK_00bed72c + 0xbecdd4 /* -> 0x02b1eff4: string "WindAdd" */);
    fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar6,*puVar12,0);
    fVar9 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar16 = fVar7 / 30.0 - fVar8;
    fVar17 = fVar9 * 6.0;
    if (fVar16 < 0.0) {
      fVar17 = -(fVar9 * 6.0);
    }
    fVar7 = fVar7 / 30.0;
    if (fVar9 * 6.0 < ABS(fVar16)) {
      fVar7 = fVar8 + fVar17;
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat(iVar6,*puVar12,fVar7,0);
    iVar6 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar7 = (float)il2cpp_UnityEngine_Animator__GetFloat
                             (iVar6,**(undefined4 **)(_UNK_00bed730 + 0xbece5c /* -> 0x02b1f0b4: string "AirTime" */),0);
    fVar7 = fVar7 + _UNK_00bed1cc /* 0.1f */;
  }
  iVar6 = il2cpp_Fuser__get_Current();
  iVar10 = il2cpp_FuserController__isTagPlayingAbs
                     (param_1,**(undefined4 **)(_UNK_00bed734 + 0xbece88 /* -> 0x02b1f214: string "AirZip" */),1);
  if (bVar15) {
    fVar7 = 1.0;
  }
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,1,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    bVar2 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                      (&uStack_70,**(undefined4 **)(_UNK_00bed738 + 0xbecef4 /* -> 0x02b1f018: string "Air" */),0);
    bVar2 = bVar2 ^ 1;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar6 + 0x32) = bVar2;
  iVar6 = il2cpp_Fuser__get_Current();
  bVar2 = 0;
  if (iVar5 != 0) {
    iVar10 = il2cpp_Fuser__get_Current();
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar2 = *(byte *)(iVar10 + 0x21) ^ 1;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(bool *)(iVar6 + 0x26) = bVar2 != 0;
  iVar6 = il2cpp_Fuser__get_Current();
  iVar10 = il2cpp_FuserController__isTagPlayingAbs
                     (param_1,**(undefined4 **)(_UNK_00bed73c + 0xbecf6c /* -> 0x02b1f224: string "Crawl" */),1);
  bVar2 = 0;
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,1,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    bVar2 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                      (&uStack_70,**(undefined4 **)(_UNK_00bed740 + 0xbecfd0 /* -> 0x02b1f018: string "Air" */),0);
    bVar2 = bVar2 ^ 1;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar6 + 0x40) = bVar2;
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(char *)(iVar6 + 0x45) = (char)iStack_9c;
  iVar6 = il2cpp_Fuser__get_Current();
  uVar3 = il2cpp_FuserController__isNamePlayingAbs
                    (param_1,**(undefined4 **)(_UNK_00bed744 + 0xbed01c /* -> 0x02b1f0fc: string "WallCrash" */),1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x4d) = uVar3;
  iVar6 = il2cpp_Fuser__get_Current();
  uVar3 = il2cpp_FuserController__isTagPlayingAbs
                    (param_1,**(undefined4 **)(_UNK_00bed748 + 0xbed050 /* -> 0x02b1ef84: string "Jump" */),1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x24) = uVar3;
  iVar6 = il2cpp_Fuser__get_Current();
  uVar3 = il2cpp_FuserController__isTagPlayingAbs
                    (param_1,**(undefined4 **)(_UNK_00bed74c + 0xbed088 /* -> 0x02b1f218: string "PointJump" */),1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x4e) = uVar3;
  iVar6 = il2cpp_Fuser__get_Current();
  iVar10 = il2cpp_FuserController__isTagPlayingAbs
                     (param_1,**(undefined4 **)(_UNK_00bed750 + 0xbed0bc /* -> 0x02b1f22c: string "SwingEnd" */),1);
  bVar2 = 0;
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar2 = 0;
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,1,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    iVar10 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                       (&uStack_70,**(undefined4 **)(_UNK_00bed754 + 0xbed128 /* -> 0x02b1f018: string "Air" */),0);
    if (iVar10 == 0) {
      iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,1,0);
      uStack_70 = uStack_98;
      fStack_6c = fStack_94;
      uStack_68 = uStack_90;
      uStack_64 = uStack_8c;
      uStack_60 = uStack_88;
      fStack_5c = fStack_84;
      uStack_58 = uStack_80;
      uStack_54 = uStack_7c;
      uStack_50 = uStack_78;
      bVar2 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                        (&uStack_70,**(undefined4 **)(_UNK_00bed758 + 0xbed180 /* -> 0x02b1f010: string "Fall" */),0);
      bVar2 = bVar2 ^ 1;
    }
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar6 + 0x31) = bVar2;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar6 = il2cpp_Fuser__get_Current();
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = iStack_9c;
    if (*(char *)(iVar6 + 0x21) == '\0') {
      iVar5 = 1;
    }
  }
  iVar6 = il2cpp_Fuser__get_Current();
  bVar2 = 0;
  iVar10 = il2cpp_FuserController__isTagPlayingAbs
                     (param_1,**(undefined4 **)(_UNK_00bed75c + 0xbed1f4 /* -> 0x02b1f228: string "Roll" */),0);
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,0,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    bVar2 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                      (&uStack_70,**(undefined4 **)(_UNK_00bed760 + 0xbed254 /* -> 0x02b1f030: string "Locomotion" */),0);
    bVar2 = bVar2 ^ 1;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar6 + 0x27) = bVar2;
  iVar6 = il2cpp_Fuser__get_Current();
  uVar3 = il2cpp_FuserController__isNamePlayingAbs
                    (param_1,**(undefined4 **)(_UNK_00bed764 + 0xbed284 /* -> 0x02b1f114: string "WallZip" */),5);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x41) = uVar3;
  iVar6 = il2cpp_Fuser__get_Current();
  iVar10 = il2cpp_FuserController__isNamePlayingAbs
                     (param_1,**(undefined4 **)(_UNK_00bed768 + 0xbed2b8 /* -> 0x02b1f11c: string "WallZapEnd" */),1);
  bVar2 = 0;
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,1,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    bVar2 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                      (&uStack_70,**(undefined4 **)(_UNK_00bed76c + 0xbed31c /* -> 0x02b1f018: string "Air" */),0);
    bVar2 = bVar2 ^ 1;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar6 + 0x42) = bVar2;
  iVar6 = il2cpp_Fuser__get_Current();
  uVar3 = il2cpp_FuserController__isNamePlayingAbs
                    (param_1,**(undefined4 **)(_UNK_00bed770 + 0xbed34c /* -> 0x02b1f194: string "ZipSpin" */),1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x4f) = uVar3;
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x21) == '\0') {
    *(undefined1 *)(param_1 + 0xad) /* this->groundOnce */ = 0;
  }
  iVar6 = il2cpp_FuserController__isTagPlayingAbs
                    (param_1,**(undefined4 **)(_UNK_00bed774 + 0xbed39c /* -> 0x02b1f21c: string "Dodge" */),3);
  iVar10 = il2cpp_FuserController__isTagPlayingAbs
                     (param_1,**(undefined4 **)(_UNK_00bed778 + 0xbed3b8 /* -> 0x02b1f220: string "Hurt" */),3);
  if (iVar10 == 0) {
    iVar10 = il2cpp_Fuser__get_Current();
    bVar2 = 0;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar4 = 0;
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar10,3,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    bVar2 = il2cpp_UnityEngine_AnimatorStateInfo__IsTag
                      (&uStack_70,**(undefined4 **)(_UNK_00bed77c + 0xbed41c /* -> 0x02b1d878: string "Null" */),0);
    bVar2 = ~bVar2 & 1;
    iVar10 = il2cpp_Fuser__get_Current();
    if (bVar2 != 0) goto LAB_00bed470;
  }
  bVar4 = 0;
  if (iVar6 == 0) {
    bVar4 = il2cpp_FuserController__isNamePlayingAbs
                      (param_1,**(undefined4 **)(_UNK_00bed780 + 0xbed464 /* -> 0x02b1d878: string "Null" */),3);
    bVar4 = bVar4 ^ 1;
  }
LAB_00bed470:
  bVar15 = true;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    if (!bVar15) {
      coprocessor_loadlong(2,in_cr12,0);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(byte *)(iVar10 + 0x50) = bVar4;
  iVar10 = il2cpp_Fuser__get_Current();
  bVar4 = 0;
  if (iVar6 != 0) {
    iVar6 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetNextAnimatorStateInfo(&uStack_98,iVar6,3,0);
    uStack_70 = uStack_98;
    fStack_6c = fStack_94;
    uStack_68 = uStack_90;
    uStack_64 = uStack_8c;
    uStack_60 = uStack_88;
    fStack_5c = fStack_84;
    uStack_58 = uStack_80;
    uStack_54 = uStack_7c;
    uStack_50 = uStack_78;
    bVar4 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                      (&uStack_70,**(undefined4 **)(_UNK_00bed784 + 0xbed4e0 /* -> 0x02b1d878: string "Null" */),0);
    bVar4 = bVar4 ^ 1;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar10 + 0x52) = bVar4;
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(byte *)(iVar6 + 0x58) = bVar2;
  fVar9 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar17 = fRam00bed6c4;
  fVar8 = fRam00bed6c4;
  if (iVar5 != 0) {
    fVar8 = 1.0;
  }
  il2cpp_FuserController___AnimLayerControl_g__SetLayerWeight_49_0(param_1,1,fVar8,fVar9 * 5.0);
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar14 = il2cpp_BooleanExtensions__O1(*(int *)(iVar5 + 0x10) == 0x40,0);
  fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  il2cpp_FuserController___AnimLayerControl_g__SetLayerWeight_49_0(param_1,4,uVar14,fVar8 * 6.0);
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar14 = il2cpp_BooleanExtensions__O1(*(int *)(iVar5 + 0x10) == 4,0);
  fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  il2cpp_FuserController___AnimLayerControl_g__SetLayerWeight_49_0(param_1,5,uVar14,fVar8 * 8.0);
  fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  il2cpp_FuserController___AnimLayerControl_g__SetLayerWeight_49_0(param_1,8,fVar7,fVar8 * 5.0);
  uVar11 = il2cpp_BooleanExtensions__O1(uVar11,0);
  fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  il2cpp_FuserController___AnimLayerControl_g__SetLayerWeight_49_0(param_1,6,uVar11,fVar7 * 5.0);
  if (iStack_9c != 0) {
    iVar6 = *(int *)(param_1 + 0x30) /* this->movement */;
    iVar5 = *(int *)(param_1 + 0x7c) /* this->_speedLines */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar7 = ABS(*(float *)(iVar6 + 0x58)) * fRam00bed6c8;
    bVar15 = fVar7 < 0.0;
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    if (bVar15) {
      fVar7 = fVar17;
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(float *)(iVar5 + 0x18) = fVar7;
  }
  return;
}


