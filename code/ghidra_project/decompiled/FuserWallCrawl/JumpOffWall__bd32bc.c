// FuserWallCrawl::JumpOffWall
// ELF VA: 0xbd32bc  (Ghidra address 0xbe32bc, image base 0x10000)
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
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_FuserWallCrawl__JumpOffWall(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d12;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  
  pcVar2 = (char *)(_UNK_00be36a4 + 0xbe32dc /* -> 0x02c1ef16 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36a8 + 0xbe32f0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36ac + 0xbe32fc /* -> 0x02b1d650: string "Lean" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36b0 + 0xbe3308 /* -> 0x02b1f12c: string "Crawl_Off" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36b4 + 0xbe3314 /* -> 0x02b1f124: string "Crawl_OffR" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36b8 + 0xbe3320 /* -> 0x02b1f128: string "Crawl_OffL" */));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0xc) /* this->transform */;
  *(undefined4 *)(iVar1 + 0x10) = 2;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_68,iVar3,0);
  fVar6 = fStack_60;
  uVar7 = CONCAT44(uStack_64,uStack_68);
  pcVar2 = (char *)(_UNK_00be36bc + 0xbe3384 /* -> 0x02c1ea43 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36c0 + 0xbe3398 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(**(int **)(_UNK_00be36c4 + 0xbe33ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar9 = *(undefined8 *)(iVar1 + 0x18);
  fVar8 = *(float *)(iVar1 + 0x20);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar3 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar10 = *(float *)(iVar1 + 0x20);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = FloatVectorMult(uVar7,0x4120000041200000,2,0x20);
  uVar4 = VectorGetElement(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar10),0,4,0);
  uVar9 = VectorMultiply(uVar9,uVar4,4);
  *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x20);
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar6 = fVar8 * fVar10 - fVar6 * 10.0;
  uVar7 = FloatVectorSub(uVar9,uVar7,2,0x20);
  uVar4 = **(undefined4 **)(_UNK_00be36c8 + 0xbe3450 /* -> 0x02b1f12c: string "Crawl_Off" */);
  *(undefined1 *)(iVar1 + 0x23) = 1;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar5 = *(undefined4 **)(_UNK_00be36cc + 0xbe3490 /* -> 0x02b1d650: string "Lean" */);
    fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar5,0);
    if (0.5 < fVar8) {
      iVar1 = *(int *)(param_1 + 0xc) /* this->transform */;
      uVar4 = **(undefined4 **)(_UNK_00be36d0 + 0xbe34b4 /* -> 0x02b1f124: string "Crawl_OffR" */);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&uStack_68,iVar1,0);
      uVar7 = FloatVectorMultiplyAccumulate(CONCAT44(uStack_64,uStack_68),0x41a0000041a00000,2,8);
      fVar6 = fVar6 + fStack_60 * 20.0;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar5,0);
    if (fVar8 < -0.5) {
      iVar1 = *(int *)(param_1 + 0xc) /* this->transform */;
      uVar4 = **(undefined4 **)(_UNK_00be36d4 + 0xbe3540 /* -> 0x02b1f128: string "Crawl_OffL" */);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&uStack_68,iVar1,0);
      uVar7 = FloatVectorMultiplyAccumulate(CONCAT44(uStack_64,uStack_68),0xc1a00000c1a00000,2,8);
      fVar6 = fVar6 + fStack_60 * -20.0;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar1 + 0x40) = fVar6;
  *(int *)(iVar1 + 0x3c) = (int)((ulonglong)uVar7 >> 0x20);
  *(int *)(iVar1 + 0x38) = (int)uVar7;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar1,uVar4,0);
  iVar1 = **(int **)(**(int **)(_UNK_00be36d8 + 0xbe35e8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0xc) /* this->transform */;
  iVar1 = *(int *)(iVar1 + 0xc4);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar3,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar1,uStack_68,uStack_64,fStack_60);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetCooldown(iVar1,0x3f000000,0);
  iVar1 = *(int *)(param_1 + 0x30) /* this->slideSmoke */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Stop(iVar1,0);
  return;
}


