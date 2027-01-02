// SuitMenu::<CreateSuitStudioInstance>g__CreateInstance|47_0
// ELF VA: 0xc2b25c  (Ghidra address 0xc3b25c, image base 0x10000)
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

void il2cpp_SuitMenu___CreateSuitStudioInstance_g__CreateInstance_47_0
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  
  pcVar5 = (char *)(_UNK_00c3b738 + 0xc3b27c /* -> 0x02c1f15a */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b73c + 0xc3b290 /* -> 0x02b1de6c: MethodInfo Method$UnityEngine.Component.GetComponent<RawImage>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b740 + 0xc3b29c /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b744 + 0xc3b2a8 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b748 + 0xc3b2b4 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b74c + 0xc3b2c0 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b750 + 0xc3b2cc /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b754 + 0xc3b2d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b758 + 0xc3b2e4 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b75c + 0xc3b2f0 /* -> 0x02b1fc6c: MethodInfo Method$SuitMenu.<>c__DisplayClass47_0.<CreateSuitStudioInstance>b__2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b760 + 0xc3b2fc /* -> 0x02b1fc70: SuitMenu.<>c__DisplayClass47_0_TypeInfo (SuitMenu___c__DisplayClass47_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b764 + 0xc3b308 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b768 + 0xc3b314 /* -> 0x02b1de38: string ".png" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b76c + 0xc3b320 /* -> 0x02b1fc74: string "[Suit Studio] Thumbnail Not Found for " */));
    *pcVar5 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3b770 + 0xc3b334 /* -> 0x02b1fc70: SuitMenu.<>c__DisplayClass47_0_TypeInfo (SuitMenu___c__DisplayClass47_0_c*) */));
  il2cpp_System_Object___ctor(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar3 + 0xc) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar3 + 0xc),param_1);
  iVar6 = *(int *)(param_1 + 0xac) /* this->_suitStudioPrefab */;
  *(undefined4 *)(iVar3 + 8) = param_3;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_GameObject__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = il2cpp_UnityEngine_Transform__get_parent(iVar6,0);
  piVar12 = *(int **)(_UNK_00c3b774 + 0xc3b3b0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar9 = *(undefined4 *)(param_1 + 0xac) /* this->_suitStudioPrefab */;
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar9,uVar4,**(undefined4 **)(_UNK_00c3b778 + 0xc3b3d4 /* -> 0x02b1d510: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar7 = *(int *)(param_1 + 0xb0) /* this->_noSuitsText */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
  if (*(int *)(**(int **)(_UNK_00c3b77c + 0xc3b428 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(param_2,0);
  uVar8 = *(undefined4 *)(param_1 + 0xbc) /* this->ss_thumbnailPath */;
  uVar9 = il2cpp_System_String__Concat(uVar4,**(undefined4 **)(_UNK_00c3b780 + 0xc3b45c /* -> 0x02b1de38: string ".png" */),0);
  uVar9 = il2cpp_System_IO_Path__Combine(uVar8,uVar9,0);
  iVar7 = il2cpp_System_IO_File__Exists(uVar9,0);
  if (iVar7 == 0) {
    uVar9 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3b788 + 0xc3b57c /* -> 0x02b1fc74: string "[Suit Studio] Thumbnail Not Found for " */),uVar4,0);
    if (*(int *)(**(int **)(_UNK_00c3b78c + 0xc3b590 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__Log(uVar9,0);
  }
  else {
    uVar9 = il2cpp_Utilities__GetTextureFromPath(uVar9,0,0);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar7 != 0) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar6,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,0,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,0,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Component__GetComponent_object_
                        (iVar7,**(undefined4 **)(_UNK_00c3b784 + 0xc3b53c /* -> 0x02b1de6c: MethodInfo Method$UnityEngine.Component.GetComponent<RawImage>() */));
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_RawImage__set_texture(iVar7,uVar9,0);
    }
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar6,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar12 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar7,**(undefined4 **)(_UNK_00c3b790 + 0xc3b600 /* -> 0x02b1db54: MethodInfo Method$UnityEngine.Component.GetComponent<TextMeshProUGUI>() */));
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar4,*(undefined4 *)(*piVar12 + 0x2b4));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar6,**(undefined4 **)(_UNK_00c3b794 + 0xc3b648 /* -> 0x02b1dadc: MethodInfo Method$UnityEngine.GameObject.GetComponent<Button>() */));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0xb4);
  uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3b798 + 0xc3b66c /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar4,iVar3,**(undefined4 **)(_UNK_00c3b79c + 0xc3b68c /* -> 0x02b1fc6c: MethodInfo Method$SuitMenu.<>c__DisplayClass47_0.<CreateSuitStudioInstance>b__2() */),0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar7,uVar4,0);
  iVar3 = *(int *)(param_1 + 0xd0) /* this->ss_instances */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar3 + 8);
  uVar11 = *(uint *)(iVar3 + 0xc);
  piVar12 = *(int **)(_UNK_00c3b7a0 + 0xc3b6e0 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iVar10 = *piVar12;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar11 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar3 + 0xc) = uVar11 + 1;
    piVar12 = (int *)(iVar7 + uVar11 * 4 + 0x10);
    *piVar12 = iVar6;
  }
  else {
    uVar11 = *(uint *)(iVar3 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar3,uVar11 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar7 = *(int *)(iVar3 + 8);
    *(uint *)(iVar3 + 0xc) = uVar11 + 1;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar11) {
      thunk_FUN_00a84e94();
      return;
    }
    piVar12 = (int *)(iVar7 + uVar11 * 4 + 0x10);
    *piVar12 = iVar6;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar12 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar12 & 0x1ffff) >> 0xc);
  return;
}


