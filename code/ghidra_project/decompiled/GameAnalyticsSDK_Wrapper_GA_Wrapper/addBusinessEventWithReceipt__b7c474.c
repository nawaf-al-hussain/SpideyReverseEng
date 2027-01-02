// GameAnalyticsSDK_Wrapper_GA_Wrapper::addBusinessEventWithReceipt
// ELF VA: 0xb7c474  (Ghidra address 0xb8c474, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GameAnalyticsSDK_Wrapper_GA_Wrapper) ----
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

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addBusinessEventWithReceipt
               (int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,undefined1 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  pcVar5 = (char *)(_UNK_00b8c888 + 0xb8c494 /* -> 0x02c1ecf9 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c88c + 0xb8c4ac /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c890 + 0xb8c4b8 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c894 + 0xb8c4c4 /* -> 0x02b1e700: string "addBusinessEvent" */));
    *pcVar5 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b8c898 + 0xb8c4d8 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar6 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8c89c + 0xb8c4fc /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */),10);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((param_1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if (piVar6[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar6[4] = param_1;
  thunk_FUN_00a42ab8(piVar6 + 4,param_1);
  iVar7 = *(int *)(_UNK_00b8c8a0 + 0xb8c574 /* -> 0x02b1d400 */);
  uStack_24 = param_2;
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_24);
  if ((iVar2 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar6[5] = iVar2;
  thunk_FUN_00a42ab8(piVar6 + 5,iVar2);
  if ((param_3 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_3,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 3) {
    thunk_FUN_00a84e94();
  }
  piVar6[6] = param_3;
  thunk_FUN_00a42ab8(piVar6 + 6,param_3);
  if ((param_4 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_4,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 4) {
    thunk_FUN_00a84e94();
  }
  piVar6[7] = param_4;
  thunk_FUN_00a42ab8(piVar6 + 7,param_4);
  if ((param_5 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_5,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 5) {
    thunk_FUN_00a84e94();
  }
  piVar6[8] = param_5;
  thunk_FUN_00a42ab8(piVar6 + 8,param_5);
  if ((param_6 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_6,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 6) {
    thunk_FUN_00a84e94();
  }
  piVar6[9] = param_6;
  thunk_FUN_00a42ab8(piVar6 + 9,param_6);
  if ((param_7 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_7,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 7) {
    thunk_FUN_00a84e94();
  }
  piVar6[10] = param_7;
  thunk_FUN_00a42ab8(piVar6 + 10,param_7);
  if ((param_8 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_8,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 8) {
    thunk_FUN_00a84e94();
  }
  piVar6[0xb] = param_8;
  thunk_FUN_00a42ab8(piVar6 + 0xb,param_8);
  if ((param_9 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_9,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 9) {
    thunk_FUN_00a84e94();
  }
  piVar6[0xc] = param_9;
  thunk_FUN_00a42ab8(piVar6 + 0xc,param_9);
  uStack_25 = param_10;
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_25);
  if ((iVar2 != 0) &&
     (iVar7 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 10) {
    thunk_FUN_00a84e94();
  }
  piVar6[0xd] = iVar2;
  thunk_FUN_00a42ab8(piVar6 + 0xd,iVar2);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8c8a4 + 0xb8c878 /* -> 0x02b1e700: string "addBusinessEvent" */),piVar6,0);
  return;
}


