// SuitMenu::CreateSuitInstance
// ELF VA: 0xc2aa44  (Ghidra address 0xc3aa44, image base 0x10000)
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

void il2cpp_SuitMenu__CreateSuitInstance(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  
  pcVar5 = (char *)(_UNK_00c3aed0 + 0xc3aa5c /* -> 0x02c1f14e */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aed4 + 0xc3aa70 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aed8 + 0xc3aa7c /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aedc + 0xc3aa88 /* -> 0x02b1fc5c: MethodInfo Method$UnityEngine.Component.GetComponent<Outline>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aee0 + 0xc3aa94 /* -> 0x02b1fbe0: UnityEngine.UI.Image[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aee4 + 0xc3aaa0 /* -> 0x02b1fbec: MethodInfo Method$UnityEngine.Object.Instantiate<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aee8 + 0xc3aaac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aeec + 0xc3aab8 /* -> 0x02b1fc60: UnityEngine.UI.Outline[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aef0 + 0xc3aac4 /* -> 0x02b1fc64: MethodInfo Method$SuitMenu.<>c__DisplayClass49_0.<CreateSuitInstance>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aef4 + 0xc3aad0 /* -> 0x02b1fc68: SuitMenu.<>c__DisplayClass49_0_TypeInfo (SuitMenu___c__DisplayClass49_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aef8 + 0xc3aadc /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    *pcVar5 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar11 = (int *)(param_1 + 0x84) /* this->_suits */;
  *piVar11 = *(int *)(iVar1 + 0x14);
  thunk_FUN_00a42ab8(piVar11);
  iVar1 = *piVar11;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c3aefc + 0xc3ab2c /* -> 0x02b1fbe0: UnityEngine.UI.Image[]_TypeInfo (Il2CppClass*) */),
                             *(undefined4 *)(iVar1 + 0xc));
  puVar6 = (undefined4 *)(param_1 + 0x7c) /* this->_suitInstances */;
  *puVar6 = uVar2;
  thunk_FUN_00a42ab8(puVar6,uVar2);
  iVar1 = *(int *)(param_1 + 0x84) /* this->_suits */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c3af00 + 0xc3ab68 /* -> 0x02b1fc60: UnityEngine.UI.Outline[]_TypeInfo (Il2CppClass*) */),
                             *(undefined4 *)(iVar1 + 0xc));
  *(undefined4 *)(param_1 + 0x80) /* this->_suitInstancesOutlines */ = uVar2;
  thunk_FUN_00a42ab8();
  uVar9 = 0;
  while( true ) {
    iVar1 = *piVar11;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0xc) <= (int)uVar9) break;
    iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3af04 + 0xc3abb0 /* -> 0x02b1fc68: SuitMenu.<>c__DisplayClass49_0_TypeInfo (SuitMenu___c__DisplayClass49_0_c*) */));
    il2cpp_System_Object___ctor(iVar1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar1 + 0xc) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar1 + 0xc),param_1);
    uVar8 = *(undefined4 *)(param_1 + 0x3c) /* this->_container */;
    uVar2 = *(undefined4 *)(param_1 + 0x40) /* this->_prefab */;
    iVar3 = **(int **)(_UNK_00c3af08 + 0xc3abec /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    *(uint *)(iVar1 + 8) = uVar9;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar2,uVar8,**(undefined4 **)(_UNK_00c3af0c + 0xc3ac18 /* -> 0x02b1fbec: MethodInfo Method$UnityEngine.Object.Instantiate<Image>() */));
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar4,**(undefined4 **)(_UNK_00c3af10 + 0xc3ac98 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    iVar7 = *piVar11;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar9 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar7 + 0x3c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Image__set_sprite(iVar4,uVar2,0);
    piVar10 = *(int **)(param_1 + 0x80) /* this->_suitInstancesOutlines */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar4,**(undefined4 **)(_UNK_00c3af14 + 0xc3ad74 /* -> 0x02b1fc5c: MethodInfo Method$UnityEngine.Component.GetComponent<Outline>() */));
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if ((iVar4 != 0) &&
       (iVar7 = thunk_FUN_00a7e138(iVar4,*(undefined4 *)(*piVar10 + 0x20)), iVar7 == 0)) {
      uVar2 = thunk_FUN_00a86108();
      FUN_00a41360(uVar2,0);
    }
    if ((uint)piVar10[3] <= uVar9) {
      thunk_FUN_00a84e94();
    }
    piVar10[uVar9 + 4] = iVar4;
    thunk_FUN_00a42ab8(piVar10 + uVar9 + 4,iVar4);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar3,**(undefined4 **)(_UNK_00c3af18 + 0xc3adf0 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0xb4);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3af1c + 0xc3ae14 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar2,iVar1,**(undefined4 **)(_UNK_00c3af20 + 0xc3ae34 /* -> 0x02b1fc64: MethodInfo Method$SuitMenu.<>c__DisplayClass49_0.<CreateSuitInstance>b__0() */),0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar2,0);
    piVar10 = (int *)*puVar6;
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if ((iVar3 != 0) &&
       (iVar1 = thunk_FUN_00a7e138(iVar3,*(undefined4 *)(*piVar10 + 0x20)), iVar1 == 0)) {
      uVar2 = thunk_FUN_00a86108();
      FUN_00a41360(uVar2,0);
    }
    if ((uint)piVar10[3] <= uVar9) {
      thunk_FUN_00a84e94();
    }
    piVar10[uVar9 + 4] = iVar3;
    thunk_FUN_00a42ab8(piVar10 + uVar9 + 4,iVar3);
    uVar9 = uVar9 + 1;
  }
  il2cpp_UnityEngine_Canvas__SendPreWillRenderCanvases(0);
  if (*(char *)(_UNK_02a0d104 + 0x2a0d0b8 /* -> 0x02c29418 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02a0d0cc + _UNK_02a0d108 /* 0x0013e8f4 */));
    return;
  }
  iVar1 = *(int *)(*(int *)(**(int **)(_UNK_02a0d10c + 0x2a0d0e0 /* -> 0x02b3b9c0: UnityEngine.Canvas_TypeInfo (UnityEngine_Canvas_c*) */) + 0x5c) + 4);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x02a0d100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x14));
  return;
}


