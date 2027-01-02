// CYS_Manager::Start
// ELF VA: 0xbe2de8  (Ghidra address 0xbf2de8, image base 0x10000)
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

void il2cpp_CYS_Manager__Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iStack_28;
  
  pcVar6 = (char *)(_UNK_00bf3c98 + 0xbf2e00 /* -> 0x02c1ef5e */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3c9c + 0xbf2e14 /* -> 0x02b1f2a8: MethodInfo Method$CYS_Camera.ResetCamera() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ca0 + 0xbf2e20 /* -> 0x02b1f2ac: MethodInfo Method$CYS_Manager.SetCameraSensitivity() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ca4 + 0xbf2e2c /* -> 0x02b1f2b0: MethodInfo Method$CYS_Manager.ToggleCameraMode() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ca8 + 0xbf2e38 /* -> 0x02b1f2b4: MethodInfo Method$CYS_Manager.ToggleMirror() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cac + 0xbf2e44 /* -> 0x02b1f2b8: MethodInfo Method$CYS_Manager.<Start>b__63_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cb0 + 0xbf2e50 /* -> 0x02b1f2bc: MethodInfo Method$CYS_Manager.<Start>b__63_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cb4 + 0xbf2e5c /* -> 0x02b1f2c0: MethodInfo Method$CYS_Manager.<Start>b__63_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cb8 + 0xbf2e68 /* -> 0x02b1f2c4: MethodInfo Method$CYS_Manager.<Start>b__63_3() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cbc + 0xbf2e74 /* -> 0x02b1f2c8: MethodInfo Method$CYS_Manager.<Start>b__63_4() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cc0 + 0xbf2e80 /* -> 0x02b1f2cc: MethodInfo Method$CYS_Manager.<Start>b__63_5() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cc4 + 0xbf2e8c /* -> 0x02b1f2d0: MethodInfo Method$CYS_Manager.<Start>b__63_6() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cc8 + 0xbf2e98 /* -> 0x02b1f2d4: MethodInfo Method$CYS_Manager.<Start>b__63_7() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ccc + 0xbf2ea4 /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cd0 + 0xbf2eb0 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cd4 + 0xbf2ebc /* -> 0x02b1de64: MethodInfo Method$UnityEngine.Component.GetComponent<RectTransform>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cd8 + 0xbf2ec8 /* -> 0x02b1deec: MethodInfo Method$System.Collections.Generic.List<Texture2D>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cdc + 0xbf2ed4 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ce0 + 0xbf2ee0 /* -> 0x02b1f2d8: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ce4 + 0xbf2eec /* -> 0x02b1f2dc: MethodInfo Method$System.Collections.Generic.List<Texture2D>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3ce8 + 0xbf2ef8 /* -> 0x02b1f2e0: System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>_TypeInfo (System_Collections_Generic_List_SuitHolder_SuitStudioAccessory__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cec + 0xbf2f04 /* -> 0x02b1f2e4: MethodInfo Method$CYS_Manager.<>c__DisplayClass63_0.<Start>b__8() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cf0 + 0xbf2f10 /* -> 0x02b1f2e8: CYS_Manager.<>c__DisplayClass63_0_TypeInfo (CYS_Manager___c__DisplayClass63_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cf4 + 0xbf2f1c /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cf8 + 0xbf2f28 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3cfc + 0xbf2f34 /* -> 0x02b1d7c0: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.AddListener() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d00 + 0xbf2f40 /* -> 0x02b1f2ec: string "Thumbnail" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d04 + 0xbf2f4c /* -> 0x02b1f2f0: string "SuitAccessories" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d08 + 0xbf2f58 /* -> 0x02b1f2f4: string "Suits" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d0c + 0xbf2f64 /* -> 0x02b1f2f8: string "Brushes" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d10 + 0xbf2f70 /* -> 0x02b1d30c: string "" */));
    *pcVar6 = '\x01';
  }
  iStack_28 = 0;
  il2cpp_GameOptions__UpdateScreenNeeds();
  il2cpp_UnityEngine_Time__set_timeScale(0x3f800000,0);
  il2cpp_UnityEngine_AudioListener__set_pause(0,0);
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bf3d14 + 0xbf2fa8 /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
  *(undefined4 *)(param_1 + 0x100) /* this->_uiSource */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d18 + 0xbf2fcc /* -> 0x02b1f2f4: string "Suits" */));
  *(undefined4 *)(param_1 + 0xf4) /* this->_suitPath */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d1c + 0xbf2fec /* -> 0x02b1f2f0: string "SuitAccessories" */));
  *(undefined4 *)(param_1 + 0xf8) /* this->_suitAccessoriesPath */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d20 + 0xbf300c /* -> 0x02b1f2ec: string "Thumbnail" */));
  *(undefined4 *)(param_1 + 0xf0) /* this->_thumbnailPath */ = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00bf3d24 + 0xbf302c /* -> 0x02b1f2f8: string "Brushes" */));
  *(undefined4 *)(param_1 + 0xec) /* this->_brushPath */ = uVar1;
  thunk_FUN_00a42ab8();
  il2cpp_CYS_Manager__ApplyCameraMode(param_1);
  iVar4 = *(int *)(param_1 + 0x2c) /* this->ModeButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d28 + 0xbf3068 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d2c + 0xbf3088 /* -> 0x02b1f2b0: MethodInfo Method$CYS_Manager.ToggleCameraMode() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x38) /* this->CameraReset */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar7 = *(undefined4 *)(param_1 + 0x10) /* this->CamControl */;
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d30 + 0xbf30c8 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,uVar7,**(undefined4 **)(_UNK_00bf3d34 + 0xbf30ec /* -> 0x02b1f2a8: MethodInfo Method$CYS_Camera.ResetCamera() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x3c) /* this->Mirror */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d38 + 0xbf312c /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d3c + 0xbf314c /* -> 0x02b1f2b4: MethodInfo Method$CYS_Manager.ToggleMirror() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x48) /* this->ShowContainerButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d40 + 0xbf318c /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d44 + 0xbf31ac /* -> 0x02b1f2b8: MethodInfo Method$CYS_Manager.<Start>b__63_0() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x54) /* this->HideContainerButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d48 + 0xbf31ec /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d4c + 0xbf320c /* -> 0x02b1f2bc: MethodInfo Method$CYS_Manager.<Start>b__63_1() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0x1c) /* this->MirrorSymmetry */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
  il2cpp_CYS_Manager__ToggleMirror(param_1);
  iVar4 = *(int *)(param_1 + 0x44) /* this->Container */;
  pcVar6 = (char *)(_UNK_00bf3d50 + 0xbf326c /* -> 0x02c1ea47 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf3d54 + 0xbf3280 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar6 = '\x01';
  }
  pfVar3 = (float *)&UNK_00bf33fc;
  if (*(char *)(param_1 + 0x40) /* this->ShowContainer */ == '\0') {
    pfVar3 = (float *)&UNK_00bf3400;
  }
  iVar2 = *(int *)(**(int **)(_UNK_00bf3d58 + 0xbf3290 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  fVar15 = *pfVar3;
  fVar17 = *(float *)(iVar2 + 0x2c);
  fVar16 = *(float *)(iVar2 + 0x28);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = 0;
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar4,fVar15 * fVar16,fVar15 * fVar17,0);
  iVar4 = *(int *)(param_1 + 0x48) /* this->ShowContainerButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf3d5c + 0xbf3300 /* -> 0x02b1de64: MethodInfo Method$UnityEngine.Component.GetComponent<RectTransform>() */));
  *(undefined4 *)(param_1 + 0x4c) /* this->ShowContainerButtonRect */ = uVar1;
  thunk_FUN_00a42ab8();
  puVar11 = *(undefined4 **)(_UNK_00bf3d60 + 0xbf3324 /* -> 0x02b1f2e8: CYS_Manager.<>c__DisplayClass63_0_TypeInfo (CYS_Manager___c__DisplayClass63_0_c*) */);
  puVar12 = *(undefined4 **)(_UNK_00bf3d64 + 0xbf332c /* -> 0x02b1f2e4: MethodInfo Method$CYS_Manager.<>c__DisplayClass63_0.<Start>b__8() */);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x58) /* this->Tab_Buttons */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = thunk_FUN_00a7e24c(*puVar11);
    il2cpp_System_Object___ctor(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar4 + 0xc) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar4 + 0xc),param_1);
    iVar2 = *(int *)(param_1 + 0x58) /* this->Tab_Buttons */;
    *(uint *)(iVar4 + 8) = uVar5;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar2 = *(int *)(iVar2 + uVar5 * 4 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar2 + 0xb4);
    uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d68 + 0xbf33bc /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    il2cpp_UnityEngine_Events_UnityAction___ctor(uVar1,iVar4,*puVar12,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar2,uVar1,0);
    uVar5 = uVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 0xc4) /* this->CameraSensitivity */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_minValue(iVar4,0x3f000000,0);
  iVar4 = *(int *)(param_1 + 0xc4) /* this->CameraSensitivity */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar4,0x40000000,0);
  piVar8 = *(int **)(param_1 + 0xc4) /* this->CameraSensitivity */;
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,0xbdcccccd,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 0xc4) /* this->CameraSensitivity */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00bf3d6c + 0xbf348c /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */);
  iVar4 = *(int *)(iVar4 + 0xd0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d70 + 0xbf34ac /* -> 0x02b1f2ac: MethodInfo Method$CYS_Manager.SetCameraSensitivity() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar12 = *(undefined4 **)(_UNK_00bf3d74 + 0xbf34d4 /* -> 0x02b1d7c0: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.AddListener() */);
  il2cpp_UnityEngine_Events_UnityEvent_float___AddListener(iVar4,uVar1,*puVar12);
  piVar8 = *(int **)(param_1 + 0xc4) /* this->CameraSensitivity */;
  uVar1 = il2cpp_CYS_Camera__GetOverallSensitivity();
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,uVar1,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 200);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_minValue(iVar4,0x3c23d70a,0);
  iVar4 = *(int *)(param_1 + 200);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar4,0x3f800000,0);
  piVar8 = *(int **)(param_1 + 200);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,0x3dcccccd,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 200);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xd0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d78 + 0xbf35ac /* -> 0x02b1f2c0: MethodInfo Method$CYS_Manager.<Start>b__63_2() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent_float___AddListener(iVar4,uVar1,*puVar12);
  iVar4 = *(int *)(param_1 + 0xcc) /* this->BrushAngle */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_minValue(iVar4,0xc3340000,0);
  iVar4 = *(int *)(param_1 + 0xcc) /* this->BrushAngle */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar4,0x43340000,0);
  piVar8 = *(int **)(param_1 + 0xcc) /* this->BrushAngle */;
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x238))(piVar8,0,*(undefined4 *)(*piVar8 + 0x23c));
  iVar4 = *(int *)(param_1 + 0xcc) /* this->BrushAngle */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Slider__set_wholeNumbers(iVar4,1,0);
  iVar4 = *(int *)(param_1 + 0xcc) /* this->BrushAngle */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xd0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  uVar5 = 0;
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d7c + 0xbf3698 /* -> 0x02b1f2c4: MethodInfo Method$CYS_Manager.<Start>b__63_3() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent_float___AddListener(iVar4,uVar1,*puVar12);
  puVar11 = *(undefined4 **)(_UNK_00bf3d80 + 0xbf36c8 /* -> 0x02b1d30c: string "" */);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x74) /* this->Brushes */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
    iVar4 = *(int *)(param_1 + 0x74) /* this->Brushes */;
    iVar2 = *(int *)(param_1 + 0x78) /* this->AllBrushes */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar5 * 4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Sprite__get_texture(iVar4,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar2 + 8);
    uVar9 = *(uint *)(iVar2 + 0xc);
    piVar8 = *(int **)(_UNK_00bf3d84 + 0xbf3750 /* -> 0x02b1deec: MethodInfo Method$System.Collections.Generic.List<Texture2D>.Add() */);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    iVar14 = *piVar8;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar9 < *(uint *)(iVar4 + 0xc)) {
      *(uint *)(iVar2 + 0xc) = uVar9 + 1;
      puVar12 = (undefined4 *)(iVar4 + uVar9 * 4 + 0x10);
      *puVar12 = uVar1;
      thunk_FUN_00a42ab8(puVar12,uVar1);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar2,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
    }
    iVar4 = *(int *)(param_1 + 0x7c) /* this->BrushPath */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *(int *)(iVar4 + 8);
    uVar9 = *(uint *)(iVar4 + 0xc);
    iVar14 = **(int **)(_UNK_00bf3d88 + 0xbf37b8 /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
    uVar1 = *puVar11;
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar9 < *(uint *)(iVar2 + 0xc)) {
      *(uint *)(iVar4 + 0xc) = uVar9 + 1;
      puVar12 = (undefined4 *)(iVar2 + uVar9 * 4 + 0x10);
      *puVar12 = uVar1;
      thunk_FUN_00a42ab8(puVar12,uVar1);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar4,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
    }
    uVar5 = uVar5 + 1;
  }
  iVar4 = il2cpp_Utilities__GetAllTexturesInPath(*(undefined4 *)(param_1 + 0xec) /* this->_brushPath */,&iStack_28,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = *(uint *)(iVar4 + 0xc);
  if (0 < (int)uVar5) {
    iVar2 = 4;
    do {
      iVar14 = *(int *)(param_1 + 0x78) /* this->AllBrushes */;
      if (uVar5 <= iVar2 - 4U) {
        thunk_FUN_00a84e94();
      }
      uVar1 = *(undefined4 *)(iVar4 + iVar2 * 4);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(iVar14 + 8);
      uVar5 = *(uint *)(iVar14 + 0xc);
      piVar8 = *(int **)(_UNK_00bf3d8c + 0xbf38a8 /* -> 0x02b1deec: MethodInfo Method$System.Collections.Generic.List<Texture2D>.Add() */);
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + 1;
      iVar13 = *piVar8;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar5 < *(uint *)(iVar10 + 0xc)) {
        *(uint *)(iVar14 + 0xc) = uVar5 + 1;
        puVar11 = (undefined4 *)(iVar10 + uVar5 * 4 + 0x10);
        *puVar11 = uVar1;
        thunk_FUN_00a42ab8(puVar11,uVar1);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar14,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x10) + 0x60) + 0x38));
      }
      iVar14 = iStack_28;
      iVar10 = *(int *)(param_1 + 0x7c) /* this->BrushPath */;
      if (iStack_28 == 0) {
        thunk_FUN_00a84e44(param_1);
      }
      if (*(uint *)(iVar14 + 0xc) <= iVar2 - 4U) {
        thunk_FUN_00a84e94();
      }
      uVar1 = *(undefined4 *)(iVar14 + iVar2 * 4);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *(int *)(iVar10 + 8);
      uVar5 = *(uint *)(iVar10 + 0xc);
      piVar8 = *(int **)(_UNK_00bf3d90 + 0xbf394c /* -> 0x02b1dcb8: MethodInfo Method$System.Collections.Generic.List<string>.Add() */);
      *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
      iVar13 = *piVar8;
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      if (uVar5 < *(uint *)(iVar14 + 0xc)) {
        *(uint *)(iVar10 + 0xc) = uVar5 + 1;
        puVar11 = (undefined4 *)(iVar14 + uVar5 * 4 + 0x10);
        *puVar11 = uVar1;
        thunk_FUN_00a42ab8(puVar11,uVar1);
      }
      else {
        il2cpp_System_Collections_Generic_List_object___AddWithResize
                  (iVar10,uVar1,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x10) + 0x60) + 0x38));
      }
      iVar14 = iVar2 + -3;
      uVar5 = *(uint *)(iVar4 + 0xc);
      iVar2 = iVar2 + 1;
    } while (iVar14 < (int)uVar5);
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x78) /* this->AllBrushes */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) <= iVar4) break;
    il2cpp_CYS_Manager__CreateBrushTemplate(param_1,iVar4);
    iVar4 = iVar4 + 1;
  }
  iVar4 = *(int *)(param_1 + 0x60) /* this->BrushButton */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d94 + 0xbf3a08 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3d98 + 0xbf3a28 /* -> 0x02b1f2c8: MethodInfo Method$CYS_Manager.<Start>b__63_4() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  il2cpp_CanvasGroupExtensions__SetVisibleX(*(undefined4 *)(param_1 + 0x68) /* this->BrushPanel */,0,0);
  il2cpp_CYS_Manager__OnBrushSelect(param_1,0);
  iVar4 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = *(undefined4 *)(iVar4 + 0x10);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3d9c + 0xbf3a8c /* -> 0x02b1f2e0: System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>_TypeInfo (System_Collections_Generic_List_SuitHolder_SuitStudioAccessory__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,uVar7,**(undefined4 **)(_UNK_00bf3da0 + 0xbf3aa8 /* -> 0x02b1f2d8: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>..ctor() */));
  *(undefined4 *)(param_1 + 0x84) /* this->UnEquipedAccessories */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x84) /* this->UnEquipedAccessories */,uVar1);
  iVar4 = *(int *)(param_1 + 0xac) /* this->EquipedAccessoriesContainer */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf3da4 + 0xbf3b00 /* -> 0x02b1dad0: MethodInfo Method$UnityEngine.Component.GetComponent<Button>() */));
  piVar8 = (int *)(param_1 + 0xc0) /* this->AccessoryAdd */;
  *piVar8 = iVar4;
  thunk_FUN_00a42ab8(piVar8,iVar4);
  iVar4 = *piVar8;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3da8 + 0xbf3b38 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3dac + 0xbf3b58 /* -> 0x02b1f2cc: MethodInfo Method$CYS_Manager.<Start>b__63_5() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  il2cpp_CYS_Manager__RefreshAccessoriesUI(param_1);
  il2cpp_CYS_Manager__OnAccessoryClick(param_1,0xffffffff);
  iVar4 = *(int *)(param_1 + 0xa0) /* this->AccessoryButtons */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3db0 + 0xbf3bcc /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3db4 + 0xbf3bec /* -> 0x02b1f2d0: MethodInfo Method$CYS_Manager.<Start>b__63_6() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  iVar4 = *(int *)(param_1 + 0xa0) /* this->AccessoryButtons */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf3db8 + 0xbf3c4c /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00bf3dbc + 0xbf3c6c /* -> 0x02b1f2d4: MethodInfo Method$CYS_Manager.<Start>b__63_7() */),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar1,0);
  return;
}


