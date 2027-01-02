// StoryProgress::.ctor
// ELF VA: 0xc74f94  (Ghidra address 0xc84f94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (StoryProgress) ----
//   StoryProgress+0x0  StoryProgress_Titles
//   StoryProgress+0x4  KEY
//   StoryProgress+0x10  _storyParent
//   StoryProgress+0x14  _sideParent
//   StoryProgress+0x8  Instance
//   StoryProgress+0x18  currentProgress
//   StoryProgress+0x1c  autoLoad
//   StoryProgress+0x1d  startups
//   StoryProgress+0x1e  active
//   StoryProgress+0x1f  freeMode
//   StoryProgress+0x20  _objectives
//   StoryProgress+0x24  _currentChallenge
//   StoryProgress+0x28  _pizzaDeliveryChallenge
//   StoryProgress+0x2c  _mapTowerUnlock
//   StoryProgress+0x30  _traversalChallenges
//   StoryProgress+0x34  _pizzaDelivery
//   StoryProgress+0x38  _afterMapTower
//   StoryProgress+0x3c  _towerDialogues
//   StoryProgress+0x40  _unlockedTowers
//   StoryProgress+0x44  _IStinkDialogue
//   StoryProgress+0x48  _thisSuitIsAwesome
//   StoryProgress+0x4c  _improveSwingingSkills
//   StoryProgress+0x50  _letSwingLive
//   StoryProgress+0x54  CityChaosSmoke
//   StoryProgress+0x58  ReptileDreamLighting
//   StoryProgress+0x5c  Flood
//   StoryProgress+0x60  ShipyardProps
//   StoryProgress+0x64  ReptileDialogues
//   StoryProgress+0x68  _traversalChallenges_internal
//   StoryProgress+0x6c  _skill
//   StoryProgress+0x70  _currentCrime
//   StoryProgress+0x74  _globalCooldown
//   StoryProgress+0x78  _skipLoadLastSave
//   StoryProgress+0x7c  _tempData
//   StoryProgress+0x80  SkipStartupsIn
//   StoryProgress+0x84  _traversalDeleted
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

int il2cpp_StoryProgress___ctor(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  pcVar4 = (char *)(_UNK_00c85288 + 0xc84fa8 /* -> 0x02c1f303 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8528c + 0xc84fbc /* -> 0x02b1de70: MethodInfo Method$System.Collections.Generic.List<int>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85290 + 0xc84fc8 /* -> 0x02b1de78: MethodInfo Method$System.Collections.Generic.List<int>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c85294 + 0xc84fd4 /* -> 0x02b1de84: System.Collections.Generic.List<int>_TypeInfo (System_Collections_Generic_List_int__c*) */));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined4 **)(_UNK_00c85298 + 0xc84fec /* -> 0x02b1de84: System.Collections.Generic.List<int>_TypeInfo (System_Collections_Generic_List_int__c*) */);
  *(undefined1 *)(param_1 + 0x1e) /* this->active */ = 1;
  *(undefined2 *)(param_1 + 0x1c) /* this->autoLoad */ = 0x101;
  iVar2 = thunk_FUN_00a7e24c(*puVar1);
  il2cpp_System_Collections_Generic_List_int____ctor
            (iVar2,**(undefined4 **)(_UNK_00c8529c + 0xc8500c /* -> 0x02b1de78: MethodInfo Method$System.Collections.Generic.List<int>..ctor() */));
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  piVar7 = *(int **)(_UNK_00c852a0 + 0xc85040 /* -> 0x02b1de70: MethodInfo Method$System.Collections.Generic.List<int>.Add() */);
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  iVar5 = *piVar7;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar6 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar6 + uVar3 * 4 + 0x10) = 0;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 1;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,1,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 2;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,2,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0xe;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0xe,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0xf;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0xf,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  iVar5 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  iVar6 = *piVar7;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar2 + 0xc) = uVar3 + 1;
    *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10) = 0x12;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar2,0x12,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
  }
  *(int *)(param_1 + 0x80) /* this->SkipStartupsIn */ = iVar2;
  thunk_FUN_00a42ab8((int *)(param_1 + 0x80) /* this->SkipStartupsIn */,iVar2);
  if (*(char *)(_UNK_0266bea0 + 0x266be58 /* -> 0x02c26663 */) == '\0') {
    iVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4 /* 0x004c133c */),0);
    return iVar2;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar2 = thunk_FUN_00a98308();
    return iVar2;
  }
  return param_1;
}


