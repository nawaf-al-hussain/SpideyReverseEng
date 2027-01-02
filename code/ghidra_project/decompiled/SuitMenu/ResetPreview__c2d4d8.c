// SuitMenu::ResetPreview
// ELF VA: 0xc2d4d8  (Ghidra address 0xc3d4d8, image base 0x10000)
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

void il2cpp_SuitMenu__ResetPreview(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  
  pcVar6 = (char *)(_UNK_00c3d550 + 0xc3d4ec /* -> 0x02c1f152 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d554 + 0xc3d500 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */));
    *pcVar6 = '\x01';
  }
  if (*(int *)(param_1 + 0x7c) /* this->_suitInstances */ == 0) {
    return;
  }
  uVar1 = 0xffffffff;
  if (**(char **)(**(int **)(_UNK_00c3d558 + 0xc3d524 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */) + 0x5c) == '\0') {
    uVar1 = il2cpp_SuitEquip__EquipedSuitIndex(0);
  }
  pcVar6 = (char *)(_UNK_00c3c854 + 0xc3c414 /* -> 0x02c1f150 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c858 + 0xc3c428 /* -> 0x02b1fcac: string " Suit" */));
    *pcVar6 = '\x01';
  }
  if (*(uint *)(param_1 + 0xa8) /* this->currentSuit */ == uVar1) {
    return;
  }
  iVar7 = 4;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x7c) /* this->_suitInstances */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = iVar7 - 4;
    if (*(int *)(iVar4 + 0xc) <= (int)uVar2) break;
    iVar4 = *(int *)(param_1 + 0x7c) /* this->_suitInstances */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    piVar5 = *(int **)(iVar4 + iVar7 * 4);
    uVar8 = *(undefined4 *)(param_1 + 0x94);
    uVar9 = *(undefined4 *)(param_1 + 0x88) /* this->_NonSelectedColor */;
    uVar10 = *(undefined4 *)(param_1 + 0x8c);
    uVar11 = *(undefined4 *)(param_1 + 0x90);
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x178))
              (piVar5,uVar9,uVar10,uVar11,uVar8,*(undefined4 *)(*piVar5 + 0x17c));
    iVar4 = *(int *)(param_1 + 0x80) /* this->_suitInstancesOutlines */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + iVar7 * 4);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar4,0,0);
    iVar7 = iVar7 + 1;
  }
  iVar7 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((int)uVar1 < 0) {
    iVar4 = *(int *)(iVar7 + 0xc);
    iVar7 = *(int *)(param_1 + 0x30) /* this->_mainSuit */;
    uVar8 = *(undefined4 *)(param_1 + 0xd4) /* this->ss_current */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__EquipSuitStudio(iVar7,uVar8,0);
    iVar7 = *(int *)(param_1 + 0x38) /* this->_hologramSuit */;
    uVar8 = *(undefined4 *)(param_1 + 0xd4) /* this->ss_current */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__EquipSuitStudio(iVar7,uVar8,0);
    iVar7 = *(int *)(param_1 + 0x34) /* this->_previewSuit */;
    uVar8 = *(undefined4 *)(param_1 + 0xd4) /* this->ss_current */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__EquipSuitStudio(iVar7,uVar8,0);
    il2cpp_SuitMenu__Transfer_SuitStudioAccessory(param_1);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x84) /* this->_suits */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(param_1 + 0x7c) /* this->_suitInstances */;
    iVar4 = *(int *)(iVar7 + uVar1 * 4 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    uVar8 = *(undefined4 *)(param_1 + 0x98) /* this->_SelectedColor */;
    uVar11 = *(undefined4 *)(param_1 + 0x9c);
    piVar5 = *(int **)(iVar3 + uVar1 * 4 + 0x10);
    uVar9 = *(undefined4 *)(param_1 + 0xa0);
    uVar10 = *(undefined4 *)(param_1 + 0xa4);
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x178))
              (piVar5,uVar8,uVar11,uVar9,uVar10,*(undefined4 *)(*piVar5 + 0x17c));
    iVar7 = *(int *)(param_1 + 0x80) /* this->_suitInstancesOutlines */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar1 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar7,1,0);
    iVar7 = *(int *)(param_1 + 0x34) /* this->_previewSuit */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SuitEquip__TransferSkin(iVar7,iVar4,0);
  }
  iVar7 = *(int *)(param_1 + 0x44) /* this->_equipEffect */;
  pcVar6 = (char *)(_UNK_00c3c85c + 0xc3c6d8 /* -> 0x02c1ece7 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c860 + 0xc3c6ec /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar6 = '\x01';
  }
  iVar3 = *(int *)(**(int **)(_UNK_00c3c864 + 0xc3c708 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  fVar13 = *(float *)(iVar3 + 0x14) * _UNK_00c3c850 /* -600f */;
  fVar12 = *(float *)(iVar3 + 0x10) * _UNK_00c3c850 /* -600f */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar7,fVar12,fVar13,0);
  *(uint *)(param_1 + 0xa8) /* this->currentSuit */ = uVar1;
  il2cpp_SuitMenu__UpdateEquipButton(param_1,iVar4);
  il2cpp_SuitMenu__UpdateAbility(param_1,iVar4);
  iVar7 = *(int *)(param_1 + 0x68) /* this->_SuitNameTxt */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar7 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  piVar5 = *(int **)(iVar7 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar4 + 0x40);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar8,*(undefined4 *)(*piVar5 + 0x2b4));
  iVar7 = *(int *)(param_1 + 0x68) /* this->_SuitNameTxt */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  piVar5 = *(int **)(iVar7 + 0x14);
  uVar8 = il2cpp_System_String__Concat
                    (*(undefined4 *)(iVar4 + 0x40),**(undefined4 **)(_UNK_00c3c868 + 0xc3c7e8 /* -> 0x02b1fcac: string " Suit" */),0);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar8,*(undefined4 *)(*piVar5 + 0x2b4));
  piVar5 = *(int **)(param_1 + 0x6c) /* this->_SuitDescriptionTxt */;
  uVar8 = *(undefined4 *)(iVar4 + 0x44);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00c3c84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar8,*(undefined4 *)(*piVar5 + 0x2b4));
  return;
}


