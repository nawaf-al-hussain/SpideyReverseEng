// CYS_Manager::RefreshAccessoriesUI
// ELF VA: 0xbe4b14  (Ghidra address 0xbf4b14, image base 0x10000)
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

void il2cpp_CYS_Manager__RefreshAccessoriesUI(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar2 = (char *)(_UNK_00bf4f48 + 0xbf4b2c /* -> 0x02c1ef62 */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f4c + 0xbf4b40 /* -> 0x02b1f328: MethodInfo Method$System.Collections.Generic.List.Enumerator<SuitHolder.SuitStudioAccessory>.Dispose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f50 + 0xbf4b4c /* -> 0x02b1f32c: MethodInfo Method$System.Collections.Generic.List.Enumerator<SuitHolder.SuitStudioAccessory>.MoveNext() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f54 + 0xbf4b58 /* -> 0x02b1f330: MethodInfo Method$System.Collections.Generic.List.Enumerator<SuitHolder.SuitStudioAccessory>.get_Current() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f58 + 0xbf4b64 /* -> 0x02b1f334: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.GetEnumerator() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f5c + 0xbf4b70 /* -> 0x02b1f338: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f60 + 0xbf4b7c /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f64 + 0xbf4b88 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f68 + 0xbf4b94 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x108) /* this->_createdAccessoryInstances */;
  puStack_2c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar3 + 0xc)) {
    iVar3 = 0;
    puVar5 = *(undefined4 **)(_UNK_00bf4f6c + 0xbf4bd4 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */);
    piVar6 = *(int **)(_UNK_00bf4f70 + 0xbf4bdc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x108) /* this->_createdAccessoryInstances */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar3) break;
      iVar4 = *(int *)(param_1 + 0x108) /* this->_createdAccessoryInstances */;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar3,*puVar5);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar1,0);
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x84) /* this->UnEquipedAccessories */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00bf4f74 + 0xbf4c68 /* -> 0x02b1f334: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.GetEnumerator() */);
  il2cpp_System_Collections_Generic_List_object___GetEnumerator(&uStack_40,iVar3,*puVar7);
  uStack_30 = uStack_40;
  puStack_2c = puStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_40 = 0;
  puVar5 = *(undefined4 **)(_UNK_00bf4f78 + 0xbf4c8c /* -> 0x02b1f32c: MethodInfo Method$System.Collections.Generic.List.Enumerator<SuitHolder.SuitStudioAccessory>.MoveNext() */);
  puStack_3c = &uStack_30;
  while (iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_30,*puVar5), iVar3 != 0) {
    il2cpp_CYS_Manager__CreateAccessoryButton(param_1,uStack_24,*(undefined4 *)(param_1 + 0xb8) /* this->UnEquipedAccessoriesContainer */,1);
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_30,**(undefined4 **)(_UNK_00bf4f7c + 0xbf4cc0 /* -> 0x02b1f328: MethodInfo Method$System.Collections.Generic.List.Enumerator<SuitHolder.SuitStudioAccessory>.Dispose() */));
  iVar3 = *(int *)(param_1 + 0x88) /* this->EquipedAccessories */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___GetEnumerator(&uStack_40,iVar3,*puVar7);
  uStack_30 = uStack_40;
  puStack_2c = puStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_40 = 0;
  puStack_3c = &uStack_30;
  while (iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_30,*puVar5), iVar3 != 0) {
    il2cpp_CYS_Manager__CreateAccessoryButton(param_1,uStack_24,*(undefined4 *)(param_1 + 0xac) /* this->EquipedAccessoriesContainer */,0);
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_30,**(undefined4 **)(_UNK_00bf4f84 + 0xbf4d34 /* -> 0x02b1f328: MethodInfo Method$System.Collections.Generic.List.Enumerator<SuitHolder.SuitStudioAccessory>.Dispose() */));
  iVar3 = *(int *)(param_1 + 0xb4) /* this->UnequipAccPanel */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  iVar4 = *(int *)(param_1 + 0x84) /* this->UnEquipedAccessories */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,iVar4 < 1,0);
  iVar3 = *(int *)(param_1 + 0xa8) /* this->EquipAccPanel */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  iVar4 = *(int *)(param_1 + 0x88) /* this->EquipedAccessories */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,iVar4 < 1,0);
  iVar3 = *(int *)(param_1 + 0xc0) /* this->AccessoryAdd */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar3,0);
  return;
}


