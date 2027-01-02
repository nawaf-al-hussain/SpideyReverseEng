// FuserWallCrawl::HandleWallMovement
// ELF VA: 0xbd36dc  (Ghidra address 0xbe36dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserWallCrawl) ----
//   FuserWallCrawl+0x8  fuser
//   FuserWallCrawl+0xc  transform
//   FuserWallCrawl+0x10  layerMask
//   FuserWallCrawl+0x14  CrawlSpeed
//   FuserWallCrawl+0x18  RunSpeed
//   FuserWallCrawl+0x1c  rotationSmoothness
//   FuserWallCrawl+0x20  topCheckHeight
//   FuserWallCrawl+0x24  bottomCheckHeight
//   FuserWallCrawl+0x28  checkLength
//   FuserWallCrawl+0x2c  wallZapCurve
//   FuserWallCrawl+0x30  slideSmoke
//   FuserWallCrawl+0x34  debug
//   FuserWallCrawl+0x38  _crawlHelper
//   FuserWallCrawl+0x3c  lastZ
//   FuserWallCrawl+0x40  motion
//   FuserWallCrawl+0x4c  preNormal
//   FuserWallCrawl+0x58  crawlOnce
//   FuserWallCrawl+0x59  slideDown
//   FuserWallCrawl+0x5a  forceCrawl
//   FuserWallCrawl+0x5b  slideOnce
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

void il2cpp_FuserWallCrawl__HandleWallMovement
               (int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,undefined4 param_9,float param_10,int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  bool bVar12;
  int extraout_s0;
  int extraout_s1;
  int extraout_s2;
  int extraout_s3;
  int extraout_s4;
  int extraout_s5;
  int extraout_s6;
  int extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s14;
  undefined4 extraout_s15;
  float fVar13;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  pcVar6 = (char *)(iRam00be3bf8 + 0xbe3704);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3bfc + 0xbe371c /* -> 0x02b1d650: string "Lean" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3c00 + 0xbe3728 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3c04 + 0xbe3734 /* -> 0x02b1d644: string "Hold" */));
    *pcVar6 = '\x01';
  }
  fVar1 = _UNK_00be37d4 /* 0x00000000 */;
  fVar13 = 0.5;
  if (param_2 < -5.0 && param_3 < -5.0) {
    iVar7 = *(int *)(param_1 + 0xc) /* this->transform */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar7,0);
    param_10 = (float)uStack_70;
    fVar13 = fVar1;
  }
  else {
  }
  if (param_11 == 0) {
    fVar4 = param_2;
  }
  else {
    param_10 = fVar1;
    fVar4 = fVar1;
    fVar13 = fVar1;
    if (*(char *)(param_1 + 0x59) /* this->slideDown */ == '\0') {
      fVar13 = 1.0;
      fVar4 = param_2;
    }
  }
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__Move
            (iVar7,fVar2 * param_4,fVar2 * param_5,fVar2 * param_6,0);
  uStack_88 = CONCAT44(param_8 * fRam00be3bf0,param_7 * fRam00be3bf0);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_10 * fRam00be3bf0);
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
  iVar7 = *(int *)(param_1 + 0xc) /* this->transform */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar7,0);
  fVar2 = *(float *)(param_1 + 0x1c) /* this->rotationSmoothness */;
  if (param_11 != 0) {
    fVar2 = *(float *)(param_1 + 0x1c) /* this->rotationSmoothness */ * fRam00be3bf4;
  }
  fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  uStack_88 = uStack_78;
  uStack_80 = uStack_70;
  il2cpp_UnityEngine_Quaternion__Internal_Lerp(&uStack_98,&uStack_78,&uStack_88,fVar2 * fVar3,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar7,uStack_98,uStack_94,uStack_90,uStack_8c,0);
  if (fVar4 < -5.0) {
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar4 = (float)il2cpp_UnityEngine_Animator__GetFloat
                             (iVar7,**(undefined4 **)(_UNK_00be3c08 + 0xbe396c /* -> 0x02b1d650: string "Lean" */),0);
  }
  iVar9 = *(int *)(param_1 + 8);
  iVar7 = iVar9;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) goto LAB_00be3bec;
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00be3c0c + 0xbe39c0 /* -> 0x02b1d650: string "Lean" */);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar7,*puVar10,0);
  fVar3 = 7.0;
  uVar11 = *puVar10;
  if (param_11 != 0) {
    fVar3 = 8.0;
  }
  fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar3 = fVar3 * fVar5;
  fVar5 = fVar3;
  if (1.0 < fVar3) {
    fVar5 = 1.0;
  }
  if (fVar3 < 0.0) {
    fVar5 = fVar1;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar9,uVar11,fVar2 + (fVar4 - fVar2) * fVar5,0);
  iVar9 = *(int *)(param_1 + 8);
  iVar7 = iVar9;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
