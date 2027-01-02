// SuitMenu::UpdateEquipButton
// ELF VA: 0xc2cbf0  (Ghidra address 0xc3cbf0, image base 0x10000)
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

void il2cpp_SuitMenu__UpdateEquipButton(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  pcVar6 = (char *)(_UNK_00c3cf0c + 0xc3cc0c /* -> 0x02c1f154 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf10 + 0xc3cc20 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf14 + 0xc3cc2c /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf18 + 0xc3cc38 /* -> 0x02b1fcb8: string "Locked\n<size=60%><color=#525252>[Unlock All Traversal Levels]" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf1c + 0xc3cc44 /* -> 0x02b1fcbc: string "Locked\n<size=60%><color=#525252>[Complete story to unlock]" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf20 + 0xc3cc50 /* -> 0x02b1fcc0: string "Equiped" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf24 + 0xc3cc5c /* -> 0x02b1fcc4: string "Locked\n<size=60%><color=#525252>[Unlock in Main-Menu > LuckyDraw]" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf28 + 0xc3cc68 /* -> 0x02b1fcc8: string "Equip" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cf2c + 0xc3cc74 /* -> 0x02b1fccc: string "Unlock - " */));
    *pcVar6 = '\x01';
  }
  piVar7 = *(int **)(param_1 + 0x48) /* this->EquipButton */;
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar7 + 0x178))
            (piVar7,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar7 + 0x17c));
  iVar8 = *(int *)(param_1 + 0x50) /* this->_equipLocked */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,1,0);
  iVar8 = il2cpp_SuitEquip__SuitStatus(param_2,0);
  if (iVar8 == 0) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0:
      piVar7 = *(int **)(param_1 + 0x4c) /* this->_equipButtonTxt */;
      uVar3 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(param_2 + 0x1c),0);
      uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(&UNK_00c3cdd0 + _UNK_00c3cf40 /* 0x01ef2efc */),uVar3,0)
      ;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      goto code_r0x00c3cd60;
    case 1:
      piVar7 = *(int **)(param_1 + 0x4c) /* this->_equipButtonTxt */;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      puVar1 = *(undefined4 **)(&switchD_00c3cd90::caseD_5 + _UNK_00c3cf4c /* 0x01ef2e7c */);
      break;
    default:
      goto switchD_00c3cd90_caseD_2;
    case 4:
      piVar7 = *(int **)(param_1 + 0x4c) /* this->_equipButtonTxt */;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      puVar1 = *(undefined4 **)(&switchD_00c3cd90::caseD_1 + _UNK_00c3cf44 /* 0x01ef2e9c */);
      break;
    case 5:
      piVar7 = *(int **)(param_1 + 0x4c) /* this->_equipButtonTxt */;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
      puVar1 = *(undefined4 **)(_UNK_00c3cf48 + 0xc3ce70 /* -> 0x02b1fcb8: string "Locked\n<size=60%><color=#525252>[Unlock All Traversal Levels]" */);
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 0x50) /* this->_equipLocked */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
    iVar4 = *(int *)(param_1 + 0xa8) /* this->currentSuit */;
    iVar8 = il2cpp_SuitEquip__EquipedSuitIndex(0);
    if ((iVar4 == iVar8) && (**(char **)(**(int **)(_UNK_00c3cf30 + 0xc3cd28 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */) + 0x5c) == '\0')) {
      piVar7 = *(int **)(param_1 + 0x4c) /* this->_equipButtonTxt */;
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar7 + 0x2b0))
                (piVar7,**(undefined4 **)(_UNK_00c3cf34 + 0xc3ce90 /* -> 0x02b1fcc0: string "Equiped" */),*(undefined4 *)(*piVar7 + 0x2b4)
                );
      piVar5 = *(int **)(_UNK_00c3cf38 + 0xc3ceac /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
      piVar7 = *(int **)(param_1 + 0x48) /* this->EquipButton */;
      iVar8 = *piVar5;
      if (*(int *)(iVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar8 = *piVar5;
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x5c);
      uVar10 = *puVar1;
      uVar3 = puVar1[1];
      uVar2 = puVar1[2];
      uVar9 = puVar1[3];
      if (piVar7 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar7 + 0x178))
                (piVar7,uVar10,uVar3,uVar2,uVar9,*(undefined4 *)(*piVar7 + 0x17c));
switchD_00c3cd90_caseD_2:
      return;
    }
    piVar7 = *(int **)(param_1 + 0x4c) /* this->_equipButtonTxt */;
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar7 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar7 + 0x2b4);
    puVar1 = *(undefined4 **)(_UNK_00c3cf3c + 0xc3cd60 /* -> 0x02b1fcc8: string "Equip" */);
  }
  uVar2 = *puVar1;
code_r0x00c3cd60:
                    /* WARNING: Could not recover jumptable at 0x00c3cd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar7,uVar2,uVar3);
  return;
}


