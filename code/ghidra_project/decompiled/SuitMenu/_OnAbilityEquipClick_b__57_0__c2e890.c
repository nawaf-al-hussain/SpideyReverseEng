// SuitMenu::<OnAbilityEquipClick>b__57_0
// ELF VA: 0xc2e890  (Ghidra address 0xc3e890, image base 0x10000)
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

void il2cpp_SuitMenu___OnAbilityEquipClick_b__57_0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  bool bVar16;
  
  il2cpp_SuitMenu__OnEquipClick(param_1,1);
  pcVar6 = (char *)(_UNK_00c3dcd4 + 0xc3d9dc /* -> 0x02c1f156 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcd8 + 0xc3d9f0 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcdc + 0xc3d9fc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dce0 + 0xc3da08 /* -> 0x02b1fcd4: MethodInfo Method$SuitMenu.<OnAbilityEquipClick>b__57_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dce4 + 0xc3da14 /* -> 0x02b1fcd8: string "You need to equip the suit before using this ability. Would you like to equip it now?" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dce8 + 0xc3da20 /* -> 0x02b1fcdc: string "Equip Suit" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcec + 0xc3da2c /* -> 0x02b1d680: string "Cancel" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcf0 + 0xc3da38 /* -> 0x02b1fce0: string "Suit Not Equipped" */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x84) /* this->_suits */;
  uVar10 = *(uint *)(param_1 + 0xa8) /* this->currentSuit */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar10) {
    thunk_FUN_00a84e94();
  }
  iVar8 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
  iVar7 = il2cpp_SuitEquip__SuitStatus(iVar8,0);
  if (iVar7 == 0) {
    iVar7 = **(int **)(**(int **)(_UNK_00c3dd18 + 0xc3db04 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = 0xb;
LAB_00c3db20:
    iVar11 = *(int *)(iVar7 + 0xd8);
    iVar8 = *(int *)(iVar7 + 0xdc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44(iVar7,uVar10,0);
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar10) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar11 + uVar10 * 4 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_026140c0 + 0x2614010 /* -> 0x02c25854 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02614024 + _UNK_026140c4 /* 0x005192a0 */));
      return;
    }
    if (*(int *)(**(int **)(_UNK_026140d0 + 0x2614050 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar11 = il2cpp_UnityEngine_Object__op_Equality(iVar7,0,0);
    if (iVar11 == 0) {
      if (*(char *)(_UNK_0261323c + 0x261311c /* -> 0x02c25848 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240 /* 0x00535b90 */));
        return;
      }
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613250 + 0x2613174 /* -> 0x02b21048: string "source" */),0);
      }
      if (iVar7 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613254 + 0x2613194 /* -> 0x02b384a0: string "clip" */),0);
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar11 = *(int *)(iVar8 + 8);
      if (iVar11 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar8,**(undefined4 **)(_UNK_02613258 + 0x26131c4 /* -> 0x02b21048: string "source" */),0);
      }
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar8 = *(int *)(iVar7 + 8);
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar7,**(undefined4 **)(_UNK_0261325c + 0x26131f4 /* -> 0x02b384a0: string "clip" */),0);
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_02613260 + 0x2613208 /* -> 0x02c25870 */);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218 /* -> 0x004c200e */);
        *(code **)(_UNK_02613268 + 0x2613228 /* -> 0x02c25870 */) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(iVar11,iVar8,0x3f800000);
      return;
    }
    if (*(int *)(**(int **)(_UNK_026140d4 + 0x2614084 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar3 = **(undefined4 **)(_UNK_026140d8 + 0x26140a4 /* -> 0x02b38ce0: string "PlayOneShot was called with a null AudioClip." */);
    if (*(char *)(_UNK_02625a44 + 0x2625938 /* -> 0x02c25c8d */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_0262594c + _UNK_02625a48 /* 0x00507978 */),0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_02625a50 + 0x262596c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    if (*(char *)(_UNK_02625a54 + 0x2625988 /* -> 0x02c24ba0 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_0262599c + _UNK_02625a58 /* 0x00507928 */));
      return;
    }
    iVar7 = **(int **)(_UNK_02625a50 + 0x262596c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar9 = *(int **)(*(int *)(iVar7 + 0x5c) + 4);
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = *piVar9;
    uVar10 = (uint)*(ushort *)(iVar7 + 0xb6);
    if (uVar10 != 0) {
      piVar5 = (int *)(*(int *)(iVar7 + 0x58) + 4);
      do {
        if (piVar5[-1] == **(int **)(_UNK_02625a5c + 0x26259e0 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
          puVar4 = (undefined4 *)(iVar7 + *piVar5 * 8 + 0xd8);
          goto LAB_02625a28;
        }
        uVar10 = uVar10 - 1;
        piVar5 = piVar5 + 2;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined4 *)FUN_00a7b0a8(piVar9,**(int **)(_UNK_02625a5c + 0x26259e0 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)(piVar9,2,uVar3,puVar4[1]);
    return;
  }
  iVar11 = *(int *)(param_1 + 0xa8) /* this->currentSuit */;
  iVar7 = il2cpp_SuitEquip__EquipedSuitIndex(0);
  if (iVar11 != iVar7) {
    iVar7 = **(int **)(**(int **)(_UNK_00c3dcf4 + 0xc3db3c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_GameManager__CreateMessageBox(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar7,**(undefined4 **)(_UNK_00c3dd00 + 0xc3db94 /* -> 0x02b1fce0: string "Suit Not Equipped" */),
               **(undefined4 **)(_UNK_00c3dcfc + 0xc3db88 /* -> 0x02b1fcd8: string "You need to equip the suit before using this ability. Would you like to equip it now?" */),
               **(undefined4 **)(_UNK_00c3dcf8 + 0xc3db7c /* -> 0x02b1fcdc: string "Equip Suit" */),
               **(undefined4 **)(_UNK_00c3dd04 + 0xc3dba0 /* -> 0x02b1d680: string "Cancel" */),0,0);
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3dd08 + 0xc3dbbc /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    il2cpp_System_Action___ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c3dd0c + 0xc3dbd8 /* -> 0x02b1fcd4: MethodInfo Method$SuitMenu.<OnAbilityEquipClick>b__57_0() */),0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),uVar3,0);
      return;
    }
    piVar9 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
    iVar8 = *(int *)(iVar7 + 0x30);
    do {
      piVar2 = (int *)il2cpp_System_Delegate__Combine(iVar8,uVar3,0);
      piVar5 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != *piVar9) {
          FUN_00a41868();
          return;
        }
        piVar5 = piVar2;
      }
      iVar11 = FUN_00a7a6f4((int *)(iVar7 + 0x30),piVar5,iVar8);
      bVar16 = iVar11 != iVar8;
      iVar8 = iVar11;
    } while (bVar16);
    return;
  }
  iVar7 = il2cpp_SuitEquip__AbilityStatus(iVar8,0);
  if (iVar7 != 0) {
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = *(undefined4 *)(iVar8 + 0x2c);
    uVar3 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar7 = il2cpp_System_String__op_Equality(uVar12,uVar3,0);
    iVar11 = *(int *)(param_1 + 0x30) /* this->_mainSuit */;
    if (iVar7 == 0) {
      uVar3 = *(undefined4 *)(iVar8 + 0x2c);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__EnableAbility(iVar11,uVar3,0);
    }
    else {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__DisableAbility(iVar11,0);
    }
    il2cpp_SuitMenu__UpdateAbility(param_1,iVar8);
    iVar7 = **(int **)(**(int **)(_UNK_00c3dd10 + 0xc3dc94 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = 0xd;
    goto LAB_00c3db20;
  }
  iVar7 = il2cpp_SuitEquip__BuyAbility(iVar8,0);
  iVar11 = **(int **)(**(int **)(_UNK_00c3dd14 + 0xc3dc20 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar7 == 0) {
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar6 = (char *)(_UNK_00c56fcc + 0xc56f28 /* -> 0x02c1f1eb */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd0 + 0xc56f3c /* -> 0x02b1d3e8: string "Okay" */),0);
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd4 + 0xc56f48 /* -> 0x02b20190: string "You don’t have enough coins to make this purchase." */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd8 + 0xc56f54 /* -> 0x02b20194: string "Not Enough Coins" */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fdc + 0xc56f60 /* -> 0x02b1d30c: string "" */));
      *pcVar6 = '\x01';
    }
    iVar7 = il2cpp_GameManager__CreateMessageBox(iVar11);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar7,**(undefined4 **)(_UNK_00c56fe8 + 0xc56fa8 /* -> 0x02b20194: string "Not Enough Coins" */),
               **(undefined4 **)(_UNK_00c56fe4 + 0xc56f9c /* -> 0x02b20190: string "You don’t have enough coins to make this purchase." */),
               **(undefined4 **)(_UNK_00c56fe0 + 0xc56f90 /* -> 0x02b1d3e8: string "Okay" */),
               **(undefined4 **)(_UNK_00c56fec + 0xc56fb4 /* -> 0x02b1d30c: string "" */),0,0);
    return;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GameManager__PlayUISound(iVar11,10,0);
  pcVar6 = (char *)(_UNK_00c3d49c + 0xc3cf6c /* -> 0x02c1f153 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a0 + 0xc3cf80 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a4 + 0xc3cf8c /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a8 + 0xc3cf98 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4ac + 0xc3cfa4 /* -> 0x02b1fcc0: string "Equiped" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b0 + 0xc3cfb0 /* -> 0x02b1fcd0: string "Unlock the suit first" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b4 + 0xc3cfbc /* -> 0x02b1fcc8: string "Equip" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b8 + 0xc3cfc8 /* -> 0x02b1fccc: string "Unlock - " */));
    *pcVar6 = '\x01';
  }
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  cVar1 = *(char *)(iVar8 + 0x28);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,cVar1 != '\0',0);
  if (cVar1 == '\0') {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar4 = *(undefined4 **)(_UNK_00c3d4bc + 0xc3d04c /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */);
  piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar4);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
  piVar9 = *(int **)(param_1 + 0x5c) /* this->_abilityTitle */;
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
  piVar9 = *(int **)(param_1 + 0x60) /* this->_abilityDescription */;
  uVar3 = *(undefined4 *)(iVar8 + 0x30);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
  iVar7 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
  uVar3 = *(undefined4 *)(iVar8 + 0x34);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Video_VideoPlayer__set_clip(iVar7,uVar3,0);
  iVar7 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar7,0);
  if (iVar7 != 0) {
    iVar7 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Video_VideoPlayer__Play(iVar7,0);
  }
  iVar7 = *(int *)(param_1 + 100);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
  iVar7 = *(int *)(param_1 + 100);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar14 = *(undefined4 **)(_UNK_00c3d4c0 + 0xc3d1d0 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */);
  piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar7,*puVar14);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x178))
            (piVar9,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar9 + 0x17c));
  iVar7 = il2cpp_SuitEquip__SuitStatus(iVar8,0);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 100);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar4);
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar9 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar9 + 0x2b4);
    puVar4 = *(undefined4 **)(_UNK_00c3d4d4 + 0xc3d3e8 /* -> 0x02b1fcd0: string "Unlock the suit first" */);
  }
  else {
    iVar7 = il2cpp_SuitEquip__AbilityStatus(iVar8,0);
    iVar11 = *(int *)(param_1 + 100);
    if (iVar7 == 0) {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar11,*puVar4);
      uVar3 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(iVar8 + 0x38),0);
      uVar12 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3d4d0 + 0xc3d428 /* -> 0x02b1fccc: string "Unlock - " */),uVar3,0);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar9 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar9 + 0x2b4);
      goto LAB_00c3d44c;
    }
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar11,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,1,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
    uVar12 = *(undefined4 *)(iVar8 + 0x2c);
    uVar3 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar7 = il2cpp_System_String__op_Equality(uVar12,uVar3,0);
    iVar8 = *(int *)(param_1 + 100);
    if (iVar7 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar4);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x2b0))
                (piVar9,**(undefined4 **)(_UNK_00c3d4c4 + 0xc3d30c /* -> 0x02b1fcc0: string "Equiped" */),*(undefined4 *)(*piVar9 + 0x2b4)
                );
      iVar7 = *(int *)(param_1 + 100);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar7,*puVar14);
      piVar5 = *(int **)(_UNK_00c3d4c8 + 0xc3d348 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
      iVar7 = *piVar5;
      if (*(int *)(iVar7 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar7 = *piVar5;
      }
      puVar4 = *(undefined4 **)(iVar7 + 0x5c);
      uVar15 = *puVar4;
      uVar3 = puVar4[1];
      uVar12 = puVar4[2];
      uVar13 = puVar4[3];
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x178))
                (piVar9,uVar15,uVar3,uVar12,uVar13,*(undefined4 *)(*piVar9 + 0x17c));
      return;
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar4);
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar9 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar9 + 0x2b4);
    puVar4 = *(undefined4 **)(&UNK_00c3d49c + _UNK_00c3d4cc /* 0x01ef282c */);
  }
  uVar12 = *puVar4;
LAB_00c3d44c:
                    /* WARNING: Could not recover jumptable at 0x00c3d458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar9,uVar12,uVar3);
  return;
}


