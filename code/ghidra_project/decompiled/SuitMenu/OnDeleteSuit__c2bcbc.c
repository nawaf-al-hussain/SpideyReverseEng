// SuitMenu::OnDeleteSuit
// ELF VA: 0xc2bcbc  (Ghidra address 0xc3bcbc, image base 0x10000)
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

void il2cpp_SuitMenu__OnDeleteSuit(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar3 = (char *)(_UNK_00c3bebc + 0xc3bcd4 /* -> 0x02c1f14d */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bec0 + 0xc3bce8 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bec4 + 0xc3bcf4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bec8 + 0xc3bd00 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3becc + 0xc3bd0c /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bed0 + 0xc3bd18 /* -> 0x02b1fc94: MethodInfo Method$SuitMenu.<OnDeleteSuit>b__48_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bed4 + 0xc3bd24 /* -> 0x02b1fc98: string "Delete Suit <color=#FFC600>(" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bed8 + 0xc3bd30 /* -> 0x02b1f38c: string "<color=red>Delete</color>" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bedc + 0xc3bd3c /* -> 0x02b1d680: string "Cancel" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bee0 + 0xc3bd48 /* -> 0x02b1fc9c: string ")</color>" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bee4 + 0xc3bd54 /* -> 0x02b1fca0: string "Are you sure you want to delete this suit?\nThis action cannot be undone." */));
    *pcVar3 = '\x01';
  }
  if (*(int *)(param_1 + 0xb4) /* this->ss_currentSuit */ < 0) {
    return;
  }
  iVar4 = **(int **)(**(int **)(_UNK_00c3bee8 + 0xc3bd74 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_GameManager__CreateMessageBox(iVar4,0);
  iVar7 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
  uVar5 = *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar7,uVar5,**(undefined4 **)(_UNK_00c3beec + 0xc3bdbc /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
  if (*(int *)(**(int **)(_UNK_00c3bef0 + 0xc3bdd4 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar5 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(uVar5,0);
  uVar5 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00c3bef4 + 0xc3be08 /* -> 0x02b1fc98: string "Delete Suit <color=#FFC600>(" */),uVar5,
                     **(undefined4 **)(_UNK_00c3bef8 + 0xc3be14 /* -> 0x02b1fc9c: string ")</color>" */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar4,uVar5,**(undefined4 **)(_UNK_00c3bf00 + 0xc3be44 /* -> 0x02b1fca0: string "Are you sure you want to delete this suit?\nThis action cannot be undone." */),
             **(undefined4 **)(_UNK_00c3befc + 0xc3be38 /* -> 0x02b1f38c: string "<color=red>Delete</color>" */),**(undefined4 **)(_UNK_00c3bf04 + 0xc3be50 /* -> 0x02b1d680: string "Cancel" */)
             ,1,0);
  uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3bf08 + 0xc3be6c /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
  il2cpp_System_Action___ctor(uVar5,param_1,**(undefined4 **)(_UNK_00c3bf0c + 0xc3be88 /* -> 0x02b1fc94: MethodInfo Method$SuitMenu.<OnDeleteSuit>b__48_0() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),uVar5,0);
    return;
  }
  piVar8 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
  iVar7 = *(int *)(iVar4 + 0x30);
  do {
    piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar7,uVar5,0);
    piVar6 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != *piVar8) {
        FUN_00a41868();
        return;
      }
      piVar6 = piVar1;
    }
    iVar2 = FUN_00a7a6f4((int *)(iVar4 + 0x30),piVar6,iVar7);
    bVar9 = iVar2 != iVar7;
    iVar7 = iVar2;
  } while (bVar9);
  return;
}


