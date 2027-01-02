// SuitMenu::OnSuitStudioSuitClick
// ELF VA: 0xc2bf18  (Ghidra address 0xc3bf18, image base 0x10000)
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

void il2cpp_SuitMenu__OnSuitStudioSuitClick(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  
  pcVar5 = (char *)(_UNK_00c3c398 + 0xc3bf34 /* -> 0x02c1f14f */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c39c + 0xc3bf48 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3a0 + 0xc3bf54 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3a4 + 0xc3bf60 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3a8 + 0xc3bf6c /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3ac + 0xc3bf78 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3b0 + 0xc3bf84 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3b4 + 0xc3bf90 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3b8 + 0xc3bf9c /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3bc + 0xc3bfa8 /* -> 0x02b1fca4: string "Disclaimer" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3c0 + 0xc3bfb4 /* -> 0x02b1fca8: string "<b>Suit Studio</b> allows players to import textures from their own devices.\nWe do not supply, store, or claim ownership of any third-party textures. All imported content remains the <color=#ffc600>responsibility of the player</color>.\nBy using this feature, you confirm that you have the <color=#ffc600>necessary rights or permissions</color> to use any textures you import.\nAdditionally, a watermark <b><color=#ffc600>*MODDED SUIT</color></b> will always appear when using this feature to avoid any misrepresentation." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3c4 + 0xc3bfc0 /* -> 0x02b1d30c: string "" */));
    *pcVar5 = '\x01';
  }
  iVar1 = -5 - param_2;
  *(int *)(param_1 + 0xb4) /* this->ss_currentSuit */ = param_2;
  if (iVar1 != *(int *)(param_1 + 0xa8) /* this->currentSuit */) {
    iVar6 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar8 = *(undefined4 **)(_UNK_00c3c3c8 + 0xc3c008 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */);
    uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,param_2,*puVar8);
    *(undefined4 *)(param_1 + 0xd8) /* this->ss_current_name */ = uVar2;
    thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd8) /* this->ss_current_name */,uVar2);
    iVar6 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,param_2,*puVar8);
    iVar6 = 0;
    uVar2 = il2cpp_Utilities__GetTextureFromPath(uVar2,1,0);
    *(undefined4 *)(param_1 + 0xd4) /* this->ss_current */ = uVar2;
    thunk_FUN_00a42ab8();
    puVar8 = *(undefined4 **)(_UNK_00c3c3cc + 0xc3c078 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
    piVar14 = *(int **)(_UNK_00c3c3d0 + 0xc3c080 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    while( true ) {
      iVar7 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
      if (*(int *)(iVar7 + 0xc) <= iVar6) break;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar9,iVar6,*puVar8);
      if (*(int *)(*piVar14 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
      if (iVar7 != 0) {
        iVar7 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar6,*puVar8);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                  (iVar7,**(undefined4 **)(_UNK_00c3c3d4 + 0xc3c128 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
        uVar13 = *(undefined4 *)(param_1 + 0x88) /* this->_NonSelectedColor */;
        uVar12 = *(undefined4 *)(param_1 + 0x8c);
        uVar10 = *(undefined4 *)(param_1 + 0x90);
        uVar2 = *(undefined4 *)(param_1 + 0x94);
        if (piVar3 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar3 + 0x178))
                  (piVar3,uVar13,uVar12,uVar10,uVar2,*(undefined4 *)(*piVar3 + 0x17c));
        puVar8 = *(undefined4 **)(_UNK_00c3c3d8 + 0xc3c18c /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
      }
      iVar6 = iVar6 + 1;
    }
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar9,param_2,*puVar8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                              (iVar6,**(undefined4 **)(_UNK_00c3c3dc + 0xc3c1c8 /* -> 0x02b1db48: MethodInfo Method$UnityEngine.GameObject.GetComponent<Image>() */));
    uVar12 = *(undefined4 *)(param_1 + 0x98) /* this->_SelectedColor */;
    uVar13 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    uVar10 = *(undefined4 *)(param_1 + 0xa4);
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar3 + 0x178))
              (piVar3,uVar12,uVar13,uVar2,uVar10,*(undefined4 *)(*piVar3 + 0x17c));
    uVar2 = *(undefined4 *)(param_1 + 0xd4) /* this->ss_current */;
    if (*(int *)(*piVar14 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar6 != 0) {
      piVar14 = *(int **)(_UNK_00c3c3e0 + 0xc3c260 /* -> 0x02b1fc58: SuitMenu_TypeInfo (SuitMenu_c*) */);
      if (**(char **)(*piVar14 + 0x5c) == '\0') {
        piVar11 = *(int **)(_UNK_00c3c3e4 + 0xc3c27c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
        piVar3 = *(int **)(*piVar11 + 0x5c);
        iVar6 = *piVar3;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44(piVar3,iVar1);
        }
        iVar6 = il2cpp_GameManager__CreateMessageBox(iVar6,0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar6 + 0x18);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_TMPro_TMP_Text__set_alignment(iVar7,0x108,0);
        il2cpp_MessageBox__SetContent
                  (iVar6,**(undefined4 **)(_UNK_00c3c3f0 + 0xc3c2f4 /* -> 0x02b1fca4: string "Disclaimer" */),
                   **(undefined4 **)(_UNK_00c3c3ec + 0xc3c2e8 /* -> 0x02b1fca8: string "<b>Suit Studio</b> allows players to import textures from their own devices.\nWe do not supply, store, or claim ownership of any third-party textures. All imported content remains the <color=#ffc600>responsibility of the player</color>.\nBy using this feature, you confirm that you have the <color=#ffc600>necessary rights or permissions</color> to use any textures you import.\nAdditionally, a watermark <b><color=#ffc600>*MODDED SUIT</color></b> will always appear when using this feature to avoid any misrepresentation." */),
                   **(undefined4 **)(_UNK_00c3c3e8 + 0xc3c2dc /* -> 0x02b1d3e8: string "Okay" */),
                   **(undefined4 **)(_UNK_00c3c3f4 + 0xc3c300 /* -> 0x02b1d30c: string "" */),0,0);
        iVar6 = **(int **)(*piVar11 + 0x5c);
        **(undefined1 **)(*piVar14 + 0x5c) = 1;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar6 + 0x58);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
      }
      il2cpp_SuitMenu__OnSuitClick(param_1,iVar1);
      piVar14 = *(int **)(param_1 + 0x70) /* this->_deleteButton */;
      if (piVar14 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_02a24100 + 0x2a23f88 /* -> 0x02c2954e */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02a23f9c + _UNK_02a24104 /* 0x00109854 */),1,0);
        return;
      }
      iVar1 = il2cpp_UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                        (piVar14 + 0x27,1,**(undefined4 **)(_UNK_02a24110 + 0x2a23fd0 /* -> 0x02b3ba4c: MethodInfo Method$UnityEngine.UI.SetPropertyUtility.SetStruct<bool>() */));
      if (iVar1 == 0) {
        return;
      }
      if ((char)piVar14[0x27] == '\0') {
        piVar3 = *(int **)(_UNK_02a24114 + 0x2a23ff8 /* -> 0x02b1d7f0: UnityEngine.EventSystems.EventSystem_TypeInfo (UnityEngine_EventSystems_EventSystem_c*) */);
        if (*(int *)(*piVar3 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar2 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
        piVar11 = *(int **)(_UNK_02a24118 + 0x2a24020 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
        if (iVar1 != 0) {
          if (*(int *)(*piVar3 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar1 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          uVar10 = *(undefined4 *)(iVar1 + 0x24);
          uVar2 = il2cpp_UnityEngine_Component__get_gameObject(piVar14,0);
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar10,uVar2,0);
          if (iVar1 != 0) {
            if (*(int *)(*piVar3 + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            iVar1 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
            if (iVar1 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(iVar1,0,0);
          }
        }
      }
      iVar1 = (**(code **)(*piVar14 + 0x180))(piVar14,*(undefined4 *)(*piVar14 + 0x184));
      uVar4 = 4;
      if (((iVar1 != 0) && (uVar4 = 2, *(char *)((int)piVar14 + 0xad) == '\0')) &&
         (uVar4 = 3, *(char *)((int)piVar14 + 0xae) == '\0')) {
        uVar4 = (undefined1)piVar14[0x2b];
      }
                    /* WARNING: Could not recover jumptable at 0x02a23cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar14 + 400))(piVar14,uVar4,0,*(undefined4 *)(*piVar14 + 0x194));
      return;
    }
  }
  return;
}


