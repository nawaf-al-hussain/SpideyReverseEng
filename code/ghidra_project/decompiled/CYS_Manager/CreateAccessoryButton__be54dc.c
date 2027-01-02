// CYS_Manager::CreateAccessoryButton
// ELF VA: 0xbe54dc  (Ghidra address 0xbf54dc, image base 0x10000)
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

void il2cpp_CYS_Manager__CreateAccessoryButton
               (int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  
  pcVar6 = (char *)(_UNK_00bf581c + 0xbf54fc /* -> 0x02c1ef63 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5820 + 0xbf5514 /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5824 + 0xbf5520 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5828 + 0xbf552c /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf582c + 0xbf5538 /* -> 0x02b1f318: MethodInfo Method$UnityEngine.Object.Instantiate<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5830 + 0xbf5544 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5834 + 0xbf5550 /* -> 0x02b1f368: MethodInfo Method$CYS_Manager.<>c__DisplayClass70_0.<CreateAccessoryButton>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5838 + 0xbf555c /* -> 0x02b1f36c: CYS_Manager.<>c__DisplayClass70_0_TypeInfo (CYS_Manager___c__DisplayClass70_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf583c + 0xbf5568 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    *pcVar6 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5840 + 0xbf557c /* -> 0x02b1f36c: CYS_Manager.<>c__DisplayClass70_0_TypeInfo (CYS_Manager___c__DisplayClass70_0_c*) */));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 8),param_1);
  piVar9 = (int *)(iVar1 + 0xc);
  *piVar9 = param_2;
  thunk_FUN_00a42ab8(piVar9,param_2);
  piVar2 = *(int **)(_UNK_00bf5844 + 0xbf55c8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar8 = *(undefined4 *)(param_1 + 0xbc) /* this->AccessoryTemplate */;
  *(undefined1 *)(iVar1 + 0x10) = param_4;
  if (*(int *)(*piVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar8,param_3,**(undefined4 **)(_UNK_00bf5848 + 0xbf55f0 /* -> 0x02b1f318: MethodInfo Method$UnityEngine.Object.Instantiate<Button>() */));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf584c + 0xbf5688 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
  iVar7 = *piVar9;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar7 + 0xc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar4,uVar8,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                            (iVar3,**(undefined4 **)(_UNK_00bf5850 + 0xbf56dc /* -> 0x02b1da10: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<TextMeshProUGUI>() */));
  iVar4 = *piVar9;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar4 + 8);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar4 = *(int *)(param_1 + 0x108) /* this->_createdAccessoryInstances */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar4 + 8);
  uVar10 = *(uint *)(iVar4 + 0xc);
  piVar2 = *(int **)(_UNK_00bf5854 + 0xbf576c /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  iVar11 = *piVar2;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar10 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar4 + 0xc) = uVar10 + 1;
    puVar5 = (undefined4 *)(iVar7 + uVar10 * 4 + 0x10);
    *puVar5 = uVar8;
    thunk_FUN_00a42ab8(puVar5,uVar8);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar4,uVar8,*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x10) + 0x60) + 0x38));
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5858 + 0xbf57d0 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar8,iVar1,**(undefined4 **)(_UNK_00bf585c + 0xbf57f0 /* -> 0x02b1f368: MethodInfo Method$CYS_Manager.<>c__DisplayClass70_0.<CreateAccessoryButton>b__0() */),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar8,uVar8,0);
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704 /* -> 0x02c26aa0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac /* 0x004c2144 */));
    return;
  }
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar3 + 8);
  uVar10 = *(uint *)(iVar3 + 0xc);
  piVar2 = *(int **)(_UNK_026877b0 + 0x2687750 /* -> 0x02b3985c: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.Add() */);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar10 < *(uint *)(iVar4 + 0xc)) {
    *(uint *)(iVar3 + 0xc) = uVar10 + 1;
    puVar5 = (undefined4 *)(iVar4 + uVar10 * 4 + 0x10);
    *puVar5 = uVar8;
    thunk_FUN_00a42ab8(puVar5,uVar8);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar3,uVar8,*(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x10) + 0x60) + 0x38));
  }
  *(undefined1 *)(iVar1 + 0x14) = 1;
  return;
}


