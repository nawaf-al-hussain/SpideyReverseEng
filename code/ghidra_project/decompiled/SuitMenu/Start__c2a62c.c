// SuitMenu::Start
// ELF VA: 0xc2a62c  (Ghidra address 0xc3a62c, image base 0x10000)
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

void il2cpp_SuitMenu__Start(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  pcVar5 = (char *)(_UNK_00c3a9f8 + 0xc3a644 /* -> 0x02c1f14b */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3a9fc + 0xc3a658 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa00 + 0xc3a664 /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa04 + 0xc3a670 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa08 + 0xc3a67c /* -> 0x02b1fc48: MethodInfo Method$SuitMenu.OnDeleteSuit() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa0c + 0xc3a688 /* -> 0x02b1fc4c: MethodInfo Method$SuitMenu.<Start>b__37_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa10 + 0xc3a694 /* -> 0x02b1fc50: MethodInfo Method$SuitMenu.<Start>b__37_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa14 + 0xc3a6a0 /* -> 0x02b1fc54: MethodInfo Method$SuitMenu.<Start>b__37_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa18 + 0xc3a6ac /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa1c + 0xc3a6b8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    *pcVar5 = '\x01';
  }
  **(undefined1 **)(**(int **)(_UNK_00c3aa20 + 0xc3a6d0 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */) + 0x5c) = 0;
  il2cpp_SuitMenu__CreateSuitInstance(param_1);
  il2cpp_ColorExtensions__SetAlpha
            (&uStack_28,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e4ccccd,0);
  piVar6 = *(int **)(_UNK_00c3aa24 + 0xc3a71c /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
  *(undefined8 *)(param_1 + 0x88) /* this->_NonSelectedColor */ = uStack_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_20;
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x5c);
  il2cpp_ColorExtensions__SetAlpha(&uStack_38,*puVar2,puVar2[1],puVar2[2],puVar2[3],0x3ecccccd,0);
  iVar1 = *(int *)(param_1 + 0x48) /* this->EquipButton */;
  *(undefined8 *)(param_1 + 0x98) /* this->_SelectedColor */ = uStack_38;
  *(undefined8 *)(param_1 + 0xa0) = uStack_30;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar1,**(undefined4 **)(_UNK_00c3aa28 + 0xc3a784 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c3aa2c + 0xc3a7a8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa30 + 0xc3a7c8 /* -> 0x02b1fc4c: MethodInfo Method$SuitMenu.<Start>b__37_0() */),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa34 + 0xc3a820 /* -> 0x02b1fc50: MethodInfo Method$SuitMenu.<Start>b__37_1() */),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa38 + 0xc3a878 /* -> 0x02b1fc54: MethodInfo Method$SuitMenu.<Start>b__37_2() */),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x48) /* this->EquipButton */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (iVar1,**(undefined4 **)(_UNK_00c3aa3c + 0xc3a8b8 /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */));
  *(undefined4 *)(param_1 + 0x4c) /* this->_equipButtonTxt */ = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x4c) /* this->_equipButtonTxt */,uVar3);
  iVar1 = *(int *)(param_1 + 0x48) /* this->EquipButton */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Transform__GetChild(iVar1,1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  *(undefined4 *)(param_1 + 0x50) /* this->_equipLocked */ = uVar3;
  thunk_FUN_00a42ab8();
  il2cpp_SuitMenu__CreateSuitStudioInstance(param_1);
  iVar1 = *(int *)(param_1 + 0x70) /* this->_deleteButton */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa40 + 0xc3a978 /* -> 0x02b1fc48: MethodInfo Method$SuitMenu.OnDeleteSuit() */),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x38) /* this->_hologramSuit */;
  iVar7 = *(int *)(param_1 + 0x84) /* this->_suits */;
  uVar4 = il2cpp_SuitEquip__EquipedSuitIndex(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar4) {
    thunk_FUN_00a84e94();
  }
  uVar3 = *(undefined4 *)(iVar7 + uVar4 * 4 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SuitEquip__TransferSkin(iVar1,uVar3,0);
  return;
}


