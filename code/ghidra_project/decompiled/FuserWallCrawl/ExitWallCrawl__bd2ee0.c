// FuserWallCrawl::ExitWallCrawl
// ELF VA: 0xbd2ee0  (Ghidra address 0xbe2ee0, image base 0x10000)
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

void il2cpp_FuserWallCrawl__ExitWallCrawl(int param_1)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  
  pcVar3 = (char *)(_UNK_00be3290 + 0xbe2efc /* -> 0x02c1ef15 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3294 + 0xbe2f10 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3298 + 0xbe2f1c /* -> 0x02b1d650: string "Lean" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be329c + 0xbe2f28 /* -> 0x02b1f124: string "Crawl_OffR" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be32a0 + 0xbe2f34 /* -> 0x02b1d65c: string "Crawl_Top" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be32a4 + 0xbe2f40 /* -> 0x02b1f128: string "Crawl_OffL" */));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
  *(undefined4 *)(iVar1 + 0x10) = 2;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_40,iVar4,0);
  fVar8 = fStack_38;
  iVar1 = *(int *)(param_1 + 8);
  uVar7 = CONCAT44(uStack_3c,uStack_40);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x20);
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 8);
  *(undefined1 *)(iVar1 + 0x23) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar4 + 0x58);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  iVar4 = *(int *)(param_1 + 8);
  uVar5 = **(undefined4 **)(_UNK_00be32a8 + 0xbe302c /* -> 0x02b1d65c: string "Crawl_Top" */);
  *(float *)(iVar1 + 200) = fVar2 + _UNK_00be3284 /* 0.4f */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar4 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar6 = *(undefined4 **)(_UNK_00be32ac + 0xbe305c /* -> 0x02b1d650: string "Lean" */);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar6,0);
  if (fVar2 <= _UNK_00be3288 /* 0.3f */) {
    uVar7 = FloatVectorMult(uVar7,0x40a0000040a00000,2,0x20);
    fVar8 = fVar8 * 5.0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc) /* this->transform */;
    uVar5 = **(undefined4 **)(_UNK_00be32b0 + 0xbe3080 /* -> 0x02b1f124: string "Crawl_OffR" */);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&uStack_40,iVar1,0);
    uVar7 = FloatVectorMult(CONCAT44(uStack_3c,uStack_40),0x4120000041200000,2,0x20);
    fVar8 = fStack_38 * 10.0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar6,0);
  if (fVar2 < _UNK_00be328c /* -0.3f */) {
    iVar1 = *(int *)(param_1 + 0xc) /* this->transform */;
    uVar5 = **(undefined4 **)(_UNK_00be32b4 + 0xbe3120 /* -> 0x02b1f128: string "Crawl_OffL" */);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&uStack_40,iVar1,0);
    uVar7 = FloatVectorMult(CONCAT44(uStack_3c,uStack_40),0xc1200000c1200000,2,0x20);
    fVar8 = fStack_38 * -10.0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar1 + 0x40) = fVar8;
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
  il2cpp_UnityEngine_Animator__Play(iVar1,uVar5,0);
  iVar1 = **(int **)(**(int **)(_UNK_00be32b8 + 0xbe31c8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0xc) /* this->transform */;
  iVar1 = *(int *)(iVar1 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_40,iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar1,uStack_40,uStack_3c,fStack_38);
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


