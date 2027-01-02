// CYS_Manager::<EnsureStudioFolder>g__CREATE_MESSAGEBOX|67_0
// ELF VA: 0xbe5310  (Ghidra address 0xbf5310, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CYS_Manager) ----
//   CYS_Manager+0x10  CamControl
//   CYS_Manager+0x14  Painter
//   CYS_Manager+0x18  Suit
//   CYS_Manager+0x1c  MirrorSymmetry
//   CYS_Manager+0x20  ThumbnailCam
//   CYS_Manager+0x24  Fader
//   CYS_Manager+0x28  CameraMode
//   CYS_Manager+0x2c  ModeButton
//   CYS_Manager+0x30  ModesIcon
//   CYS_Manager+0x34  UndoRedo
//   CYS_Manager+0x38  CameraReset
//   CYS_Manager+0x3c  Mirror
//   CYS_Manager+0x40  ShowContainer
//   CYS_Manager+0x44  Container
//   CYS_Manager+0x48  ShowContainerButton
//   CYS_Manager+0x4c  ShowContainerButtonRect
//   CYS_Manager+0x50  CurrentTab
//   CYS_Manager+0x54  HideContainerButton
//   CYS_Manager+0x58  Tab_Buttons
//   CYS_Manager+0x5c  Tabs
//   CYS_Manager+0x60  BrushButton
//   CYS_Manager+0x64  ShowBrushPanel
//   CYS_Manager+0x68  BrushPanel
//   CYS_Manager+0x6c  BrushContainer
//   CYS_Manager+0x70  BrushTemplate
//   CYS_Manager+0x74  Brushes
//   CYS_Manager+0x78  AllBrushes
//   CYS_Manager+0x7c  BrushPath
//   CYS_Manager+0x80  BrushObject
//   CYS_Manager+0x84  UnEquipedAccessories
//   CYS_Manager+0x88  EquipedAccessories
//   CYS_Manager+0x8c  EquipedAccessoriesObject
//   CYS_Manager+0x90  SelectedAccessory
//   CYS_Manager+0x94  AccessoryIsolated
//   CYS_Manager+0x98  SelectedAccessoryName
//   CYS_Manager+0x9c  SelectedAccessoryThumbnail
//   CYS_Manager+0xa0  AccessoryButtons
//   CYS_Manager+0xa4  ShowEquipAccPanel
//   CYS_Manager+0xa8  EquipAccPanel
//   CYS_Manager+0xac  EquipedAccessoriesContainer
//   CYS_Manager+0xb0  ShowUnequipAccPanel
//   CYS_Manager+0xb4  UnequipAccPanel
//   CYS_Manager+0xb8  UnEquipedAccessoriesContainer
//   CYS_Manager+0xbc  AccessoryTemplate
//   CYS_Manager+0xc0  AccessoryAdd
//   CYS_Manager+0xc4  CameraSensitivity
//   CYS_Manager+0xc8  BrushSize
//   CYS_Manager+0xcc  BrushAngle
//   CYS_Manager+0xd0  DownloadURL
//   CYS_Manager+0xd4  ShowSavePanel
//   CYS_Manager+0xd8  SavePanel
//   CYS_Manager+0xdc  SaveInputField
//   CYS_Manager+0xe0  MessageContainer
//   CYS_Manager+0xe4  MessageBoxTemplate
//   CYS_Manager+0xe8  _uiSFX
//   CYS_Manager+0xec  _brushPath
//   CYS_Manager+0xf0  _thumbnailPath
//   CYS_Manager+0xf4  _suitPath
//   CYS_Manager+0xf8  _suitAccessoriesPath
//   CYS_Manager+0xfc  currentBrushIndex
//   CYS_Manager+0x100  _uiSource
//   CYS_Manager+0x104  _loading
//   CYS_Manager+0x108  _createdAccessoryInstances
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

