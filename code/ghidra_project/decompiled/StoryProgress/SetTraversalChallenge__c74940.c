// StoryProgress::SetTraversalChallenge
// ELF VA: 0xc74940  (Ghidra address 0xc84940, image base 0x10000)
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

void il2cpp_StoryProgress__SetTraversalChallenge(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar6 = (char *)(_UNK_00c84d10 + 0xc8495c /* -> 0x02c1f300 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d14 + 0xc84970 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d18 + 0xc8497c /* -> 0x02b1f394: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.Dispose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d1c + 0xc84988 /* -> 0x02b1f398: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.MoveNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d20 + 0xc84994 /* -> 0x02b1f39c: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.get_Current() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d24 + 0xc849a0 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d28 + 0xc849ac /* -> 0x02b1f3a4: MethodInfo Method$System.Collections.Generic.List<GameObject>.GetEnumerator() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d2c + 0xc849b8 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d30 + 0xc849c4 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d34 + 0xc849d0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d38 + 0xc849dc /* -> 0x02b20b48: string "Trying to Create Traversal without Deleting" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84d3c + 0xc849e8 /* -> 0x02b20b4c: string "Traversal Challenges are not fully loaded!" */));
    *pcVar6 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  if ((*(char *)(param_1 + 0x84) /* this->_traversalDeleted */ == '\0') && (param_2 != 0)) {
    if (*(int *)(**(int **)(_UNK_00c84d40 + 0xc84a1c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    puVar1 = *(undefined4 **)(_UNK_00c84d44 + 0xc84a38 /* -> 0x02b20b48: string "Trying to Create Traversal without Deleting" */);
  }
  else {
    if (param_2 != 0) {
      uVar4 = 0;
      *(undefined1 *)(param_1 + 0x84) /* this->_traversalDeleted */ = 0;
      piVar7 = *(int **)(_UNK_00c84d64 + 0xc84a64 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x30) /* this->_traversalChallenges */;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
        iVar8 = *(int *)(param_1 + 0x30) /* this->_traversalChallenges */;
        iVar3 = *(int *)(param_1 + 0x68) /* this->_traversalChallenges_internal */;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar8 + 0xc) <= uVar4) {
          thunk_FUN_00a84e94();
        }
        uVar2 = *(undefined4 *)(param_1 + 0x14) /* this->_sideParent */;
        uVar9 = *(undefined4 *)(iVar8 + uVar4 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c84d68 + 0xc84ab0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                          (uVar9,uVar2,**(undefined4 **)(_UNK_00c84d6c + 0xc84ad8 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar8 = *(int *)(iVar3 + 8);
        uVar10 = *(uint *)(iVar3 + 0xc);
        iVar11 = *piVar7;
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar10 < *(uint *)(iVar8 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar10 + 1;
          puVar1 = (undefined4 *)(iVar8 + uVar10 * 4 + 0x10);
          *puVar1 = uVar2;
          thunk_FUN_00a42ab8(puVar1,uVar2);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar3,uVar2,*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x10) + 0x60) + 0x38));
        }
        uVar4 = uVar4 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x34) /* this->_pizzaDelivery */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4 /* 0x004d8a10 */));
        return;
      }
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar8 = *(int *)(iVar3 + 8);
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
        *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar8,1);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x30) /* this->_traversalChallenges */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(param_1 + 0x68) /* this->_traversalChallenges_internal */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0xc) == *(int *)(iVar8 + 0xc)) {
      iVar3 = *(int *)(param_1 + 0x68) /* this->_traversalChallenges_internal */;
      *(undefined1 *)(param_1 + 0x84) /* this->_traversalDeleted */ = 1;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_object___GetEnumerator
                (&uStack_38,iVar3,**(undefined4 **)(_UNK_00c84d50 + 0xc84bdc /* -> 0x02b1f3a4: MethodInfo Method$System.Collections.Generic.List<GameObject>.GetEnumerator() */));
      puVar1 = *(undefined4 **)(_UNK_00c84d54 + 0xc84bfc /* -> 0x02b1f398: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.MoveNext() */);
      piVar7 = *(int **)(_UNK_00c84d58 + 0xc84c04 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      while (iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                               (&uStack_38,*puVar1), uVar2 = uStack_2c, iVar3 != 0) {
        if (*(int *)(*piVar7 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      }
      il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
                (&uStack_38,**(undefined4 **)(_UNK_00c84d5c + 0xc84c70 /* -> 0x02b1f394: MethodInfo Method$System.Collections.Generic.List.Enumerator<GameObject>.Dispose() */));
      iVar3 = *(int *)(param_1 + 0x28) /* this->_pizzaDeliveryChallenge */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_PizzaChallenge__DestroyWaypoint(iVar3,0);
      iVar3 = *(int *)(param_1 + 0x34) /* this->_pizzaDelivery */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_00c84d48 + 0xc84c48 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    puVar1 = *(undefined4 **)(_UNK_00c84d4c + 0xc84c64 /* -> 0x02b20b4c: string "Traversal Challenges are not fully loaded!" */);
  }
  uVar2 = *puVar1;
  if (*(char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30 /* 0x00505990 */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40 /* 0x00505940 */));
    return;
  }
  iVar3 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar7 = *(int **)(*(int *)(iVar3 + 0x5c) + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *piVar7;
  uVar4 = (uint)*(ushort *)(iVar3 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar3 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar1 = (undefined4 *)(iVar3 + *piVar5 * 8 + 0xd8);
        goto LAB_02627a10;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(piVar7,0,uVar2,puVar1[1]);
  return;
}


