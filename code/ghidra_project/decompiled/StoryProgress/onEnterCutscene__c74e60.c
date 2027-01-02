// StoryProgress::onEnterCutscene
// ELF VA: 0xc74e60  (Ghidra address 0xc84e60, image base 0x10000)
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

void il2cpp_StoryProgress__onEnterCutscene(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int *piVar3;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c84f08 + 0xc84e74 /* -> 0x02c1f2fe */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84f0c + 0xc84e88 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  uVar5 = *(undefined4 *)(param_1 + 0x24) /* this->_currentChallenge */;
  if (*(int *)(**(int **)(_UNK_00c84f10 + 0xc84e9c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x24) /* this->_currentChallenge */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_TraversalChallengeLevels__ExitTraversal(iVar2,0,0);
  }
  iVar2 = *(int *)(param_1 + 0x28) /* this->_pizzaDeliveryChallenge */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00b33050 + 0xb32f04 /* -> 0x02c1ea96 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00b32f18 + _UNK_00b33054 /* 0x01ffa9b0 */));
    return;
  }
  if (*(char *)(iVar2 + 0x25) != '\0') {
    il2cpp_PizzaChallenge__PizzaCompleted(iVar2,0);
    if (*(int *)(iVar2 + 0x58) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_PauseMenu__EnableTimer(*(int *)(iVar2 + 0x58),0,0);
    piVar3 = (int *)(iVar2 + 0x38);
    if (*(int *)(**(int **)(_UNK_00b3305c + 0xb32f70 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(*piVar3,0,0);
    if (iVar1 != 0) {
      if (*piVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = il2cpp_UnityEngine_Component__get_gameObject(*piVar3,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                        (iVar1,**(undefined4 **)(_UNK_00b33060 + 0xb32fd4 /* -> 0x02b1d8c8: MethodInfo Method$UnityEngine.GameObject.AddComponent<AutoDestroy>() */));
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_AutoDestroy__SetNotLooking(iVar1,1,0x42480000,0);
      if (*(int *)(iVar2 + 0x44) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_WaypointInstance__DestoryWaypoint(*(int *)(iVar2 + 0x44),0);
      *piVar3 = 0;
      thunk_FUN_00a42ab8(piVar3,0);
    }
    if (*(char *)(iVar2 + 0x68) != '\0') {
      if (*(char *)(_UNK_00b32df8 + 0xb32cb4 /* -> 0x02c1ea95 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00b32cc8 + _UNK_00b32dfc /* 0x01ffabf4 */));
        return;
      }
      *(undefined1 *)(iVar2 + 0x5c) = 1;
      if (*(int *)(iVar2 + 0x2c) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = *(int *)(iVar2 + 0x48);
      *(undefined1 *)(*(int *)(iVar2 + 0x2c) + 0x19) = 0;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_WaypointInstance__SetVisible(iVar1,0,0,0,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
      iVar1 = **(int **)(**(int **)(_UNK_00b32e0c + 0xb32d44 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = *(int *)(iVar1 + 0x30);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar1 = il2cpp_CutsceneList__CreateWaypoint
                        (iVar1,**(undefined4 **)(_UNK_00b32e10 + 0xb32d78 /* -> 0x02b1d8c4: string "PizzaIntro" */),0);
      piVar3 = (int *)(iVar2 + 0x4c);
      *piVar3 = iVar1;
      thunk_FUN_00a42ab8(piVar3,iVar1);
      if (*piVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b32e14 + 0xb32db0 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
      return;
    }
  }
  return;
}


