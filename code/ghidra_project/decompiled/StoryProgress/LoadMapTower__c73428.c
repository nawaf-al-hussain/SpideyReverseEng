// StoryProgress::LoadMapTower
// ELF VA: 0xc73428  (Ghidra address 0xc83428, image base 0x10000)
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

void il2cpp_StoryProgress__LoadMapTower(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  
  pcVar4 = (char *)(_UNK_00c83b88 + 0xc83448 /* -> 0x02c1f2fb */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b8c + 0xc8345c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b90 + 0xc83468 /* -> 0x02b1de70: MethodInfo Method$System.Collections.Generic.List<int>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b94 + 0xc83474 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b98 + 0xc83480 /* -> 0x02b20a4c: MethodInfo Method$System.Collections.Generic.List<int>.Contains() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83b9c + 0xc8348c /* -> 0x02b1de78: MethodInfo Method$System.Collections.Generic.List<int>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83ba0 + 0xc83498 /* -> 0x02b1de7c: MethodInfo Method$System.Collections.Generic.List<int>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83ba4 + 0xc834a4 /* -> 0x02b1de84: System.Collections.Generic.List<int>_TypeInfo (System_Collections_Generic_List_int__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83ba8 + 0xc834b0 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83bac + 0xc834bc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83bb0 + 0xc834c8 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83bb4 + 0xc834d4 /* -> 0x02b20b10: string "_MapTower" */));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c83bb8 + 0xc834e8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0xbc);
  if (param_2 == 0) {
    piVar11 = *(int **)(_UNK_00c83bbc + 0xc835b0 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar1 = *piVar11;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    iVar6 = 0;
    uVar2 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c83bc0 + 0xc835dc /* -> 0x02b20b10: string "_MapTower" */),0);
    il2cpp_Utilities_PlayerPrefsR__DeleteIntList(uVar2,0);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x2c) /* this->_mapTowerUnlock */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= iVar6) break;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MinimapRenderer__SetMaterialData(iVar5,iVar6,0,0);
      iVar6 = iVar6 + 1;
    }
  }
  else {
    if (param_3 != 0) {
      iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c83bc4 + 0xc8352c /* -> 0x02b1de84: System.Collections.Generic.List<int>_TypeInfo (System_Collections_Generic_List_int__c*) */));
      il2cpp_System_Collections_Generic_List_int____ctor
                (iVar1,**(undefined4 **)(_UNK_00c83bc8 + 0xc83540 /* -> 0x02b1de78: MethodInfo Method$System.Collections.Generic.List<int>..ctor() */));
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      piVar11 = *(int **)(_UNK_00c83bcc + 0xc83574 /* -> 0x02b1de70: MethodInfo Method$System.Collections.Generic.List<int>.Add() */);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      iVar6 = *piVar11;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 0;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,0,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      iVar6 = *piVar11;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 1;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,1,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      iVar6 = *piVar11;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 2;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,2,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      iVar7 = *(int *)(iVar1 + 8);
      uVar10 = *(uint *)(iVar1 + 0xc);
      iVar6 = *piVar11;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar10 < *(uint *)(iVar7 + 0xc)) {
        *(uint *)(iVar1 + 0xc) = uVar10 + 1;
        *(undefined4 *)(iVar7 + uVar10 * 4 + 0x10) = 3;
      }
      else {
        il2cpp_System_Collections_Generic_List_int___AddWithResize
                  (iVar1,3,*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38));
      }
      piVar11 = *(int **)(_UNK_00c83bd0 + 0xc83774 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
      iVar6 = *piVar11;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar11;
      }
      uVar2 = il2cpp_System_String__Concat
                        (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),
                         **(undefined4 **)(_UNK_00c83bd4 + 0xc8379c /* -> 0x02b20b10: string "_MapTower" */),0);
      il2cpp_Utilities_PlayerPrefsR__SetIntList(iVar1,uVar2,0);
    }
    piVar11 = *(int **)(_UNK_00c83bd8 + 0xc837c0 /* -> 0x02b1d968: StoryProgress_TypeInfo (StoryProgress_c*) */);
    iVar1 = *piVar11;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    uVar2 = il2cpp_System_String__Concat
                      (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),
                       **(undefined4 **)(_UNK_00c83bdc + 0xc837e8 /* -> 0x02b20b10: string "_MapTower" */),0);
    iVar1 = il2cpp_Utilities_PlayerPrefsR__GetIntList(uVar2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0xc) < 1) {
      uVar10 = 0;
      piVar11 = *(int **)(_UNK_00c83be0 + 0xc83ae8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      puVar12 = *(undefined4 **)(_UNK_00c83be4 + 0xc83af0 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */);
      while( true ) {
        iVar1 = *(int *)(param_1 + 0x2c) /* this->_mapTowerUnlock */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0xc) <= (int)uVar10) break;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_MinimapRenderer__SetMaterialData(iVar5,uVar10,0,0);
        iVar1 = *(int *)(param_1 + 0x2c) /* this->_mapTowerUnlock */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar10) {
          thunk_FUN_00a84e94();
        }
        uVar8 = *(undefined4 *)(param_1 + 0x14) /* this->_sideParent */;
        uVar2 = *(undefined4 *)(iVar1 + uVar10 * 4 + 0x10);
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Object__Instantiate_object_(uVar2,uVar8,*puVar12);
        uVar10 = uVar10 + 1;
      }
    }
    else {
      iVar6 = 4;
      puVar12 = *(undefined4 **)(_UNK_00c83be8 + 0xc83824 /* -> 0x02b20a4c: MethodInfo Method$System.Collections.Generic.List<int>.Contains() */);
      while( true ) {
        iVar7 = *(int *)(param_1 + 0x2c) /* this->_mapTowerUnlock */;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar10 = iVar6 - 4;
        if (*(int *)(iVar7 + 0xc) <= (int)uVar10) break;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = il2cpp_System_Collections_Generic_List_int___Contains(iVar1,uVar10,*puVar12);
        if (iVar7 == 0) {
          iVar7 = *(int *)(param_1 + 0x2c) /* this->_mapTowerUnlock */;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          uVar2 = *(undefined4 *)(iVar7 + iVar6 * 4);
          uVar8 = *(undefined4 *)(param_1 + 0x14) /* this->_sideParent */;
          if (*(int *)(**(int **)(_UNK_00c83bf8 + 0xc83960 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar8,**(undefined4 **)(_UNK_00c83bfc + 0xc83988 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_MinimapRenderer__SetMaterialData(iVar5,uVar10,0,0);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x30) /* this->_traversalChallenges */;
          iVar9 = *(int *)(param_1 + 0x68) /* this->_traversalChallenges_internal */;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          uVar8 = *(undefined4 *)(iVar7 + iVar6 * 4);
          uVar2 = *(undefined4 *)(param_1 + 0x14) /* this->_sideParent */;
          if (*(int *)(**(int **)(_UNK_00c83bec + 0xc8389c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                            (uVar8,uVar2,**(undefined4 **)(_UNK_00c83bf0 + 0xc838c8 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar9 + 8);
          uVar13 = *(uint *)(iVar9 + 0xc);
          piVar11 = *(int **)(_UNK_00c83bf4 + 0xc83900 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
          *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
          iVar14 = *piVar11;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (uVar13 < *(uint *)(iVar7 + 0xc)) {
            *(uint *)(iVar9 + 0xc) = uVar13 + 1;
            puVar3 = (undefined4 *)(iVar7 + uVar13 * 4 + 0x10);
            *puVar3 = uVar2;
            thunk_FUN_00a42ab8(puVar3,uVar2);
          }
          else {
            il2cpp_System_Collections_Generic_List_object___AddWithResize
                      (iVar9,uVar2,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38))
            ;
          }
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_MinimapRenderer__SetMaterialData(iVar5,uVar10,0x3f800000,0);
          *(int *)(param_1 + 0x40) /* this->_unlockedTowers */ = *(int *)(param_1 + 0x40) /* this->_unlockedTowers */ + 1;
        }
        iVar6 = iVar6 + 1;
      }
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_System_Collections_Generic_List_int___Contains(iVar1,3,*puVar12);
      if (iVar5 != 0) {
        iVar5 = *(int *)(param_1 + 0x34) /* this->_pizzaDelivery */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar5,1,0);
      }
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (3 < *(int *)(iVar1 + 0xc)) {
        uVar10 = 0;
        while( true ) {
          iVar5 = *(int *)(param_1 + 0x38) /* this->_afterMapTower */;
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(int *)(iVar5 + 0xc) <= (int)uVar10) break;
          iVar5 = *(int *)(param_1 + 0x38) /* this->_afterMapTower */;
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            thunk_FUN_00a84e94();
          }
          iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar5,1,0);
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  return;
}


