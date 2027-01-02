// SuitMenu::<OnDeleteSuit>b__48_0
// ELF VA: 0xc2e5c0  (Ghidra address 0xc3e5c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitMenu) ----
//   SuitMenu+0x10  _pauseMenu
//   SuitMenu+0x14  _home
//   SuitMenu+0x18  _tabs
//   SuitMenu+0x1c  _abilityTab
//   SuitMenu+0x20  _suitName
//   SuitMenu+0x24  _renderer
//   SuitMenu+0x28  _suitRendererContainer
//   SuitMenu+0x2c  _currentTab
//   SuitMenu+0x30  _mainSuit
//   SuitMenu+0x34  _previewSuit
//   SuitMenu+0x38  _hologramSuit
//   SuitMenu+0x3c  _container
//   SuitMenu+0x40  _prefab
//   SuitMenu+0x44  _equipEffect
//   SuitMenu+0x48  EquipButton
//   SuitMenu+0x4c  _equipButtonTxt
//   SuitMenu+0x50  _equipLocked
//   SuitMenu+0x54  AbilityButton
//   SuitMenu+0x58  _abilityPreview
//   SuitMenu+0x5c  _abilityTitle
//   SuitMenu+0x60  _abilityDescription
//   SuitMenu+0x64  AbilityEquipButton
//   SuitMenu+0x68  _SuitNameTxt
//   SuitMenu+0x6c  _SuitDescriptionTxt
//   SuitMenu+0x70  _deleteButton
//   SuitMenu+0x74  _suitNameSlider
//   SuitMenu+0x78  adWatched
//   SuitMenu+0x7c  _suitInstances
//   SuitMenu+0x80  _suitInstancesOutlines
//   SuitMenu+0x84  _suits
//   SuitMenu+0x88  _NonSelectedColor
//   SuitMenu+0x98  _SelectedColor
//   SuitMenu+0xa8  currentSuit
//   SuitMenu+0x0  IS_SUIT_STUDIO_SKIN
//   SuitMenu+0xac  _suitStudioPrefab
//   SuitMenu+0xb0  _noSuitsText
//   SuitMenu+0xb4  ss_currentSuit
//   SuitMenu+0xb8  ss_suitPath
//   SuitMenu+0xbc  ss_thumbnailPath
//   SuitMenu+0xc0  ss_suitAccessoriesPath
//   SuitMenu+0xc4  ss_suitList
//   SuitMenu+0xc8  ss_suitAccessoriesList
//   SuitMenu+0xcc  ss_suitAccessoriesData
//   SuitMenu+0xd0  ss_instances
//   SuitMenu+0xd4  ss_current
//   SuitMenu+0xd8  ss_current_name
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

void il2cpp_SuitMenu___OnDeleteSuit_b__48_0(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  
  pcVar3 = (char *)(_UNK_00c3e858 + 0xc3e5d4 /* -> 0x02c1f15c */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e85c + 0xc3e5e8 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e860 + 0xc3e5f4 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e864 + 0xc3e600 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e868 + 0xc3e60c /* -> 0x02b1fd08: MethodInfo Method$System.Collections.Generic.List<GameObject>.set_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e86c + 0xc3e618 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e870 + 0xc3e624 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e874 + 0xc3e630 /* -> 0x02b1de38: string ".png" */));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x70) /* this->_deleteButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar4,0,0);
  iVar4 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
  uVar5 = *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c3e878 + 0xc3e680 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */);
  uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,uVar5,*puVar2);
  il2cpp_Utilities__SafeDeleteFile(uVar5,0);
  iVar4 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
  uVar7 = *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */;
  uVar5 = *(undefined4 *)(param_1 + 0xbc) /* this->ss_thumbnailPath */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,uVar7,*puVar2);
  if (*(int *)(**(int **)(_UNK_00c3e87c + 0xc3e6c4 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar7 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(uVar7,0);
  uVar7 = il2cpp_System_String__Concat(uVar7,**(undefined4 **)(_UNK_00c3e880 + 0xc3e6f0 /* -> 0x02b1de38: string ".png" */),0);
  uVar5 = il2cpp_System_IO_Path__Combine(uVar5,uVar7,0);
  il2cpp_Utilities__SafeDeleteFile(uVar5,0);
  iVar4 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
  uVar5 = *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c3e884 + 0xc3e734 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
  uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,uVar5,*puVar2);
  iVar4 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
  uVar7 = *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___set_Item
            (iVar4,uVar7,0,**(undefined4 **)(_UNK_00c3e888 + 0xc3e768 /* -> 0x02b1fd08: MethodInfo Method$System.Collections.Generic.List<GameObject>.set_Item() */));
  piVar9 = *(int **)(_UNK_00c3e88c + 0xc3e77c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Object__Destroy(uVar5,0);
  *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */ = 0xffffffff;
  iVar4 = 0;
  do {
    iVar6 = iVar4;
    iVar4 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar4 + 0xc);
    if (iVar8 <= iVar6) break;
    iVar4 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar6,*puVar2);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    iVar4 = iVar6 + 1;
  } while (iVar1 == 0);
  il2cpp_SuitMenu__OnSuitClick(param_1,0);
  il2cpp_SuitMenu__OnEquipClick(param_1,1);
  iVar4 = *(int *)(param_1 + 0xb0) /* this->_noSuitsText */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4 /* 0x004d8a10 */));
    return;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(iVar4 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar4,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
    *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,iVar8 <= iVar6);
  return;
}


