// StoryProgress::UnlockMapTower
// ELF VA: 0xc73f68  (Ghidra address 0xc83f68, image base 0x10000)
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

void il2cpp_StoryProgress__UnlockMapTower(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  
  pcVar5 = (char *)(_UNK_00c8431c + 0xc83f84 /* -> 0x02c1f2fc */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84320 + 0xc83f98 /* -> 0x02b1de70: MethodInfo Method$System.Collections.Generic.List<int>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84324 + 0xc83fa4 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84328 + 0xc83fb0 /* -> 0x02b20a4c: MethodInfo Method$System.Collections.Generic.List<int>.Contains() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8432c + 0xc83fbc /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84330 + 0xc83fc8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84334 + 0xc83fd4 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84338 + 0xc83fe0 /* -> 0x02b20b10: string "_MapTower" */));
    *pcVar5 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c8433c + 0xc83ff4 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  puVar8 = *(undefined4 **)(_UNK_00c84340 + 0xc8401c /* -> 0x02b20b10: string "_MapTower" */);
  uVar2 = il2cpp_System_String__Concat(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),*puVar8,0);
  iVar1 = il2cpp_Utilities_PlayerPrefsR__GetIntList(uVar2,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = il2cpp_System_Collections_Generic_List_int___Contains
                      (0,param_2,**(undefined4 **)(_UNK_00c84344 + 0xc84070 /* -> 0x02b20a4c: MethodInfo Method$System.Collections.Generic.List<int>.Contains() */));
    if (iVar3 != 0) {
      return;
    }
    thunk_FUN_00a84e44();
  }
  else {
    iVar3 = il2cpp_System_Collections_Generic_List_int___Contains
                      (iVar1,param_2,**(undefined4 **)(_UNK_00c8435c + 0xc84048 /* -> 0x02b20a4c: MethodInfo Method$System.Collections.Generic.List<int>.Contains() */));
    if (iVar3 != 0) {
      return;
    }
  }
  iVar7 = *(int *)(iVar1 + 8);
  uVar6 = *(uint *)(iVar1 + 0xc);
  piVar4 = *(int **)(_UNK_00c84348 + 0xc840ac /* -> 0x02b1de70: MethodInfo Method$System.Collections.Generic.List<int>.Add() */);
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  iVar3 = *piVar4;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar6 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar1 + 0xc) = uVar6 + 1;
    *(uint *)(iVar7 + uVar6 * 4 + 0x10) = param_2;
  }
  else {
    il2cpp_System_Collections_Generic_List_int___AddWithResize
              (iVar1,param_2,*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x60) + 0x38));
  }
  iVar3 = *piVar11;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar11;
  }
  uVar2 = il2cpp_System_String__Concat(*(undefined4 *)(*(int *)(iVar3 + 0x5c) + 4),*puVar8,0);
  il2cpp_Utilities_PlayerPrefsR__SetIntList(iVar1,uVar2,0);
  iVar3 = *(int *)(param_1 + 0x30) /* this->_traversalChallenges */;
  iVar7 = *(int *)(param_1 + 0x68) /* this->_traversalChallenges_internal */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar3 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  uVar9 = *(undefined4 *)(param_1 + 0x14) /* this->_sideParent */;
  uVar2 = *(undefined4 *)(iVar3 + param_2 * 4 + 0x10);
  if (*(int *)(**(int **)(_UNK_00c8434c + 0xc84160 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar9,**(undefined4 **)(_UNK_00c84350 + 0xc84188 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar7 + 8);
  uVar6 = *(uint *)(iVar7 + 0xc);
  piVar11 = *(int **)(_UNK_00c84354 + 0xc841c0 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  iVar10 = *piVar11;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar6 < *(uint *)(iVar3 + 0xc)) {
    *(uint *)(iVar7 + 0xc) = uVar6 + 1;
    puVar8 = (undefined4 *)(iVar3 + uVar6 * 4 + 0x10);
    *puVar8 = uVar2;
    thunk_FUN_00a42ab8(puVar8,uVar2);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar7,uVar2,*(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x10) + 0x60) + 0x38));
  }
  iVar1 = il2cpp_System_Collections_Generic_List_int___Contains
                    (iVar1,3,**(undefined4 **)(_UNK_00c84358 + 0xc8421c /* -> 0x02b20a4c: MethodInfo Method$System.Collections.Generic.List<int>.Contains() */));
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x34) /* this->_pizzaDelivery */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
  }
  uVar2 = il2cpp_StoryProgress___UnlockMapTower_g___dialogue_52_0
                    (param_1,*(undefined4 *)(param_1 + 0x40) /* this->_unlockedTowers */);
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
  *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 4;
  iVar1 = *(int *)(param_1 + 0x40) /* this->_unlockedTowers */ + 1;
  *(int *)(param_1 + 0x40) /* this->_unlockedTowers */ = iVar1;
  if (3 < iVar1) {
    il2cpp_StoryProgress___UnlockMapTower_g__AfterMapTower_52_2(param_1);
    *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */ = 5;
    if (3 < *(int *)(param_1 + 0x40) /* this->_unlockedTowers */) {
      uVar6 = 0;
      while( true ) {
        iVar1 = *(int *)(param_1 + 0x38) /* this->_afterMapTower */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0xc) <= (int)uVar6) break;
        iVar1 = *(int *)(param_1 + 0x38) /* this->_afterMapTower */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar1 = *(int *)(iVar1 + uVar6 * 4 + 0x10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
        uVar6 = uVar6 + 1;
      }
    }
  }
  pcVar5 = (char *)(_UNK_00c83de8 + 0xc83c14 /* -> 0x02c1f2ff */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83dec + 0xc83c28 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df0 + 0xc83c34 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df4 + 0xc83c40 /* -> 0x02b1d3f0: InternetChecker_TypeInfo (InternetChecker_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83df8 + 0xc83c4c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83dfc + 0xc83c58 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    *pcVar5 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c83e00 + 0xc83c6c /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
  iVar3 = *(int *)(param_1 + 0x18) /* this->currentProgress */;
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),0);
  if (iVar3 != iVar1) {
    iVar1 = *piVar11;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    il2cpp_UnityEngine_PlayerPrefs__SetInt
              (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),*(undefined4 *)(param_1 + 0x18) /* this->currentProgress */,0);
    if (*(int *)(**(int **)(_UNK_00c83e04 + 0xc83cd4 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Application__get_isEditor(0);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18) /* this->currentProgress */;
      iVar1 = *piVar11;
      iVar3 = **(int **)(**(int **)(_UNK_00c83e08 + 0xc83d00 /* -> 0x02b1fd48: GameAnalyticsManager_TypeInfo (GameAnalyticsManager_c*) */) + 0x5c);
      if (*(int *)(iVar1 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar1 = *piVar11;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameAnalyticsManager__StoryProgress_Finished(iVar3,uVar2,uVar9,0);
    }
  }
  piVar11 = *(int **)(_UNK_00c83e0c + 0xc83d58 /* -> 0x02b1d3f0: InternetChecker_TypeInfo (InternetChecker_c*) */);
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  uVar2 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c83e10 + 0xc83d78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c83e10 + 0xc83d78 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *piVar11;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar1 + 0x30) = 1;
  if (*(int *)(iVar1 + 0x2c) == 0) {
    thunk_FUN_00a84e44(1,0);
    return;
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar1 + 0x2c),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,1,0);
  *(undefined4 *)(iVar1 + 0x34) = 0x40c00000;
  return;
}


