// CYS_Manager::ToMainMenu
// ELF VA: 0xbe5118  (Ghidra address 0xbf5118, image base 0x10000)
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
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_CYS_Manager__ToMainMenu(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar6 = (char *)(_UNK_00bf5248 + 0xbf5130 /* -> 0x02c1ef5f */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf524c + 0xbf5144 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5250 + 0xbf5150 /* -> 0x02b1f34c: MethodInfo Method$CYS_Manager.<ToMainMenu>b__65_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5254 + 0xbf515c /* -> 0x02b1f350: string "Quit Suit Studio?" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5258 + 0xbf5168 /* -> 0x02b1f354: string "There may be unsaved texture changes.\nIf you quit now, any unsaved changes could be lost.\nAre you sure you want to exit?" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf525c + 0xbf5174 /* -> 0x02b1f358: string "Quit" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5260 + 0xbf5180 /* -> 0x02b1d680: string "Cancel" */));
    *pcVar6 = '\x01';
  }
  if (*(char *)(param_1 + 0x104) /* this->_loading */ != '\0') {
    return;
  }
  iVar1 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_MessageBox__SetContent
            (iVar1,**(undefined4 **)(_UNK_00bf526c + 0xbf51d8 /* -> 0x02b1f350: string "Quit Suit Studio?" */),
             **(undefined4 **)(_UNK_00bf5268 + 0xbf51cc /* -> 0x02b1f354: string "There may be unsaved texture changes.\nIf you quit now, any unsaved changes could be lost.\nAre you sure you want to exit?" */),**(undefined4 **)(_UNK_00bf5264 + 0xbf51c0 /* -> 0x02b1f358: string "Quit" */)
            );
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5274 + 0xbf5200 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
  il2cpp_System_Action___ctor(uVar2,param_1,**(undefined4 **)(_UNK_00bf5278 + 0xbf521c /* -> 0x02b1f34c: MethodInfo Method$CYS_Manager.<ToMainMenu>b__65_0() */),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),uVar2,0);
    return;
  }
  piVar8 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
  iVar3 = *(int *)(iVar1 + 0x30);
  do {
    piVar4 = (int *)il2cpp_System_Delegate__Combine(iVar3,uVar2,0);
    piVar7 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *piVar8) {
        FUN_00a41868();
        return;
      }
      piVar7 = piVar4;
    }
    iVar5 = FUN_00a7a6f4((int *)(iVar1 + 0x30),piVar7,iVar3);
    bVar9 = iVar5 != iVar3;
    iVar3 = iVar5;
  } while (bVar9);
  return;
}


