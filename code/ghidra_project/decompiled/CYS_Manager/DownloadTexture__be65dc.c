// CYS_Manager::DownloadTexture
// ELF VA: 0xbe65dc  (Ghidra address 0xbf65dc, image base 0x10000)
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

void il2cpp_CYS_Manager__DownloadTexture(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)(_UNK_00bf6804 + 0xbf65f4 /* -> 0x02c1ef6a */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6808 + 0xbf6608 /* -> 0x02b1dea4: System.Uri_TypeInfo (System_Uri_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf680c + 0xbf6614 /* -> 0x02b1f3c4: string "The entered URL is not valid.\n\nPlease check and try again." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6810 + 0xbf6620 /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6814 + 0xbf662c /* -> 0x02b1f3c8: string "Only HTTPS links are supported for downloading textures.\n\nPlease use a secure URL." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6818 + 0xbf6638 /* -> 0x02b1f3cc: string "Insecure URL" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf681c + 0xbf6644 /* -> 0x02b1f3d0: string "https://" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6820 + 0xbf6650 /* -> 0x02b1f3d4: string "Invalid URL" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6824 + 0xbf665c /* -> 0x02b1f3d8: string "Please enter a valid texture URL." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6828 + 0xbf6668 /* -> 0x02b1d30c: string "" */));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xd0) /* this->DownloadURL */;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x160);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_System_String__Trim(iVar6,0);
  iVar1 = il2cpp_System_String__IsNullOrWhiteSpace(iVar6,0);
  if (iVar1 == 0) {
    if (*(int *)(**(int **)(_UNK_00bf683c + 0xbf66ec /* -> 0x02b1dea4: System.Uri_TypeInfo (System_Uri_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_System_Uri__IsWellFormedUriString(iVar6,1,0);
    if (iVar1 != 0) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_System_String__StartsWith(iVar6,**(undefined4 **)(_UNK_00bf6848 + 0xbf6730 /* -> 0x02b1f3d0: string "https://" */),0);
      if (iVar1 != 0) {
        iVar6 = il2cpp_CYS_Manager__DownloadAndSetTexture(param_1,iVar6);
        if (iVar6 == 0) {
          thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0);
          return;
        }
        iVar1 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
        if (iVar1 == 0) {
          thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c /* 0x004bdd98 */));
          return;
        }
        if (*(char *)(_UNK_02673408 + 0x267338c /* -> 0x02c2670f */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c /* 0x004d62ac */));
          return;
        }
        if (param_1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
          *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar1,iVar6);
        return;
      }
      iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = **(undefined4 **)(_UNK_00bf684c + 0xbf67ec /* -> 0x02b1d3e8: string "Okay" */);
      uVar3 = **(undefined4 **)(_UNK_00bf6850 + 0xbf67f8 /* -> 0x02b1f3c8: string "Only HTTPS links are supported for downloading textures.\n\nPlease use a secure URL." */);
      puVar2 = *(undefined4 **)(&UNK_00bf6804 + _UNK_00bf6854 /* 0x01f38bc8 */);
      goto LAB_00bf679c;
    }
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf6840 + 0xbf6788 /* -> 0x02b1d3e8: string "Okay" */);
    puVar2 = *(undefined4 **)(_UNK_00bf6844 + 0xbf6794 /* -> 0x02b1f3c4: string "The entered URL is not valid.\n\nPlease check and try again." */);
  }
  else {
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf682c + 0xbf66d4 /* -> 0x02b1d3e8: string "Okay" */);
    puVar2 = *(undefined4 **)(_UNK_00bf6830 + 0xbf66e0 /* -> 0x02b1f3d8: string "Please enter a valid texture URL." */);
  }
  uVar3 = *puVar2;
  puVar2 = *(undefined4 **)(_UNK_00bf6834 + 0xbf67a0 /* -> 0x02b1f3d4: string "Invalid URL" */);
LAB_00bf679c:
  il2cpp_MessageBox__SetContent
            (iVar6,*puVar2,uVar3,uVar4,**(undefined4 **)(_UNK_00bf6838 + 0xbf67b0 /* -> 0x02b1d30c: string "" */),0,0);
  return;
}


