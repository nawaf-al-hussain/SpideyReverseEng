// SuitMenu::OnEquipClick
// ELF VA: 0xc2d55c  (Ghidra address 0xc3d55c, image base 0x10000)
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

void il2cpp_SuitMenu__OnEquipClick(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  
  pcVar6 = (char *)(_UNK_00c3d97c + 0xc3d578 /* -> 0x02c1f155 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d980 + 0xc3d58c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d984 + 0xc3d598 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d988 + 0xc3d5a4 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d98c + 0xc3d5b0 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d990 + 0xc3d5bc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d994 + 0xc3d5c8 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */));
    *pcVar6 = '\x01';
  }
  uVar7 = *(uint *)(param_1 + 0xa8) /* this->currentSuit */;
  if ((int)uVar7 < 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x84) /* this->_suits */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar8 + 0xc) <= uVar7) {
    thunk_FUN_00a84e94();
  }
  iVar11 = *(int *)(iVar8 + uVar7 * 4 + 0x10);
  iVar8 = il2cpp_SuitEquip__SuitStatus(iVar11,0);
  if (iVar8 != 0) {
    uVar9 = *(uint *)(param_1 + 0xa8) /* this->currentSuit */;
    uVar7 = il2cpp_SuitEquip__EquipedSuitIndex(0);
    bVar19 = uVar9 == uVar7;
    pbVar5 = *(byte **)(**(int **)(_UNK_00c3d998 + 0xc3d638 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */) + 0x5c);
    if (bVar19) {
      uVar7 = (uint)*pbVar5;
    }
    if (!bVar19 || uVar7 != 0) {
      piVar2 = *(int **)(_UNK_00c3d9a0 + 0xc3d654 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
      *pbVar5 = 0;
      iVar8 = **(int **)(*piVar2 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0x58);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = 0;
      il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
      puVar10 = *(undefined4 **)(_UNK_00c3d9a4 + 0xc3d6a4 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
      piVar2 = *(int **)(_UNK_00c3d9a8 + 0xc3d6ac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      while( true ) {
        iVar8 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar8 + 0xc) <= iVar12) break;
        iVar8 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar12,*puVar10);
        if (*(int *)(*piVar2 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar8 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
        if (iVar8 != 0) {
          iVar8 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar12,*puVar10);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          piVar2 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                    (iVar8,**(undefined4 **)(_UNK_00c3d9ac + 0xc3d750 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
          uVar3 = *(undefined4 *)(param_1 + 0x94);
          uVar14 = *(undefined4 *)(param_1 + 0x88) /* this->_NonSelectedColor */;
          uVar17 = *(undefined4 *)(param_1 + 0x8c);
          uVar18 = *(undefined4 *)(param_1 + 0x90);
          if (piVar2 == (int *)0x0) {
            thunk_FUN_00a84e44();
          }
          (**(code **)(*piVar2 + 0x178))
                    (piVar2,uVar14,uVar17,uVar18,uVar3,*(undefined4 *)(*piVar2 + 0x17c));
          puVar10 = *(undefined4 **)(_UNK_00c3d9b0 + 0xc3d7ac /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
          piVar2 = *(int **)(_UNK_00c3d9b4 + 0xc3d7b4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
        }
        iVar12 = iVar12 + 1;
      }
      il2cpp_SuitEquip__SetEquipedSuitIndex(*(undefined4 *)(param_1 + 0xa8) /* this->currentSuit */,0);
      iVar8 = *(int *)(param_1 + 0x30) /* this->_mainSuit */;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__TransferSkin(iVar8,iVar11,0);
      iVar8 = *(int *)(param_1 + 0x38) /* this->_hologramSuit */;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__TransferSkin(iVar8,iVar11,0);
      if (param_2 == 0) {
        iVar8 = **(int **)(**(int **)(_UNK_00c3d9b8 + 0xc3d840 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GameManager__PlayUISound(iVar8,0xd,0);
      }
      il2cpp_SuitMenu__UpdateEquipButton(param_1,iVar11);
      piVar2 = *(int **)(param_1 + 0x70) /* this->_deleteButton */;
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_02a24100 + 0x2a23f88 /* -> 0x02c2954e */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02a23f9c + _UNK_02a24104 /* 0x00109854 */),0,0);
        return;
      }
      iVar8 = il2cpp_UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                        (piVar2 + 0x27,0,**(undefined4 **)(_UNK_02a24110 + 0x2a23fd0 /* -> 0x02b3ba4c: MethodInfo Method$UnityEngine.UI.SetPropertyUtility.SetStruct<bool>() */));
      if (iVar8 == 0) {
        return;
      }
      if ((char)piVar2[0x27] == '\0') {
        piVar15 = *(int **)(_UNK_02a24114 + 0x2a23ff8 /* -> 0x02b1d7f0: UnityEngine.EventSystems.EventSystem_TypeInfo (UnityEngine_EventSystems_EventSystem_c*) */);
        if (*(int *)(*piVar15 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar3 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
        piVar13 = *(int **)(_UNK_02a24118 + 0x2a24020 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        iVar8 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
        if (iVar8 != 0) {
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          uVar14 = *(undefined4 *)(iVar8 + 0x24);
          uVar3 = il2cpp_UnityEngine_Component__get_gameObject(piVar2,0);
          if (*(int *)(*piVar13 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Equality(uVar14,uVar3,0);
          if (iVar8 != 0) {
            if (*(int *)(*piVar15 + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            iVar8 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
            if (iVar8 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(iVar8,0,0);
          }
        }
      }
      iVar8 = (**(code **)(*piVar2 + 0x180))(piVar2,*(undefined4 *)(*piVar2 + 0x184));
      uVar4 = 4;
      if (((iVar8 != 0) && (uVar4 = 2, *(char *)((int)piVar2 + 0xad) == '\0')) &&
         (uVar4 = 3, *(char *)((int)piVar2 + 0xae) == '\0')) {
        uVar4 = (undefined1)piVar2[0x2b];
      }
                    /* WARNING: Could not recover jumptable at 0x02a23cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 400))(piVar2,uVar4,0,*(undefined4 *)(*piVar2 + 0x194));
      return;
    }
    iVar8 = **(int **)(**(int **)(_UNK_00c3d99c + 0xc3d950 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar8 + 0xd8);
    iVar11 = *(int *)(iVar8 + 0xdc);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44(iVar8,0xb,0);
    }
    if (*(uint *)(iVar12 + 0xc) < 0xc) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(iVar12 + 0x3c);
    if (iVar11 == 0) {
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
    iVar12 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
    if (iVar12 == 0) {
      if (*(char *)(_UNK_0261323c + 0x261311c /* -> 0x02c25848 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240 /* 0x00535b90 */));
        return;
      }
      if (iVar11 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613250 + 0x2613174 /* -> 0x02b21048: string "source" */),0);
      }
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613254 + 0x2613194 /* -> 0x02b384a0: string "clip" */),0);
      }
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar12 = *(int *)(iVar11 + 8);
      if (iVar12 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar11,**(undefined4 **)(_UNK_02613258 + 0x26131c4 /* -> 0x02b21048: string "source" */),0);
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar11 = *(int *)(iVar8 + 8);
      if (iVar11 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar8,**(undefined4 **)(_UNK_0261325c + 0x26131f4 /* -> 0x02b384a0: string "clip" */),0);
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_02613260 + 0x2613208 /* -> 0x02c25870 */);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218 /* -> 0x004c200e */);
        *(code **)(_UNK_02613268 + 0x2613228 /* -> 0x02c25870 */) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(iVar12,iVar11,0x3f800000);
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
    iVar8 = **(int **)(_UNK_02625a50 + 0x262596c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
    if (*(int *)(iVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar2 = *(int **)(*(int *)(iVar8 + 0x5c) + 4);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar8 = *piVar2;
    uVar7 = (uint)*(ushort *)(iVar8 + 0xb6);
    if (uVar7 != 0) {
      piVar15 = (int *)(*(int *)(iVar8 + 0x58) + 4);
      do {
        if (piVar15[-1] == **(int **)(_UNK_02625a5c + 0x26259e0 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
          puVar10 = (undefined4 *)(iVar8 + *piVar15 * 8 + 0xd8);
          goto LAB_02625a28;
        }
        uVar7 = uVar7 - 1;
        piVar15 = piVar15 + 2;
      } while (uVar7 != 0);
    }
    puVar10 = (undefined4 *)FUN_00a7b0a8(piVar2,**(int **)(_UNK_02625a5c + 0x26259e0 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar10)(piVar2,2,uVar3,puVar10[1]);
    return;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar11 + 0x18) != 0) {
    return;
  }
  iVar8 = il2cpp_SuitEquip__BuySuit(iVar11,0);
  if (iVar8 == 0) {
    iVar8 = **(int **)(**(int **)(_UNK_00c3d9c0 + 0xc3d91c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar8 == 0) {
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
    iVar8 = il2cpp_GameManager__CreateMessageBox(iVar8);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar8,**(undefined4 **)(_UNK_00c56fe8 + 0xc56fa8 /* -> 0x02b20194: string "Not Enough Coins" */),
               **(undefined4 **)(_UNK_00c56fe4 + 0xc56f9c /* -> 0x02b20190: string "You don’t have enough coins to make this purchase." */),
               **(undefined4 **)(_UNK_00c56fe0 + 0xc56f90 /* -> 0x02b1d3e8: string "Okay" */),
               **(undefined4 **)(_UNK_00c56fec + 0xc56fb4 /* -> 0x02b1d30c: string "" */),0,0);
    return;
  }
  if (param_2 == 0) {
    iVar8 = **(int **)(**(int **)(_UNK_00c3d9bc + 0xc3d8c0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__PlayUISound(iVar8,10,0);
  }
  il2cpp_SuitMenu__UpdateEquipButton(param_1,iVar11);
  il2cpp_SuitMenu__OnEquipClick(param_1,1);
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
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  cVar1 = *(char *)(iVar11 + 0x28);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,cVar1 != '\0',0);
  if (cVar1 == '\0') {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x54) /* this->AbilityButton */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00c3d4bc + 0xc3d04c /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar10);
  uVar3 = *(undefined4 *)(iVar11 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x5c) /* this->_abilityTitle */;
  uVar3 = *(undefined4 *)(iVar11 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x60) /* this->_abilityDescription */;
  uVar3 = *(undefined4 *)(iVar11 + 0x30);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar8 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
  uVar3 = *(undefined4 *)(iVar11 + 0x34);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Video_VideoPlayer__set_clip(iVar8,uVar3,0);
  iVar8 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar8,0);
  if (iVar8 != 0) {
    iVar8 = *(int *)(param_1 + 0x58) /* this->_abilityPreview */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Video_VideoPlayer__Play(iVar8,0);
  }
  iVar8 = *(int *)(param_1 + 100);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,1,0);
  iVar8 = *(int *)(param_1 + 100);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar16 = *(undefined4 **)(_UNK_00c3d4c0 + 0xc3d1d0 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar8,*puVar16);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))
            (piVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar2 + 0x17c));
  iVar8 = il2cpp_SuitEquip__SuitStatus(iVar11,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 100);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar10);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar2 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar10 = *(undefined4 **)(_UNK_00c3d4d4 + 0xc3d3e8 /* -> 0x02b1fcd0: string "Unlock the suit first" */);
  }
  else {
    iVar8 = il2cpp_SuitEquip__AbilityStatus(iVar11,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar8 == 0) {
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar12,*puVar10);
      uVar3 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(iVar11 + 0x38),0);
      uVar14 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3d4d0 + 0xc3d428 /* -> 0x02b1fccc: string "Unlock - " */),uVar3,0);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar2 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar2 + 0x2b4);
      goto LAB_00c3d44c;
    }
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
    uVar14 = *(undefined4 *)(iVar11 + 0x2c);
    uVar3 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar8 = il2cpp_System_String__op_Equality(uVar14,uVar3,0);
    iVar11 = *(int *)(param_1 + 100);
    if (iVar8 != 0) {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar11,*puVar10);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x2b0))
                (piVar2,**(undefined4 **)(_UNK_00c3d4c4 + 0xc3d30c /* -> 0x02b1fcc0: string "Equiped" */),*(undefined4 *)(*piVar2 + 0x2b4)
                );
      iVar8 = *(int *)(param_1 + 100);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar8,*puVar16);
      piVar15 = *(int **)(_UNK_00c3d4c8 + 0xc3d348 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
      iVar8 = *piVar15;
      if (*(int *)(iVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar8 = *piVar15;
      }
      puVar10 = *(undefined4 **)(iVar8 + 0x5c);
      uVar18 = *puVar10;
      uVar3 = puVar10[1];
      uVar14 = puVar10[2];
      uVar17 = puVar10[3];
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x178))
                (piVar2,uVar18,uVar3,uVar14,uVar17,*(undefined4 *)(*piVar2 + 0x17c));
      return;
    }
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar11,*puVar10);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar2 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar10 = *(undefined4 **)(&UNK_00c3d49c + _UNK_00c3d4cc /* 0x01ef282c */);
  }
  uVar14 = *puVar10;
LAB_00c3d44c:
                    /* WARNING: Could not recover jumptable at 0x00c3d458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar2,uVar14,uVar3);
  return;
}


