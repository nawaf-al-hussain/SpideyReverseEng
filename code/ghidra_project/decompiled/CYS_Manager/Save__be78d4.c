// CYS_Manager::Save
// ELF VA: 0xbe78d4  (Ghidra address 0xbf78d4, image base 0x10000)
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

void il2cpp_CYS_Manager__Save(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iStack_30;
  undefined4 uStack_2c;
  
  pcVar5 = (char *)(_UNK_00bf7db0 + 0xbf78ec /* -> 0x02c1ef75 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7db4 + 0xbf7900 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7db8 + 0xbf790c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dbc + 0xbf7918 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dc0 + 0xbf7924 /* -> 0x02b1f414: string " has been saved successfully.\nYou can equip it from the Suits app." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dc4 + 0xbf7930 /* -> 0x02b1f418: string "Please enter a suit name before saving.\nSuit name cannot be left blank." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dc8 + 0xbf793c /* -> 0x02b1f41c: string "Suit Name Required" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dcc + 0xbf7948 /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dd0 + 0xbf7954 /* -> 0x02b1de38: string ".png" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dd4 + 0xbf7960 /* -> 0x02b1f420: string "Suit Already Exists" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7dd8 + 0xbf796c /* -> 0x02b1f424: string "<color=#ffc600>Suit Saved" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7ddc + 0xbf7978 /* -> 0x02b1f428: string "A suit with this name already exists.\nPlease choose a different name." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7de0 + 0xbf7984 /* -> 0x02b1f42c: string "Suit has no mainTexture." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7de4 + 0xbf7990 /* -> 0x02b1d30c: string "" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf7de8 + 0xbf799c /* -> 0x02b1f430: string "Suit saved to: " */));
    *pcVar5 = '\x01';
  }
  uStack_2c = 0;
  iStack_30 = param_1;
  thunk_FUN_00a42ab8(&iStack_30,param_1);
  iVar6 = *(int *)(param_1 + 0xdc) /* this->SaveInputField */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_System_String__IsNullOrWhiteSpace(*(undefined4 *)(iVar6 + 0x160),0);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0xdc) /* this->SaveInputField */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x160);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_2c = il2cpp_System_String__Trim(iVar6,0);
    thunk_FUN_00a42ab8((uint)&iStack_30 | 4,uStack_2c);
    uVar4 = *(undefined4 *)(param_1 + 0xf4) /* this->_suitPath */;
    puVar1 = *(undefined4 **)(_UNK_00bf7dfc + 0xbf7a70 /* -> 0x02b1de38: string ".png" */);
    uVar3 = il2cpp_System_String__Concat(uStack_2c,*puVar1,0);
    piVar9 = *(int **)(_UNK_00bf7e00 + 0xbf7a88 /* -> 0x02b1d814: System.IO.Path_TypeInfo (System_IO_Path_c*) */);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = il2cpp_System_IO_Path__Combine(uVar4,uVar3,0);
    iVar6 = il2cpp_System_IO_File__Exists(uVar3,0);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x18) /* this->Suit */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_UnityEngine_Material__get_mainTexture(iVar6,0);
      piVar8 = *(int **)(_UNK_00bf7e10 + 0xbf7b68 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
      if (iVar6 != 0) {
        if (*(int *)(**(int **)(_UNK_00bf7e14 + 0xbf7b9c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogError(**(undefined4 **)(_UNK_00bf7e18 + 0xbf7bbc /* -> 0x02b1f42c: string "Suit has no mainTexture." */),0);
        return;
      }
      uVar4 = il2cpp_CYS_Manager__TextureToTexture2D(0,uVar4);
      uVar2 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(uVar4,0);
      il2cpp_System_IO_File__WriteAllBytes(uVar3,uVar2,0);
      il2cpp_CYS_Manager___Save_g__SaveAccessories_98_0(param_1,&iStack_30);
      iVar6 = *(int *)(param_1 + 0x20) /* this->ThumbnailCam */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
      uVar7 = *(undefined4 *)(param_1 + 0xf0) /* this->_thumbnailPath */;
      uVar2 = il2cpp_System_String__Concat(uStack_2c,*puVar1,0);
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar7 = il2cpp_System_IO_Path__Combine(uVar7,uVar2,0);
      iVar6 = il2cpp_System_IO_File__Exists(uVar7,0);
      uVar2 = 0;
      if (iVar6 != 0) {
        uVar2 = il2cpp_Utilities__SafeDeleteFile(uVar7,0);
      }
      il2cpp_CYS_Manager__SaveThumbnail(uVar2,*(undefined4 *)(param_1 + 0x20) /* this->ThumbnailCam */,uVar7);
      iVar6 = *(int *)(param_1 + 0x20) /* this->ThumbnailCam */;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
      uVar3 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf7e1c + 0xbf7ce8 /* -> 0x02b1f430: string "Suit saved to: " */),uVar3,0);
      if (*(int *)(**(int **)(_UNK_00bf7e20 + 0xbf7cfc /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__Log(uVar3,0);
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar4,0);
      iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      uVar3 = il2cpp_System_String__Concat(uStack_2c,**(undefined4 **)(_UNK_00bf7e24 + 0xbf7d58 /* -> 0x02b1f414: string " has been saved successfully.\nYou can equip it from the Suits app." */),0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__SetContent
                (iVar6,**(undefined4 **)(_UNK_00bf7e2c + 0xbf7d8c /* -> 0x02b1f424: string "<color=#ffc600>Suit Saved" */),uVar3,
                 **(undefined4 **)(_UNK_00bf7e28 + 0xbf7d80 /* -> 0x02b1d3e8: string "Okay" */),
                 **(undefined4 **)(_UNK_00bf7e30 + 0xbf7d98 /* -> 0x02b1d30c: string "" */),0,0);
      *(undefined1 *)(param_1 + 0xd4) /* this->ShowSavePanel */ = 0;
      return;
    }
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf7e04 + 0xbf7ae0 /* -> 0x02b1d3e8: string "Okay" */);
    uVar3 = **(undefined4 **)(_UNK_00bf7e08 + 0xbf7aec /* -> 0x02b1f428: string "A suit with this name already exists.\nPlease choose a different name." */);
    puVar1 = *(undefined4 **)(_UNK_00bf7e0c + 0xbf7af8 /* -> 0x02b1f420: string "Suit Already Exists" */);
  }
  else {
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf7dec + 0xbf7a08 /* -> 0x02b1d3e8: string "Okay" */);
    uVar3 = **(undefined4 **)(_UNK_00bf7df0 + 0xbf7a14 /* -> 0x02b1f418: string "Please enter a suit name before saving.\nSuit name cannot be left blank." */);
    puVar1 = *(undefined4 **)(_UNK_00bf7df4 + 0xbf7a20 /* -> 0x02b1f41c: string "Suit Name Required" */);
  }
  il2cpp_MessageBox__SetContent
            (iVar6,*puVar1,uVar3,uVar4,**(undefined4 **)(_UNK_00bf7df8 + 0xbf7b08 /* -> 0x02b1d30c: string "" */),0,0);
  return;
}


