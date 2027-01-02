// SuitMenu::.ctor
// ELF VA: 0xc2e310  (Ghidra address 0xc3e310, image base 0x10000)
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

int il2cpp_SuitMenu___ctor(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c3e490 + 0xc3e324 /* -> 0x02c1f158 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e494 + 0xc3e338 /* -> 0x02b1fcf4: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e498 + 0xc3e344 /* -> 0x02b1fcf8: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<string>>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e49c + 0xc3e350 /* -> 0x02b1fcfc: System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>_TypeInfo (System_Collections_Generic_Dictionary_string__List_SuitHolder_SuitStudioAccessory___c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4a0 + 0xc3e35c /* -> 0x02b1fd00: System.Collections.Generic.Dictionary<string, List<string>>_TypeInfo (System_Collections_Generic_Dictionary_string__List_string___c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4a4 + 0xc3e368 /* -> 0x02b1f464: MethodInfo Method$System.Collections.Generic.List<GameObject>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4a8 + 0xc3e374 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4ac + 0xc3e380 /* -> 0x02b1f468: System.Collections.Generic.List<GameObject>_TypeInfo (System_Collections_Generic_List_GameObject__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e4b0 + 0xc3e38c /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined4 **)(_UNK_00c3e4b4 + 0xc3e3a4 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */);
  *(undefined4 *)(param_1 + 0xb4) /* this->ss_currentSuit */ = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) /* this->currentSuit */ = 0xffffffff;
  uVar2 = thunk_FUN_00a7e24c(*puVar1);
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4b8 + 0xc3e3c0 /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
  *(undefined4 *)(param_1 + 0xc4) /* this->ss_suitList */ = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xc4) /* this->ss_suitList */,uVar2);
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e4bc + 0xc3e3e4 /* -> 0x02b1fd00: System.Collections.Generic.Dictionary<string, List<string>>_TypeInfo (System_Collections_Generic_Dictionary_string__List_string___c*) */));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4c0 + 0xc3e3f8 /* -> 0x02b1fcf8: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<string>>..ctor() */));
  *(undefined4 *)(param_1 + 200) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 200),uVar2);
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e4c4 + 0xc3e41c /* -> 0x02b1fcfc: System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>_TypeInfo (System_Collections_Generic_Dictionary_string__List_SuitHolder_SuitStudioAccessory___c*) */));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4c8 + 0xc3e430 /* -> 0x02b1fcf4: MethodInfo Method$System.Collections.Generic.Dictionary<string, List<SuitHolder.SuitStudioAccessory>>..ctor() */));
  *(undefined4 *)(param_1 + 0xcc) /* this->ss_suitAccessoriesData */ = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xcc) /* this->ss_suitAccessoriesData */,uVar2);
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e4cc + 0xc3e454 /* -> 0x02b1f468: System.Collections.Generic.List<GameObject>_TypeInfo (System_Collections_Generic_List_GameObject__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c3e4d0 + 0xc3e468 /* -> 0x02b1f464: MethodInfo Method$System.Collections.Generic.List<GameObject>..ctor() */));
  *(undefined4 *)(param_1 + 0xd0) /* this->ss_instances */ = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd0) /* this->ss_instances */,uVar2);
  if (*(char *)(_UNK_0266bea0 + 0x266be58 /* -> 0x02c26663 */) == '\0') {
    iVar3 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4 /* 0x004c133c */),0,extraout_r2,extraout_r3,
                         unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    return iVar3;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar3 = thunk_FUN_00a98308();
    return iVar3;
  }
  return param_1;
}


