// CYS_Manager::ToggleTab
// ELF VA: 0xbe6e0c  (Ghidra address 0xbf6e0c, image base 0x10000)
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

void il2cpp_CYS_Manager__ToggleTab(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  
  pcVar4 = (char *)(_UNK_00bf6fd4 + 0xbf6e28 /* -> 0x02c1ef70 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6fd8 + 0xbf6e3c /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6fdc + 0xbf6e48 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */));
    *pcVar4 = '\x01';
  }
  if (*(int *)(param_1 + 0x50) /* this->CurrentTab */ != param_2) {
    iVar5 = *(int *)(param_1 + 0x58) /* this->Tab_Buttons */;
    *(int *)(param_1 + 0x50) /* this->CurrentTab */ = param_2;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (param_2 < *(int *)(iVar5 + 0xc)) {
      uVar7 = 0;
      puVar10 = *(undefined4 **)(_UNK_00bf6fe0 + 0xbf6e90 /* -> 0x02b1de04: MethodInfo Method$UnityEngine.Component.GetComponent<Image>() */);
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x58) /* this->Tab_Buttons */;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = *(int *)(param_1 + 0x58) /* this->Tab_Buttons */;
        if (*(int *)(iVar5 + 0xc) <= (int)uVar7) break;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar5,*puVar10);
        if (piVar1 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar1 + 0x178))
                  (piVar1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                   *(undefined4 *)(*piVar1 + 0x17c));
        uVar7 = uVar7 + 1;
      }
      uVar7 = *(uint *)(param_1 + 0x50) /* this->CurrentTab */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      iVar5 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar5,*puVar10);
      piVar3 = *(int **)(_UNK_00bf6fe4 + 0xbf6f78 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
      iVar5 = *piVar3;
      if (*(int *)(iVar5 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar5 = *piVar3;
      }
      puVar10 = *(undefined4 **)(iVar5 + 0x5c);
      uVar11 = *puVar10;
      uVar6 = puVar10[1];
      uVar8 = puVar10[2];
      uVar9 = puVar10[3];
      if (piVar1 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar1 + 0x178))
                (piVar1,uVar11,uVar6,uVar8,uVar9,*(undefined4 *)(*piVar1 + 0x17c));
    }
  }
  return;
}


