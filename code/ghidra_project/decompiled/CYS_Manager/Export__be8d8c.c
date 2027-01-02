// CYS_Manager::Export
// ELF VA: 0xbe8d8c  (Ghidra address 0xbf8d8c, image base 0x10000)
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

void il2cpp_CYS_Manager__Export(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar8 = (char *)(_UNK_00bf910c + 0xbf8da8 /* -> 0x02c1ef79 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9110 + 0xbf8dbc /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9114 + 0xbf8dc8 /* -> 0x02b1f454: MethodInfo Method$CYS_Manager.<Export>b__103_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9118 + 0xbf8dd4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf911c + 0xbf8de0 /* -> 0x02b1f458: NativeFilePicker.FilesExportedCallback_TypeInfo (NativeFilePicker_FilesExportedCallback_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9120 + 0xbf8dec /* -> 0x02b1d894: MethodInfo Method$UnityEngine.GameObject.GetComponent<Renderer>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9124 + 0xbf8df8 /* -> 0x02b1f33c: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9128 + 0xbf8e04 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf912c + 0xbf8e10 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9130 + 0xbf8e1c /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9134 + 0xbf8e28 /* -> 0x02b1f45c: string "Export has no mainTexture." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9138 + 0xbf8e34 /* -> 0x02b1f460: string "SuitStudio_{0}{1}{2}.png" */));
    *pcVar8 = '\x01';
  }
  uVar11 = 0;
  if (param_2 == 1) {
    iVar9 = *(int *)(param_1 + 0x90) /* this->SelectedAccessory */;
    if (iVar9 < 0) goto LAB_00bf8f14;
    iVar10 = *(int *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar10 + 0xc) <= iVar9) goto LAB_00bf8f14;
    iVar9 = *(int *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */;
    uVar11 = *(undefined4 *)(param_1 + 0x90) /* this->SelectedAccessory */;
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar9,uVar11,**(undefined4 **)(_UNK_00bf913c + 0xbf8ed8 /* -> 0x02b1f340: MethodInfo Method$System.Collections.Generic.List<GameObject>.get_Item() */));
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                      (iVar9,**(undefined4 **)(_UNK_00bf9140 + 0xbf8efc /* -> 0x02b1d894: MethodInfo Method$UnityEngine.GameObject.GetComponent<Renderer>() */));
  }
  else {
    if (param_2 != 0) goto LAB_00bf8f14;
    iVar9 = *(int *)(param_1 + 0x18) /* this->Suit */;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar9,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = il2cpp_UnityEngine_Material__get_mainTexture(iVar9,0);
LAB_00bf8f14:
  piVar12 = *(int **)(_UNK_00bf9144 + 0xbf8f20 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Equality(uVar11,0,0);
  if (iVar9 == 0) {
    uVar11 = il2cpp_CYS_Manager__TextureToTexture2D(0,uVar11);
    if (*(int *)(**(int **)(_UNK_00bf9150 + 0xbf8f98 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar1 = il2cpp_UnityEngine_Application__get_temporaryCachePath(0);
    uStack_28 = il2cpp_UnityEngine_Random__Range(0,1000,0);
    iVar9 = *(int *)(_UNK_00bf9154 + 0xbf8fd8 /* -> 0x02b1d400 */);
    uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar9 + 0x24),&uStack_28);
    uStack_2c = il2cpp_UnityEngine_Random__Range(0,1000,0);
    uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar9 + 0x24),&uStack_2c);
    uStack_30 = il2cpp_UnityEngine_Random__Range(0,1000,0);
    uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar9 + 0x24),&uStack_30);
    uVar2 = il2cpp_System_String__Format
                      (**(undefined4 **)(_UNK_00bf9158 + 0xbf904c /* -> 0x02b1f460: string "SuitStudio_{0}{1}{2}.png" */),uVar2,uVar3,uVar4,0);
    if (*(int *)(**(int **)(_UNK_00bf915c + 0xbf9064 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar1 = il2cpp_System_IO_Path__Combine(uVar1,uVar2,0);
    uVar2 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(uVar11,0);
    il2cpp_System_IO_File__WriteAllBytes(uVar1,uVar2,0);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf9160 + 0xbf90b0 /* -> 0x02b1f458: NativeFilePicker.FilesExportedCallback_TypeInfo (NativeFilePicker_FilesExportedCallback_c*) */));
    il2cpp_NativeFilePicker_FilesExportedCallback___ctor
              (uVar2,param_1,**(undefined4 **)(_UNK_00bf9164 + 0xbf90cc /* -> 0x02b1f454: MethodInfo Method$CYS_Manager.<Export>b__103_0() */),0);
    il2cpp_NativeFilePicker__ExportFile(uVar1,uVar2,0);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar11,0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_00bf9148 + 0xbf8f54 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar11 = **(undefined4 **)(_UNK_00bf914c + 0xbf8f74 /* -> 0x02b1f45c: string "Export has no mainTexture." */);
  if (*(char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30 /* 0x00505990 */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40 /* 0x00505940 */));
    return;
  }
  iVar9 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  if (*(int *)(iVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar12 = *(int **)(*(int *)(iVar9 + 0x5c) + 4);
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar9 = *piVar12;
  uVar6 = (uint)*(ushort *)(iVar9 + 0xb6);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(int *)(iVar9 + 0x58) + 4);
    do {
      if (piVar7[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar5 = (undefined4 *)(iVar9 + *piVar7 * 8 + 0xd8);
        goto LAB_02627a10;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 2;
    } while (uVar6 != 0);
  }
  puVar5 = (undefined4 *)FUN_00a7b0a8(piVar12,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(piVar12,0,uVar11,puVar5[1]);
  return;
}


