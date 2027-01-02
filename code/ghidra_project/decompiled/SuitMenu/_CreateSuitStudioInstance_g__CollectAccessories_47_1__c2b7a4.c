// SuitMenu::<CreateSuitStudioInstance>g__CollectAccessories|47_1
// ELF VA: 0xc2b7a4  (Ghidra address 0xc3b7a4, image base 0x10000)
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

void il2cpp_SuitMenu___CreateSuitStudioInstance_g__CollectAccessories_47_1(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar8 = (char *)(_UNK_00c3bc40 + 0xc3b7bc /* -> 0x02c1f15b */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc44 + 0xc3b7d0 /* -> 0x02b1fc78: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc48 + 0xc3b7dc /* -> 0x02b1fc7c: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<string>>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc4c + 0xc3b7e8 /* -> 0x02b1fc80: MethodInfo Method$System.Collections.Generic.List.Enumerator<string>.Dispose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc50 + 0xc3b7f4 /* -> 0x02b1fc84: MethodInfo Method$System.Collections.Generic.List.Enumerator<string>.MoveNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc54 + 0xc3b800 /* -> 0x02b1fc88: MethodInfo Method$System.Collections.Generic.List.Enumerator<string>.get_Current() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc58 + 0xc3b80c /* -> 0x02b1f370: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc5c + 0xc3b818 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc60 + 0xc3b824 /* -> 0x02b1fc8c: MethodInfo Method$System.Collections.Generic.List<string>.GetEnumerator() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc64 + 0xc3b830 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc68 + 0xc3b83c /* -> 0x02b1fc90: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc6c + 0xc3b848 /* -> 0x02b1f2e0: System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>_TypeInfo (System_Collections_Generic_List_SuitHolder_SuitStudioAccessory__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc70 + 0xc3b854 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc74 + 0xc3b860 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc78 + 0xc3b86c /* -> 0x02b1f440: string "[" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3bc7c + 0xc3b878 /* -> 0x02b1f44c: string "].png" */));
    *pcVar8 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  iVar2 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc4) /* this->ss_suitList */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___GetEnumerator
            (&uStack_48,iVar2,**(undefined4 **)(_UNK_00c3bc80 + 0xc3b8d0 /* -> 0x02b1fc8c: MethodInfo Method$System.Collections.Generic.List<string>.GetEnumerator() */));
  uStack_38 = uStack_48;
  uStack_34 = puStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_48 = 0;
  puStack_44 = &uStack_38;
  while (iVar2 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_38,**(undefined4 **)(_UNK_00c3bc84 + 0xc3b904 /* -> 0x02b1fc84: MethodInfo Method$System.Collections.Generic.List.Enumerator<string>.MoveNext() */)),
        uVar1 = uStack_2c, iVar2 != 0) {
    iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3bc88 + 0xc3b928 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    il2cpp_System_Collections_Generic_List_object____ctor
              (iVar2,**(undefined4 **)(_UNK_00c3bc8c + 0xc3b93c /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3bc90 + 0xc3b950 /* -> 0x02b1f2e0: System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>_TypeInfo (System_Collections_Generic_List_SuitHolder_SuitStudioAccessory__c*) */));
    il2cpp_System_Collections_Generic_List_object____ctor
              (iVar3,**(undefined4 **)(_UNK_00c3bc94 + 0xc3b964 /* -> 0x02b1fc90: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>..ctor() */));
    uVar13 = 0;
    while( true ) {
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar13) break;
      if (*(uint *)(iVar10 + 0xc) <= uVar13) {
        thunk_FUN_00a84e94();
      }
      iVar9 = *(int *)(iVar10 + 0x10 + uVar13 * 4);
      uVar11 = *(undefined4 *)(param_1 + 0xc0) /* this->ss_suitAccessoriesPath */;
      if (*(int *)(**(int **)(_UNK_00c3bc98 + 0xc3b9a8 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar4 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(uVar1,0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_System_String__Concat
                        (uVar4,**(undefined4 **)(_UNK_00c3bca0 + 0xc3b9fc /* -> 0x02b1f440: string "[" */),
                         *(undefined4 *)(iVar9 + 8),**(undefined4 **)(_UNK_00c3bc9c + 0xc3b9f0 /* -> 0x02b1f44c: string "].png" */),0);
      uVar11 = il2cpp_System_IO_Path__Combine(uVar11,uVar4,0);
      iVar5 = il2cpp_System_IO_File__Exists(uVar11,0);
      if (iVar5 != 0) {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = *(int *)(iVar2 + 8);
        uVar14 = *(uint *)(iVar2 + 0xc);
        piVar7 = *(int **)(_UNK_00c3bca4 + 0xc3ba60 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        iVar12 = *piVar7;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar14 < *(uint *)(iVar5 + 0xc)) {
          *(uint *)(iVar2 + 0xc) = uVar14 + 1;
          puVar6 = (undefined4 *)(iVar5 + uVar14 * 4 + 0x10);
          *puVar6 = uVar11;
          thunk_FUN_00a42ab8(puVar6,uVar11);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar2,uVar11,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x10) + 0x60) + 0x38));
        }
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar12 = *(int *)(iVar3 + 8);
        uVar14 = *(uint *)(iVar3 + 0xc);
        piVar7 = *(int **)(_UNK_00c3bca8 + 0xc3bae0 /* -> 0x02b1f370: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.Add() */);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        iVar5 = *piVar7;
        if (iVar12 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar14 < *(uint *)(iVar12 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar14 + 1;
          piVar7 = (int *)(iVar12 + uVar14 * 4 + 0x10);
          *piVar7 = iVar9;
          thunk_FUN_00a42ab8(piVar7,iVar9);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar3,iVar9,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
        }
      }
      uVar13 = uVar13 + 1;
    }
    iVar9 = *(int *)(param_1 + 200);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar9,uVar1,iVar2,**(undefined4 **)(_UNK_00c3bcac + 0xc3bb58 /* -> 0x02b1fc7c: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<string>>.Add() */));
    iVar2 = *(int *)(param_1 + 0xcc) /* this->ss_suitAccessoriesData */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__object___Add
              (iVar2,uVar1,iVar3,**(undefined4 **)(_UNK_00c3bcb0 + 0xc3bb88 /* -> 0x02b1fc78: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>.Add() */));
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_38,**(undefined4 **)(_UNK_00c3bcb4 + 0xc3bba8 /* -> 0x02b1fc80: MethodInfo Method$System.Collections.Generic.List.Enumerator<string>.Dispose() */));
  return;
}


