// SuitMenu::UpdateAbility
// ELF VA: 0xc2cf50  (Ghidra address 0xc3cf50, image base 0x10000)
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

void il2cpp_SuitMenu__UpdateAbility(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  pcVar5 = (char *)(_UNK_00c3d49c + 0xc3cf6c /* -> 0x02c1f153 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a0 + 0xc3cf80 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a4 + 0xc3cf8c /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a8 + 0xc3cf98 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4ac + 0xc3cfa4 /* -> 0x02b1fcc0: string "Equiped" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b0 + 0xc3cfb0 /* -> 0x02b1fcd0: string "Unlock the suit first" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b4 + 0xc3cfbc /* -> 0x02b1fcc8: string "Equip" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b8 + 0xc3cfc8 /* -> 0x02b1fccc: string "Unlock - " */));
    *pcVar5 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  cVar1 = *(char *)(param_2 + 0x28);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,cVar1 != '\0',0);
  if (cVar1 == '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar9 = *(undefined4 **)(_UNK_00c3d4bc + 0xc3d04c /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar6,*puVar9);
  uVar8 = *(undefined4 *)(param_2 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x5c) /* this->_abilityTitle */;
  uVar8 = *(undefined4 *)(param_2 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x60) /* this->_abilityDescription */;
  uVar8 = *(undefined4 *)(param_2 + 0x30);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar6 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
  uVar8 = *(undefined4 *)(param_2 + 0x34);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Video_VideoPlayer__set_clip(iVar6,uVar8,0);
  iVar6 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar6,0);
  if (iVar6 != 0) {
    iVar6 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Video_VideoPlayer__Play(iVar6,0);
  }
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,1,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00c3d4c0 + 0xc3d1d0 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar6,*puVar11);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))
            (piVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar2 + 0x17c));
  iVar6 = il2cpp_SuitEquip__SuitStatus(param_2,0);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 100);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar6,*puVar9);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2b0);
    uVar8 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar9 = *(undefined4 **)(_UNK_00c3d4d4 + 0xc3d3e8 /* -> 0x02b1fcd0: string "Unlock the suit first" */);
  }
  else {
    iVar6 = il2cpp_SuitEquip__AbilityStatus(param_2,0);
    iVar7 = *(int *)(param_1 + 100);
    if (iVar6 == 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar9);
      uVar8 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(param_2 + 0x38),0);
      uVar3 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3d4d0 + 0xc3d428 /* -> 0x02b1fccc: string "Unlock - " */),uVar8,0);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2b0);
      uVar8 = *(undefined4 *)(*piVar2 + 0x2b4);
      goto LAB_00c3d44c;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,1,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    uVar3 = *(undefined4 *)(param_2 + 0x2c);
    uVar8 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar6 = il2cpp_System_String__op_Equality(uVar3,uVar8,0);
    iVar7 = *(int *)(param_1 + 100);
    if (iVar6 != 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar9);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x2b0))
                (piVar2,**(undefined4 **)(_UNK_00c3d4c4 + 0xc3d30c /* -> 0x02b1fcc0: string "Equiped" */),*(undefined4 *)(*piVar2 + 0x2b4)
                );
      iVar6 = *(int *)(param_1 + 100);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar6,*puVar11);
      piVar4 = *(int **)(_UNK_00c3d4c8 + 0xc3d348 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
      iVar6 = *piVar4;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar4;
      }
      puVar9 = *(undefined4 **)(iVar6 + 0x5c);
      uVar12 = *puVar9;
      uVar8 = puVar9[1];
      uVar3 = puVar9[2];
      uVar10 = puVar9[3];
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x178))
                (piVar2,uVar12,uVar8,uVar3,uVar10,*(undefined4 *)(*piVar2 + 0x17c));
      return;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar9);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x2b0);
    uVar8 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar9 = *(undefined4 **)(&UNK_00c3d49c + _UNK_00c3d4cc /* 0x01ef282c */);
  }
  uVar3 = *puVar9;
LAB_00c3d44c:
                    /* WARNING: Could not recover jumptable at 0x00c3d458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,uVar3,uVar8);
  return;
}


