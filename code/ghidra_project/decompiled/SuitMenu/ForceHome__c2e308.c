// SuitMenu::ForceHome
// ELF VA: 0xc2e308  (Ghidra address 0xc3e308, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00c3e144) */
/* WARNING: Removing unreachable block (ram,0x00c3e150) */
/* WARNING: Removing unreachable block (ram,0x00c3e154) */
/* WARNING: Removing unreachable block (ram,0x00c3e16c) */
/* WARNING: Removing unreachable block (ram,0x00c3e170) */
/* WARNING: Removing unreachable block (ram,0x00c3e18c) */
/* WARNING: Removing unreachable block (ram,0x00c3e190) */
/* WARNING: Removing unreachable block (ram,0x00c3e19c) */
/* WARNING: Removing unreachable block (ram,0x00c3e1a0) */
/* WARNING: Removing unreachable block (ram,0x00c3e010) */
/* WARNING: Removing unreachable block (ram,0x00c3e00c) */
/* WARNING: Removing unreachable block (ram,0x00c3e1f8) */
/* WARNING: Removing unreachable block (ram,0x00c3e214) */
/* WARNING: Removing unreachable block (ram,0x00c3e218) */
/* WARNING: Removing unreachable block (ram,0x00c3e234) */
/* WARNING: Removing unreachable block (ram,0x00c3e238) */
/* WARNING: Removing unreachable block (ram,0x00c3e2b0) */
/* WARNING: Removing unreachable block (ram,0x00c284d4) */
/* WARNING: Removing unreachable block (ram,0x00c284f4) */
/* WARNING: Removing unreachable block (ram,0x00c28508) */
/* WARNING: Removing unreachable block (ram,0x00c28514) */
/* WARNING: Removing unreachable block (ram,0x00c28530) */
/* WARNING: Removing unreachable block (ram,0x00c28540) */
/* WARNING: Removing unreachable block (ram,0x00c28548) */
/* WARNING: Removing unreachable block (ram,0x00c2854c) */
/* WARNING: Removing unreachable block (ram,0x00c28564) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__ForceHome(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  pcVar2 = (char *)(_UNK_00c3e2cc + 0xc3dfa4 /* -> 0x02c1f157 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d0 + 0xc3dfb8 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d4 + 0xc3dfc4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d8 + 0xc3dfd0 /* -> 0x02b1fce4: MethodInfo Method$SuitMenu.<SwitchTab>b__61_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2dc + 0xc3dfdc /* -> 0x02b1fce8: string "Support the Developer" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e0 + 0xc3dfe8 /* -> 0x02b1fcec: string "Unlock (Watch Ad)" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e4 + 0xc3dff4 /* -> 0x02b1d680: string "Cancel" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e8 + 0xc3e000 /* -> 0x02b1fcf0: string "Watch an ad once (until you return to the main menu or leave this scene)\nto unlock 'Create Your Own Suit' (CYOS).\nYour support helps us improve the game and stay motivated. Thank you!" */));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x24) /* this->_renderer */;
  *(undefined4 *)(param_1 + 0x2c) /* this->_currentTab */ = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = 0;
  il2cpp_SuitCustomRenderer__SwitchView(iVar3,0,0);
  iVar3 = *(int *)(param_1 + 0x1c) /* this->_abilityTab */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
  il2cpp_SuitMenu__ResetPreview(param_1);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x18) /* this->_tabs */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
    iVar3 = *(int *)(param_1 + 0x18) /* this->_tabs */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(iVar3 + uVar4 * 4 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
    uVar4 = uVar4 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x70) /* this->_deleteButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
  iVar3 = *(int *)(param_1 + 0x70) /* this->_deleteButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar3,0,0);
  iVar3 = *(int *)(param_1 + 0x14) /* this->_home */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar3,0);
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
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
    *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,1);
  return;
}