LAB_00be3bec:
      bVar12 = true;
      thunk_FUN_00a84e44();
      if (!bVar12) {
        fRam00be3bf0 = (float)uStack_70;
        fRam00be3bf4 = (float)((ulonglong)uStack_70 >> 0x20);
        fRam00be3c38 = fVar1;
        uRam00be3c3c = 0xc0a00000;
        uRam00be3c40 = 0x3f800000;
        software_interrupt(0xcccccd);
        iRam00be3bf8 = extraout_s0;
        _UNK_00be3bfc /* 0x01f49f34 */ = extraout_s1;
        _UNK_00be3c00 /* 0x01f49f2c */ = extraout_s2;
        _UNK_00be3c04 /* 0x01f49f10 */ = extraout_s3;
        _UNK_00be3c08 /* 0x01f49ce4 */ = extraout_s4;
        _UNK_00be3c0c /* 0x01f49c90 */ = extraout_s5;
        _UNK_00be3c10 /* 0x01f49bdc */ = extraout_s6;
        _UNK_00be3c14 /* 0x01f49b44 */ = extraout_s7;
        _il2cpp_FuserWallCrawl__WallZipAction = extraout_s8;
        il2cpp_FuserWallCrawl__WallZipAction = extraout_s9;
        uRam00be3c20 = extraout_s10;
        uRam00be3c24 = extraout_s11;
        uRam00be3c28 = extraout_s12;
        uRam00be3c2c = extraout_s13;
        uRam00be3c30 = extraout_s14;
        uRam00be3c34 = extraout_s15;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00be3c10 + 0xbe3a78 /* -> 0x02b1d654: string "Speed" */);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar7,*puVar10,0);
  fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar3 = fVar3 * 6.0;
  fVar4 = fVar3;
  if (1.0 < fVar3) {
    fVar4 = 1.0;
  }
  if (fVar3 < 0.0) {
    fVar4 = fVar1;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar9,*puVar10,fVar2 + (fVar13 - fVar2) * fVar4,0);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar13 = 1.0;
  if (*(char *)(param_1 + 0x59) /* this->slideDown */ == '\0') {
    fVar13 = fVar1;
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  uVar11 = **(undefined4 **)(_UNK_00be3c14 + 0xbe3b00 /* -> 0x02b1d644: string "Hold" */);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar7,uVar11,fVar13,0);
  if ((*(char *)(param_1 + 0x58) /* this->crawlOnce */ == '\0') && (param_11 != 0)) {
    iVar7 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x58) /* this->crawlOnce */ = 1;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat(iVar7,*puVar10,0x3f800000,0);
  }
  if (*(char *)(param_1 + 0x59) /* this->slideDown */ == '\0') {
    if (*(char *)(param_1 + 0x5b) /* this->slideOnce */ == '\0') {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x30) /* this->slideSmoke */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 0;
    il2cpp_UnityEngine_ParticleSystem__Stop(iVar7,0);
  }
  else {
    if (*(char *)(param_1 + 0x5b) /* this->slideOnce */ != '\0') {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x30) /* this->slideSmoke */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_ParticleSystem__Play(iVar7,0);
    uVar8 = 1;
  }
  *(undefined1 *)(param_1 + 0x5b) /* this->slideOnce */ = uVar8;
  return;
}


