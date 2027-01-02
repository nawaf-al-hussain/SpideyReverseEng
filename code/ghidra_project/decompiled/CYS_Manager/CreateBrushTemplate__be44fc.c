// CYS_Manager::CreateBrushTemplate
// ELF VA: 0xbe44fc  (Ghidra address 0xbf44fc, image base 0x10000)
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

void il2cpp_CYS_Manager__CreateBrushTemplate(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  pcVar7 = (char *)(_UNK_00bf495c + 0xbf4518 /* -> 0x02c1ef60 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4960 + 0xbf452c /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4964 + 0xbf4538 /* -> 0x02b1de6c: MethodInfo Method$UnityEngine.Component.GetComponent<RawImage>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4968 + 0xbf4544 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf496c + 0xbf4550 /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4970 + 0xbf455c /* -> 0x02b1f314: MethodInfo Method$System.Collections.Generic.List<Texture2D>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4974 + 0xbf4568 /* -> 0x02b1f318: MethodInfo Method$UnityEngine.Object.Instantiate<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4978 + 0xbf4574 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf497c + 0xbf4580 /* -> 0x02b1f31c: MethodInfo Method$CYS_Manager.<>c__DisplayClass66_0.<CreateBrushTemplate>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4980 + 0xbf458c /* -> 0x02b1f320: MethodInfo Method$CYS_Manager.<>c__DisplayClass66_0.<CreateBrushTemplate>b__1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4984 + 0xbf4598 /* -> 0x02b1f324: CYS_Manager.<>c__DisplayClass66_0_TypeInfo (CYS_Manager___c__DisplayClass66_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4988 + 0xbf45a4 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf498c + 0xbf45b0 /* -> 0x02b1d30c: string "" */));
    *pcVar7 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf4990 + 0xbf45c4 /* -> 0x02b1f324: CYS_Manager.<>c__DisplayClass66_0_TypeInfo (CYS_Manager___c__DisplayClass66_0_c*) */));
  il2cpp_System_Object___ctor(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar3 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar3 + 8),param_1);
  piVar4 = *(int **)(_UNK_00bf4994 + 0xbf4600 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar10 = *(undefined4 *)(param_1 + 0x6c) /* this->BrushContainer */;
  uVar12 = *(undefined4 *)(param_1 + 0x70) /* this->BrushTemplate */;
  *(undefined4 *)(iVar3 + 0xc) = param_2;
  if (*(int *)(*piVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar12,uVar10,**(undefined4 **)(_UNK_00bf4998 + 0xbf4628 /* -> 0x02b1f318: MethodInfo Method$UnityEngine.Object.Instantiate<Button>() */));
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,0,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar6,**(undefined4 **)(_UNK_00bf499c + 0xbf4688 /* -> 0x02b1de6c: MethodInfo Method$UnityEngine.Component.GetComponent<RawImage>() */));
  iVar8 = *(int *)(param_1 + 0x78) /* this->AllBrushes */;
  uVar10 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = il2cpp_System_Collections_Generic_List_object___get_Item
                     (iVar8,uVar10,**(undefined4 **)(_UNK_00bf49a0 + 0xbf46b8 /* -> 0x02b1f314: MethodInfo Method$System.Collections.Generic.List<Texture2D>.get_Item() */));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar6,uVar10,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00bf49a4 + 0xbf46f8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  iVar6 = *(int *)(iVar5 + 0xb4);
  uVar10 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar10,iVar3,**(undefined4 **)(_UNK_00bf49a8 + 0xbf4718 /* -> 0x02b1f31c: MethodInfo Method$CYS_Manager.<>c__DisplayClass66_0.<CreateBrushTemplate>b__0() */),0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar10,0);
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 0x7c) /* this->BrushPath */;
  uVar10 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = il2cpp_System_Collections_Generic_List_object___get_Item
                     (iVar6,uVar10,**(undefined4 **)(_UNK_00bf49ac + 0xbf478c /* -> 0x02b1da84: MethodInfo Method$System.Collections.Generic.List<string>.get_Item() */));
  iVar6 = il2cpp_System_String__op_Inequality(uVar10,**(undefined4 **)(_UNK_00bf49b0 + 0xbf47a4 /* -> 0x02b1d30c: string "" */),0);
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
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
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,iVar6,0);
  if (iVar6 != 0) {
    iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,1,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar6,**(undefined4 **)(_UNK_00bf49b4 + 0xbf4864 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xb4);
    uVar10 = thunk_FUN_00a7e24c(*puVar11);
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar10,iVar3,**(undefined4 **)(_UNK_00bf49b8 + 0xbf48a0 /* -> 0x02b1f320: MethodInfo Method$CYS_Manager.<>c__DisplayClass66_0.<CreateBrushTemplate>b__1() */),0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar10,0);
  }
  iVar3 = *(int *)(param_1 + 0x80) /* this->BrushObject */;
  uVar10 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar3 + 8);
  uVar9 = *(uint *)(iVar3 + 0xc);
  piVar4 = *(int **)(_UNK_00bf49bc + 0xbf4904 /* -> 0x02b1f310: MethodInfo Method$System.Collections.Generic.List<GameObject>.Add() */);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iVar6 = *piVar4;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar9 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar3 + 0xc) = uVar9 + 1;
    puVar11 = (undefined4 *)(iVar5 + uVar9 * 4 + 0x10);
    *puVar11 = uVar10;
  }
  else {
    uVar9 = *(uint *)(iVar3 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar3,uVar9 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar5 = *(int *)(iVar3 + 8);
    *(uint *)(iVar3 + 0xc) = uVar9 + 1;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
      return;
    }
    puVar11 = (undefined4 *)(iVar5 + uVar9 * 4 + 0x10);
    *puVar11 = uVar10;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar11 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar11 & 0x1ffff) >> 0xc);
  return;
}


