// FuserWallCrawl::UpdateCrawl
// ELF VA: 0xbd1114  (Ghidra address 0xbe1114, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserWallCrawl__UpdateCrawl
               (int param_1,undefined4 param_2,undefined4 param_3,float param_4,undefined4 param_5,
               uint param_6,int param_7,int param_8)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  float fStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  pcVar11 = (char *)(_UNK_00be1e44 + 0xbe113c /* -> 0x02c1ef12 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e48 + 0xbe1150 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e4c + 0xbe115c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e50 + 0xbe1168 /* -> 0x02b1f084: string "Null_Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e54 + 0xbe1174 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e58 + 0xbe1180 /* -> 0x02b1f114: string "WallZip" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e5c + 0xbe118c /* -> 0x02b1d644: string "Hold" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e60 + 0xbe1198 /* -> 0x02b1f118: string "Crawl_RollLand" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e64 + 0xbe11a4 /* -> 0x02b1f11c: string "WallZapEnd" */));
    *pcVar11 = '\x01';
  }
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  fStack_70 = 0.0;
  uStack_7c = 0;
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_8c = 0;
  uStack_94 = uStack_a4;
  uStack_90 = uStack_a0;
  uStack_88 = uStack_a4;
  uStack_84 = uStack_a0;
  uStack_80 = uStack_9c;
  iVar4 = il2cpp_Fuser__get_Current(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  pcVar11 = (char *)(_UNK_00be1e68 + 0xbe1220 /* -> 0x02c1ea4e */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e6c + 0xbe1234 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar11 = '\x01';
  }
  puVar5 = *(undefined4 **)(**(int **)(_UNK_00be1e70 + 0xbe1248 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  pcVar11 = (char *)(_UNK_00be1e74 + 0xbe1258 /* -> 0x02c1ea45 */);
  uStack_48 = *puVar5;
  uStack_44 = puVar5[1];
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be1e78 + 0xbe1278 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar11 = '\x01';
  }
  uStack_7c = 0;
  puVar6 = *(undefined8 **)(**(int **)(_UNK_00be1e7c + 0xbe1290 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_78 = *puVar6;
  fStack_70 = *(float *)(puVar6 + 1);
  if (*(char *)(param_1 + 0x5a) /* this->forceCrawl */ == '\0') {
  }
  else {
    iVar12 = *(int *)(param_1 + 8);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    param_6 = 0;
    iVar12 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&uStack_b8,iVar12,0);
    param_4 = fStack_b0;
    param_2 = (float)uStack_b8;
    param_5 = _UNK_00be14a8 /* 0x00000000 */;
  }
  iVar12 = il2cpp_Fuser__get_Current(0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = il2cpp_FuserWallCrawl__CheckBeforeCrawling
                    (param_1,param_2,param_4,param_5,param_6,iVar4 == 4,
                     *(undefined1 *)(iVar12 + 0x21),&uStack_48,&uStack_58,&uStack_78,&uStack_68,
                     &uStack_7c);
  if (iVar4 != 4) {
    fVar8 = (float)il2cpp_UnityEngine_Time__get_time(0);
    iVar12 = *(int *)(param_1 + 8);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar18 = *(float *)(iVar12 + 0x78);
    iVar12 = il2cpp_Fuser__get_Current(0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar12 + 0x32) == '\0') {
      uVar13 = 1;
    }
    else {
      iVar12 = il2cpp_Fuser__get_Current(0);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar13 = param_6 & *(char *)(iVar12 + 0x32) != '\0';
    }
    iVar12 = il2cpp_Fuser__get_Current(0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar1 = *(char *)(iVar12 + 0x4d);
    iVar12 = il2cpp_Fuser__get_Current(0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar2 = *(char *)(iVar12 + 0x42);
    iVar12 = il2cpp_Fuser__get_Current(0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((param_6 &
        uVar7 & (uint)(iVar4 != 0x100) & fVar18 < fVar8 & uVar13 &
                (uint)((cVar2 == '\0' && cVar1 == '\0') && *(char *)(iVar12 + 0x40) == '\0')) == 1)
    {
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x38);
      piVar14 = *(int **)(_UNK_00be239c + 0xbe1570 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserGlide__SuddentStopGlide(iVar4);
      iVar4 = il2cpp_Fuser__get_Current(0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar4 + 0x10) = 4;
      iVar4 = il2cpp_Fuser__get_Current(0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar4 + 0x46) = 0;
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar12 + 0x30);
      pcVar11 = (char *)(_UNK_00be23a0 + 0xbe15dc /* -> 0x02c1ea45 */);
      if (*pcVar11 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00be23a4 + 0xbe15f0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar11 = '\x01';
      }
      uStack_b8 = **(undefined8 **)(*piVar14 + 0x5c);
      fStack_b0 = *(float *)(*(undefined8 **)(*piVar14 + 0x5c) + 1);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar4 + 0x40) = fStack_b0;
      *(undefined8 *)(iVar4 + 0x38) = uStack_b8;
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = il2cpp_Fuser__get_Current(0);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar4 + 0x5c) = 0;
      iVar4 = *(int *)(param_1 + 8);
      *(undefined1 *)(iVar12 + 0x23) = 0;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar4 + 0x58) = 0;
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar12 + 0x30);
      pcVar11 = (char *)(_UNK_00be23a8 + 0xbe16b8 /* -> 0x02c1ea45 */);
      if (*pcVar11 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00be23ac + 0xbe16cc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar11 = '\x01';
      }
      puVar6 = *(undefined8 **)(*piVar14 + 0x5c);
      uVar20 = *puVar6;
      uVar21 = *(undefined4 *)(puVar6 + 1);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
        uRam00000038 = uVar20;
        uRam00000040 = uVar21;
        if (*pcVar11 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00be23b0 + 0xbe1b34 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar11 = '\x01';
        }
      }
      else {
        uVar20 = *puVar6;
        *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(puVar6 + 1);
        *(undefined8 *)(iVar4 + 0x38) = uVar20;
      }
      iVar4 = *(int *)(param_1 + 8);
      uVar20 = **(undefined8 **)(*piVar14 + 0x5c);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(*(undefined8 **)(*piVar14 + 0x5c) + 1);
      *(undefined8 *)(param_1 + 0x4c) /* this->preNormal */ = uVar20;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine__StopAndCreateFake(iVar4,0);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetFloat(iVar4,**(undefined4 **)(_UNK_00be23b4 + 0xbe1bb4 /* -> 0x02b1d644: string "Hold" */),0,0);
    }
    *(undefined1 *)(param_1 + 0x58) /* this->crawlOnce */ = 0;
    return;
  }
  if (uVar7 == 0) {
    piVar14 = *(int **)(_UNK_00be23b8 + 0xbe143c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    if (*(char *)(param_1 + 0x5a) /* this->forceCrawl */ != '\0') goto LAB_00be143c;
    il2cpp_FuserWallCrawl__ExitWallCrawl(param_1);
  }
  else {
    piVar14 = *(int **)(_UNK_00be2394 + 0xbe13b0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    if (*(char *)(param_1 + 0x5a) /* this->forceCrawl */ != '\0') {
      *(undefined1 *)(param_1 + 0x5a) /* this->forceCrawl */ = 0;
    }
LAB_00be143c:
    if (param_7 == 0) {
      il2cpp_FuserWallCrawl__HandleWallMovement
                (param_1,uStack_48,uStack_44,uStack_58,uStack_54,uStack_50,uStack_68,uStack_64,
                 uStack_60,uStack_7c,param_6);
    }
    else {
      il2cpp_FuserWallCrawl__JumpOffWall(param_1,param_6);
    }
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar4,**(undefined4 **)(_UNK_00be23bc + 0xbe1740 /* -> 0x02b1d654: string "Speed" */),0);
  if ((0.75 < fVar8) && (param_8 != 0)) {
    iVar4 = il2cpp_Fuser__get_Current(0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar4 + 0x41) == '\0') {
      iVar4 = il2cpp_Fuser__get_Current(0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar4 + 0x42) == '\0') {
        iVar4 = *(int *)(param_1 + 8);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar4 = *(int *)(iVar4 + 0x90);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        if (0 < *(int *)(iVar4 + 0x1c)) {
          iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
          if (iVar4 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_b8,iVar4,0);
          fVar19 = fStack_b0;
          fVar8 = (float)uStack_b8;
          pcVar11 = (char *)(_UNK_00be23c0 + 0xbe1c38 /* -> 0x02c1ea43 */);
          fVar18 = uStack_b8._4_4_;
          if (*pcVar11 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00be23c4 + 0xbe1c54 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar11 = '\x01';
          }
          iVar12 = *(int *)(param_1 + 0xc) /* this->transform */;
          iVar4 = *(int *)(*piVar14 + 0x5c);
          fVar15 = *(float *)(iVar4 + 0x18);
          fVar16 = *(float *)(iVar4 + 0x1c);
          fVar17 = *(float *)(iVar4 + 0x20);
          if (iVar12 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_forward(&uStack_b8,iVar12,0);
          fVar8 = (fVar8 + fVar15 * 15.0) - (float)uStack_b8;
          fVar18 = (fVar18 + fVar16 * 15.0) - uStack_b8._4_4_;
          iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
          fVar19 = (fVar19 + fVar17 * 15.0) - fStack_b0;
          if (iVar4 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_forward(&uStack_b8,iVar4,0);
          fVar15 = fStack_b0;
          uVar21 = (float)uStack_b8;
          uVar3 = uStack_b8._4_4_;
          uVar10 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
          if (*(int *)(**(int **)(_UNK_00be23c8 + 0xbe1d0c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Physics__Raycast
                            (fVar8,fVar18,fVar19,uVar21,uVar3,fVar15,&uStack_a8,0x3fc00000,uVar10,0)
          ;
          iVar12 = *(int *)(param_1 + 8);
          if (iVar4 == 0) {
            piVar14 = *(int **)(_UNK_00be23dc + 0xbe1e94 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
            if (iVar12 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = *(int *)(iVar12 + 0x90);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            fVar8 = fStack_70;
            if (*(int *)(iVar4 + 0x1c) < 2) goto LAB_00be17b0;
            fVar18 = (float)uStack_78;
            fVar19 = uStack_78._4_4_;
            pcVar11 = (char *)(_UNK_00be23e0 + 0xbe1ecc /* -> 0x02c1ea43 */);
            if (*pcVar11 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00be23e4 + 0xbe1ee0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
              *pcVar11 = '\x01';
            }
            iVar12 = *(int *)(param_1 + 0xc) /* this->transform */;
            iVar4 = *(int *)(*piVar14 + 0x5c);
            fVar15 = *(float *)(iVar4 + 0x18);
            fVar16 = *(float *)(iVar4 + 0x1c);
            fVar17 = *(float *)(iVar4 + 0x20);
            if (iVar12 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_forward(&uStack_b8,iVar12,0);
            fVar18 = fVar18 + fVar15 * 15.5 + (float)uStack_b8 * _UNK_00be1e80 /* 0.05f */;
            fVar19 = fVar19 + fVar16 * 15.5 + uStack_b8._4_4_ * _UNK_00be1e80 /* 0.05f */;
            fVar8 = fVar8 + fVar17 * 15.5 + fStack_b0 * _UNK_00be1e80 /* 0.05f */;
            if (*(char *)(param_1 + 0x34) /* this->debug */ != '\0') {
              pcVar11 = (char *)(_UNK_00be23e8 + 0xbe1f6c /* -> 0x02c1eacb */);
              if (*pcVar11 == '\0') {
                FUN_00a4122c(*(undefined4 *)(_UNK_00be23ec + 0xbe1f80 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
                *pcVar11 = '\x01';
              }
              iVar4 = *(int *)(*piVar14 + 0x5c);
              fVar17 = *(float *)(iVar4 + 0x2c);
              fVar16 = *(float *)(iVar4 + 0x28);
              fVar15 = *(float *)(iVar4 + 0x24);
              if (*(int *)(**(int **)(_UNK_00be23f0 + 0xbe1fb8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              il2cpp_UnityEngine_Debug__DrawLine
                        (fVar18,fVar19,fVar8,fVar18 + fVar15 * 11.0,fVar19 + fVar16 * 11.0,
                         fVar8 + fVar17 * 11.0,0x3f800000,0,0x3f800000,0x3f800000,0x40a00000,0);
            }
            pcVar11 = (char *)(_UNK_00be23f4 + 0xbe2034 /* -> 0x02c1eacb */);
            if (*pcVar11 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00be23f8 + 0xbe2048 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
              *pcVar11 = '\x01';
            }
            iVar4 = *(int *)(*piVar14 + 0x5c);
            fVar15 = *(float *)(iVar4 + 0x24);
            fVar16 = *(float *)(iVar4 + 0x28);
            fVar17 = *(float *)(iVar4 + 0x2c);
            uVar21 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
            if (*(int *)(**(int **)(_UNK_00be23fc + 0xbe20a0 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar4 = il2cpp_UnityEngine_Physics__Linecast
                              (fVar18,fVar19,fVar8,fVar18 + fVar15 * 16.0,fVar19 + fVar16 * 16.0,
                               fVar8 + fVar17 * 16.0,&uStack_a8,uVar21,0);
            if (iVar4 == 0) goto LAB_00be17b0;
            il2cpp_UnityEngine_RaycastHit__get_point(&uStack_b8,&uStack_a8,0);
            fVar19 = fStack_b0;
            fVar8 = (float)uStack_b8;
            fVar18 = uStack_b8._4_4_;
            pcVar11 = (char *)(_UNK_00be2400 + 0xbe2114 /* -> 0x02c1ea43 */);
            if (*pcVar11 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00be2404 + 0xbe2128 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
              *pcVar11 = '\x01';
            }
            iVar4 = *(int *)(*piVar14 + 0x5c);
            fVar18 = fVar18 + *(float *)(iVar4 + 0x1c) * _UNK_00be2398 /* 0.1f */;
            fVar8 = fVar8 + *(float *)(iVar4 + 0x18) * _UNK_00be2398 /* 0.1f */;
            fVar19 = fVar19 + *(float *)(iVar4 + 0x20) * _UNK_00be2398 /* 0.1f */;
            if (*(char *)(param_1 + 0x34) /* this->debug */ != '\0') {
              iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_UnityEngine_Transform__get_forward(&uStack_b8,iVar4,0);
              fVar15 = fStack_b0 * 4.0;
              fVar16 = uStack_b8._4_4_ * 4.0;
              fVar17 = (float)uStack_b8 * 4.0;
              if (*(int *)(**(int **)(_UNK_00be2408 + 0xbe21b4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              il2cpp_UnityEngine_Debug__DrawLine
                        (fVar8,fVar18,fVar19,fVar8 + fVar17,fVar18 + fVar16,fVar19 + fVar15,
                         0x3f800000,0,0x3f800000,0x3f800000,0x40a00000,0);
            }
            iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_forward(&uStack_b8,iVar4,0);
            fVar15 = (float)uStack_b8 * 4.0;
            fVar16 = uStack_b8._4_4_ * 4.0;
            uVar21 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x10) /* this->layerMask */,0);
            if (*(int *)(**(int **)(_UNK_00be240c + 0xbe2298 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar4 = il2cpp_UnityEngine_Physics__Linecast
                              (fVar8,fVar18,fVar19,fVar8 + fVar15,fVar18 + fVar16,
                               fVar19 + fStack_b0 * 4.0,uVar21,0);
            if (iVar4 != 0) goto LAB_00be17b0;
            iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Transform__get_position(&uStack_b8,iVar4,0);
            if (fVar18 <= uStack_b8._4_4_) goto LAB_00be17b0;
            iVar4 = *(int *)(param_1 + 8);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = *(int *)(iVar4 + 0x10);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__Play(iVar4,**(undefined4 **)(_UNK_00be2410 + 0xbe2330 /* -> 0x02b1f11c: string "WallZapEnd" */),0);
            iVar4 = il2cpp_Fuser__get_Current(0);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            *(undefined4 *)(iVar4 + 0x10) = 2;
            iVar4 = il2cpp_Fuser__get_Current(0);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar12 = *(int *)(param_1 + 8);
            *(undefined1 *)(iVar4 + 0x42) = 1;
            uVar21 = 1;
          }
          else {
            piVar14 = *(int **)(_UNK_00be23cc + 0xbe1d6c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
            if (iVar12 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = *(int *)(iVar12 + 0x10);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__Play(iVar4,**(undefined4 **)(_UNK_00be23d0 + 0xbe1d94 /* -> 0x02b1f114: string "WallZip" */),0);
            iVar12 = *(int *)(param_1 + 8);
            il2cpp_UnityEngine_RaycastHit__get_point(&uStack_b8,&uStack_a8,0);
            fVar8 = (float)uStack_b8;
            fVar18 = uStack_b8._4_4_;
            pcVar11 = (char *)(_UNK_00be23d4 + 0xbe1dc8 /* -> 0x02c1ea43 */);
            if (*pcVar11 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00be23d8 + 0xbe1ddc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
              *pcVar11 = '\x01';
            }
            iVar4 = *(int *)(*piVar14 + 0x5c);
            fVar8 = fVar8 - *(float *)(iVar4 + 0x18) * 5.0;
            fVar18 = fVar18 - *(float *)(iVar4 + 0x1c) * 5.0;
            uVar21 = 0;
            fVar19 = fStack_b0 - *(float *)(iVar4 + 0x20) * 5.0;
          }
          uVar21 = il2cpp_FuserWallCrawl__WallZipAction(param_1,fVar8,fVar18,fVar19,uVar21);
          if (iVar12 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar12,uVar21,0);
        }
      }
    }
  }
LAB_00be17b0:
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__get_velocity(&uStack_b8,iVar4,0);
  if (uStack_b8._4_4_ < -0.5) {
    iVar4 = il2cpp_Fuser__get_Current(0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar4 + 0x21) != '\0') {
      iVar4 = il2cpp_Fuser__get_Current(0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = *(int *)(param_1 + 8);
      *(undefined4 *)(iVar4 + 0x10) = 1;
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar12 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar4,**(undefined4 **)(_UNK_00be2414 + 0xbe1868 /* -> 0x02b1f084: string "Null_Air" */),0);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar4,**(undefined4 **)(_UNK_00be2418 + 0xbe18a0 /* -> 0x02b1f118: string "Crawl_RollLand" */),0);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetLayerWeight(iVar4,5,0,0);
      iVar12 = *(int *)(param_1 + 0xc) /* this->transform */;
      pcVar11 = (char *)(_UNK_00be241c + 0xbe18ec /* -> 0x02c1ea43 */);
      iVar4 = iVar12;
      if (*pcVar11 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00be2420 + 0xbe1904 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
        *pcVar11 = '\x01';
      }
      iVar9 = *(int *)(*piVar14 + 0x5c);
      fVar8 = *(float *)(iVar9 + 0x18);
      fVar18 = *(float *)(iVar9 + 0x1c);
      fVar19 = *(float *)(iVar9 + 0x20);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_b8,iVar4,0);
      uStack_b8._4_4_ = uStack_b8._4_4_ + _UNK_00be1bd4 /* 180f */;
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_eulerAngles
                (iVar12,fVar8 * uStack_b8._4_4_,fVar18 * uStack_b8._4_4_,fVar19 * uStack_b8._4_4_,0)
      ;
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x14);
      pcVar11 = (char *)(_UNK_00be2424 + 0xbe19b0 /* -> 0x02c1eacb */);
      if (*pcVar11 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00be2428 + 0xbe19c4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar11 = '\x01';
      }
      iVar12 = *(int *)(*piVar14 + 0x5c);
      fVar18 = *(float *)(iVar12 + 0x28) * _UNK_00be1bd8 /* 0.2f */;
      fVar19 = *(float *)(iVar12 + 0x2c) * _UNK_00be1bd8 /* 0.2f */;
      fVar8 = *(float *)(iVar12 + 0x24) * _UNK_00be1bd8 /* 0.2f */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_CharacterController__Move(iVar4,fVar8,fVar18,fVar19,0);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserController__SetCooldown(iVar4,0x3f000000,0);
      iVar4 = *(int *)(param_1 + 8);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = *(int *)(iVar4 + 0x30);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_FuserMovement__JumpReset(iVar4,0,1);
      if (*(char *)(param_1 + 0x59) /* this->slideDown */ != '\0') {
        iVar4 = *(int *)(param_1 + 8);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar4 = *(int *)(iVar4 + 0x20);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined4 *)(iVar4 + 0x18) = 0x41700000;
      }
      iVar4 = *(int *)(param_1 + 0x30) /* this->slideSmoke */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_ParticleSystem__Stop(iVar4,0);
    }
  }
  if (*(char *)(param_1 + 0x59) /* this->slideDown */ != '\0') {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x7c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar4 + 0x18) = 0x3e99999a;
  }
  return;
}


