// SuitMenu::Transfer_SuitStudioAccessory
// ELF VA: 0xc2c86c  (Ghidra address 0xc3c86c, image base 0x10000)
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

void il2cpp_SuitMenu__Transfer_SuitStudioAccessory(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r9;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  int iStack_2c;
  int iStack_28;
  
  pcVar4 = (char *)(_UNK_00c3cbb4 + 0xc3c884 /* -> 0x02c1f151 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbb8 + 0xc3c898 /* -> 0x02b1fcb0: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>.TryGetValue() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbbc + 0xc3c8a4 /* -> 0x02b1fcb4: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<string>>.TryGetValue() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbc0 + 0xc3c8b0 /* -> 0x02b1f338: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbc4 + 0xc3c8bc /* -> 0x02b1da80: MethodInfo Method$System.Collections.Generic.List<string>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbc8 + 0xc3c8c8 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbcc + 0xc3c8d4 /* -> 0x02b1f344: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbd0 + 0xc3c8e0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 200);
  uVar6 = *(undefined4 *)(param_1 + 0xd8) /* this->ss_current_name */;
  iStack_28 = 0;
  iStack_2c = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (iVar5,uVar6,&iStack_28,**(undefined4 **)(_UNK_00c3cbd4 + 0xc3c91c /* -> 0x02b1fcb4: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<string>>.TryGetValue() */));
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0xcc) /* this->ss_suitAccessoriesData */;
    uVar6 = *(undefined4 *)(param_1 + 0xd8) /* this->ss_current_name */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar5,uVar6,&iStack_2c,**(undefined4 **)(_UNK_00c3cbd8 + 0xc3c954 /* -> 0x02b1fcb0: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>.TryGetValue() */));
    if ((int)uVar9 != 0) {
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      if (iStack_28 != 0) {
        iVar5 = iStack_2c;
      }
      if (iStack_28 != 0 && iVar5 != 0) {
        iVar1 = *(int *)(iStack_28 + 0xc);
        if (iVar1 != 0) {
          unaff_r9 = *(int *)(iVar5 + 0xc);
        }
        if (iVar1 != 0 && unaff_r9 != 0) {
          if (iVar1 < unaff_r9) {
            unaff_r9 = iVar1;
          }
          if (0 < unaff_r9) {
            iVar5 = 0;
            piVar7 = *(int **)(_UNK_00c3cbdc + 0xc3c9b4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
            puVar8 = *(undefined4 **)(_UNK_00c3cbe0 + 0xc3c9bc /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */);
            do {
              uVar6 = *(undefined4 *)(param_1 + 0x30) /* this->_mainSuit */;
              if (*(int *)(*piVar7 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
              iVar1 = iStack_2c;
              if (iVar2 != 0) {
                iVar2 = *(int *)(param_1 + 0x30) /* this->_mainSuit */;
                if (iStack_2c == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,**(undefined4 **)(_UNK_00c3cbe4 + 0xc3ca0c /* -> 0x02b1f344: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Item() */));
                iVar1 = iStack_28;
                if (iStack_28 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,*puVar8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_SuitEquip__TransferAccessory(iVar2,uVar6,uVar3,0);
              }
              uVar6 = *(undefined4 *)(param_1 + 0x38) /* this->_hologramSuit */;
              if (*(int *)(*piVar7 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
              iVar1 = iStack_2c;
              if (iVar2 != 0) {
                iVar2 = *(int *)(param_1 + 0x38) /* this->_hologramSuit */;
                if (iStack_2c == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,**(undefined4 **)(_UNK_00c3cbe8 + 0xc3cab0 /* -> 0x02b1f344: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Item() */));
                iVar1 = iStack_28;
                if (iStack_28 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,*puVar8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_SuitEquip__TransferAccessory(iVar2,uVar6,uVar3,0);
              }
              uVar6 = *(undefined4 *)(param_1 + 0x34) /* this->_previewSuit */;
              if (*(int *)(*piVar7 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
              iVar1 = iStack_2c;
              if (iVar2 != 0) {
                iVar2 = *(int *)(param_1 + 0x34) /* this->_previewSuit */;
                if (iStack_2c == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,**(undefined4 **)(_UNK_00c3cbec + 0xc3cb54 /* -> 0x02b1f344: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Item() */));
                iVar1 = iStack_28;
                if (iStack_28 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,*puVar8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_SuitEquip__TransferAccessory(iVar2,uVar6,uVar3,0);
              }
              iVar5 = iVar5 + 1;
            } while (unaff_r9 != iVar5);
          }
        }
      }
    }
  }
  return;
}


