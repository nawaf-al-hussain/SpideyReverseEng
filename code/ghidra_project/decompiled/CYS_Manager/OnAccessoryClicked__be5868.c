// CYS_Manager::OnAccessoryClicked
// ELF VA: 0xbe5868  (Ghidra address 0xbf5868, image base 0x10000)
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

void il2cpp_CYS_Manager__OnAccessoryClicked(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  
  pcVar11 = (char *)(_UNK_00bf5b10 + 0xbf5884 /* -> 0x02c1ef64 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b14 + 0xbf5898 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b18 + 0xbf58a4 /* -> 0x02b1f370: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b1c + 0xbf58b0 /* -> 0x02b1f374: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.IndexOf() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b20 + 0xbf58bc /* -> 0x02b1f378: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.Remove() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b24 + 0xbf58c8 /* -> 0x02b1f338: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b28 + 0xbf58d4 /* -> 0x02b1f37c: MethodInfo Method$UnityEngine.Object.Instantiate<MeshRenderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b2c + 0xbf58e0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar11 = '\x01';
  }
  if (param_3 == 0) {
    iVar9 = *(int *)(param_1 + 0x88) /* this->EquipedAccessories */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_System_Collections_Generic_List_object___IndexOf
                      (iVar9,param_2,**(undefined4 **)(_UNK_00bf5b44 + 0xbf599c /* -> 0x02b1f374: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.IndexOf() */));
    if (iVar9 < 0) goto LAB_00bf5ae8;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x84) /* this->UnEquipedAccessories */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___Remove
              (iVar9,param_2,**(undefined4 **)(_UNK_00bf5b30 + 0xbf5910 /* -> 0x02b1f378: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.Remove() */));
    iVar9 = *(int *)(param_1 + 0x88) /* this->EquipedAccessories */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar9 + 8);
    uVar7 = *(uint *)(iVar9 + 0xc);
    piVar2 = *(int **)(_UNK_00bf5b34 + 0xbf5948 /* -> 0x02b1f370: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.Add() */);
    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
    iVar15 = *piVar2;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar7 < *(uint *)(iVar12 + 0xc)) {
      *(uint *)(iVar9 + 0xc) = uVar7 + 1;
      piVar2 = (int *)(iVar12 + uVar7 * 4 + 0x10);
      *piVar2 = param_2;
      thunk_FUN_00a42ab8(piVar2,param_2);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar9,param_2,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x60) + 0x38));
    }
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(**(int **)(_UNK_00bf5b38 + 0xbf59e4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar10,**(undefined4 **)(_UNK_00bf5b3c + 0xbf5a04 /* -> 0x02b1f37c: MethodInfo Method$UnityEngine.Object.Instantiate<MeshRenderer>() */));
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_Component__get_gameObject(iVar9,0);
    uVar10 = *(undefined4 *)(param_2 + 8);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Object__set_name(iVar9,uVar10,0);
    iVar12 = *(int *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar15 = *(int *)(iVar12 + 8);
    uVar7 = *(uint *)(iVar12 + 0xc);
    piVar2 = *(int **)(_UNK_00bf5b40 + 0xbf5a7c /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
    *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + 1;
    iVar14 = *piVar2;
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar7 < *(uint *)(iVar15 + 0xc)) {
      *(uint *)(iVar12 + 0xc) = uVar7 + 1;
      piVar2 = (int *)(iVar15 + uVar7 * 4 + 0x10);
      *piVar2 = iVar9;
      thunk_FUN_00a42ab8(piVar2,iVar9);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar12,iVar9,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
    }
    iVar9 = *(int *)(param_1 + 0x88) /* this->EquipedAccessories */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0xc) + -1;
  }
  il2cpp_CYS_Manager__OnAccessoryClick(param_1,iVar9);
LAB_00bf5ae8:
  il2cpp_CYS_Manager__RefreshAccessoriesUI(param_1);
  *(undefined1 *)(param_1 + 0xb0) /* this->ShowUnequipAccPanel */ = 0;
  *(undefined1 *)(param_1 + 0xa4) /* this->ShowEquipAccPanel */ = 0;
  *(undefined4 *)(param_1 + 0x94) /* this->AccessoryIsolated */ = 0xffffffff;
  uVar10 = 0xffffffff;
  iVar9 = *(int *)(param_1 + 0x94) /* this->AccessoryIsolated */ + 1;
  if (2 < iVar9) {
    iVar9 = 0;
  }
  if (iVar9 != 2) {
    uVar10 = *(undefined4 *)(param_1 + 0x90) /* this->SelectedAccessory */;
  }
  *(int *)(param_1 + 0x94) /* this->AccessoryIsolated */ = iVar9;
  il2cpp_CYS_Manager__Isolate(param_1,uVar10,iVar9 != 0);
  iVar9 = *(int *)(param_1 + 0x94) /* this->AccessoryIsolated */;
  pcVar11 = (char *)(_UNK_00bf6238 + 0xbf6018 /* -> 0x02c1ef7f */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf623c + 0xbf602c /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6240 + 0xbf6038 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    *pcVar11 = '\x01';
  }
  iVar12 = *(int *)(param_1 + 0xa0) /* this->AccessoryButtons */;
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar12,**(undefined4 **)(_UNK_00bf6244 + 0xbf607c /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
  piVar6 = *(int **)(_UNK_00bf6248 + 0xbf6098 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
  iVar12 = *piVar6;
  if (iVar9 == 0) {
    if (*(int *)(iVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar12 = *piVar6;
    }
    iVar12 = *(int *)(iVar12 + 0x5c);
    puVar3 = (undefined4 *)(iVar12 + 0x1c);
    puVar4 = (undefined4 *)(iVar12 + 0x18);
    puVar5 = (undefined4 *)(iVar12 + 0x14);
    puVar1 = (undefined4 *)(iVar12 + 0x10);
  }
  else {
    if (*(int *)(iVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar12 = *piVar6;
    }
    puVar1 = *(undefined4 **)(iVar12 + 0x5c);
    puVar3 = puVar1 + 3;
    puVar4 = puVar1 + 2;
    puVar5 = puVar1 + 1;
  }
  uVar10 = *puVar3;
  uVar13 = *puVar4;
  uVar16 = *puVar5;
  uVar8 = *puVar1;
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))(piVar2,uVar8,uVar16,uVar13,uVar10,*(undefined4 *)(*piVar2 + 0x17c))
  ;
  iVar12 = *(int *)(param_1 + 0xa0) /* this->AccessoryButtons */;
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = il2cpp_UnityEngine_Transform__GetChild(iVar12,0,0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar12,**(undefined4 **)(_UNK_00bf624c + 0xbf61a4 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
  uVar10 = 0x3f800000;
  uVar13 = 0x3f800000;
  uVar16 = 0x3f800000;
  uVar8 = 0x3f800000;
  if (iVar9 == 2) {
    piVar6 = *(int **)(_UNK_00bf6250 + 0xbf61d4 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
    iVar9 = *piVar6;
    if (*(int *)(iVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar9 = *piVar6;
    }
    iVar9 = *(int *)(iVar9 + 0x5c);
    uVar8 = *(undefined4 *)(iVar9 + 0x10);
    uVar16 = *(undefined4 *)(iVar9 + 0x14);
    uVar13 = *(undefined4 *)(iVar9 + 0x18);
    uVar10 = *(undefined4 *)(iVar9 + 0x1c);
  }
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))(piVar2,uVar8,uVar16,uVar13,uVar10,*(undefined4 *)(*piVar2 + 0x17c))
  ;
  return;
}