int il2cpp_CYS_Manager___EnsureStudioFolder_g__CREATE_MESSAGEBOX_67_0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 unaff_r5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_r6;
  int *piVar8;
  int iVar9;
  
  pcVar3 = (char *)(_UNK_00bf54b8 + 0xbf5320 /* -> 0x02c1ef7e */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54bc + 0xbf5334 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54c0 + 0xbf5340 /* -> 0x02b1f360: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CYS_Manager>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54c4 + 0xbf534c /* -> 0x02b1f364: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<MainMenuManager>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54c8 + 0xbf5358 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar3 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00bf54cc + 0xbf536c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
  piVar6 = *(int **)(_UNK_00bf54d0 + 0xbf5378 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar4 = **(undefined4 **)(*piVar8 + 0x5c);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 == 0) {
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    puVar5 = *(undefined4 **)(_UNK_00bf54d4 + 0xbf53f0 /* -> 0x02b1f360: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CYS_Manager>() */);
    uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
    if (iVar1 == 0) {
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      puVar5 = *(undefined4 **)(_UNK_00bf54d8 + 0xbf545c /* -> 0x02b1f364: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<MainMenuManager>() */);
      uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
      iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_00c703c8 + 0xc70344 /* -> 0x02c1f285 */) == '\0') {
        iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c70358 + _UNK_00c703cc /* 0x01ebf004 */));
        return iVar1;
      }
      uVar4 = *(undefined4 *)(iVar1 + 0x3c);
      if (*(int *)(iVar1 + 0x34) == 0) {
        iVar1 = thunk_FUN_00a84e44(*(char *)(_UNK_00c703c8 + 0xc70344 /* -> 0x02c1f285 */),0);
        return iVar1;
      }
      uVar2 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar1 + 0x34),0);
      if (*(int *)(**(int **)(_UNK_00c703d4 + 0xc7039c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        iVar1 = thunk_FUN_00a98308();
        return iVar1;
      }
      iVar1 = **(int **)(_UNK_00c703d8 + 0xc703bc /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */);
    }
    else {
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      pcVar3 = (char *)(_UNK_00bf52f4 + 0xbf5290 /* -> 0x02c1ef73 */);
      if (*pcVar3 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bf52f8 + 0xbf52a4 /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00bf52fc + 0xbf52b0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
        *pcVar3 = '\x01';
      }
      uVar2 = *(undefined4 *)(iVar1 + 0xe0);
      uVar4 = *(undefined4 *)(iVar1 + 0xe4);
      if (*(int *)(**(int **)(_UNK_00bf5300 + 0xbf52c4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = **(int **)(_UNK_00bf5304 + 0xbf52e8 /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */);
    }
  }
  else {
    iVar1 = **(int **)(*piVar8 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar3 = (char *)(_UNK_00c50328 + 0xc502a4 /* -> 0x02c1f1ed */);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c5032c + 0xc502b8 /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */),0);
      FUN_00a4122c(*(undefined4 *)(_UNK_00c50330 + 0xc502c4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
      *pcVar3 = '\x01';
    }
    iVar7 = *(int *)(iVar1 + 0x44);
    uVar4 = *(undefined4 *)(iVar1 + 100);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (*(int *)(**(int **)(_UNK_00c50334 + 0xc502fc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = **(int **)(_UNK_00c50338 + 0xc5031c /* -> 0x02b1f35c: MethodInfo Method$UnityEngine.Object.Instantiate<MessageBox>() */);
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c0a0 + _UNK_00e5c0ec /* 0x01cd1108 */));
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_00e5c0f0 + 0xe5c0c0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 4);
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c120 + _UNK_00e5c1c4 /* 0x01cd1088 */));
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_00e5c1c8 + 0xe5c140 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  iVar9 = 0;
  iVar7 = il2cpp_UnityEngine_Object__Instantiate(uVar4,uVar2,0,0,unaff_r4,unaff_r5,unaff_r6);
  iVar1 = **(int **)(iVar1 + 0x1c);
  if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
    iVar1 = FUN_00a7acd8(iVar1);
    return iVar1;
  }
  if ((iVar7 == 0) || (iVar9 = thunk_FUN_00a7e138(iVar7,iVar1), iVar9 != 0)) {
    return iVar9;
  }
  iVar1 = FUN_00a41868(iVar7,iVar1);
  return iVar1;
}


