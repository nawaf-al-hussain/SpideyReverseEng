// CYS_Manager::<Start>b__63_6
// ELF VA: 0xbe95e4  (Ghidra address 0xbf95e4, image base 0x10000)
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

void il2cpp_CYS_Manager___Start_b__63_6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  iVar4 = *(int *)(param_1 + 0x90) /* this->SelectedAccessory */;
  pcVar5 = (char *)(_UNK_00bf5d38 + 0xbf5bac /* -> 0x02c1ef65 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d3c + 0xbf5bc0 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d40 + 0xbf5bcc /* -> 0x02b1f338: MethodInfo Method$System.Collections.Generic.List<SuitHolder.SuitStudioAccessory>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d44 + 0xbf5bd8 /* -> 0x02b1f380: MethodInfo Method$CYS_Manager.<>c__DisplayClass72_0.<RemoveAccessory>b__0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d48 + 0xbf5be4 /* -> 0x02b1f384: CYS_Manager.<>c__DisplayClass72_0_TypeInfo (CYS_Manager___c__DisplayClass72_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d4c + 0xbf5bf0 /* -> 0x02b1f388: string "Confirm Deletion" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d50 + 0xbf5bfc /* -> 0x02b1f38c: string "<color=red>Delete</color>" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d54 + 0xbf5c08 /* -> 0x02b1d680: string "Cancel" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5d58 + 0xbf5c14 /* -> 0x02b1f390: string "This action will permanently delete the accessory and any unsaved texture painting work. This cannot be undone." */));
    *pcVar5 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5d5c + 0xbf5c28 /* -> 0x02b1f384: CYS_Manager.<>c__DisplayClass72_0_TypeInfo (CYS_Manager___c__DisplayClass72_0_c*) */));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 8),param_1);
  *(int *)(iVar1 + 0xc) = iVar4;
  if (-1 < iVar4) {
    iVar6 = *(int *)(param_1 + 0x88) /* this->EquipedAccessories */;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (iVar4 < *(int *)(iVar6 + 0xc)) {
      iVar4 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__SetContent
                (iVar4,**(undefined4 **)(_UNK_00bf5d68 + 0xbf5cc0 /* -> 0x02b1f388: string "Confirm Deletion" */),
                 **(undefined4 **)(_UNK_00bf5d64 + 0xbf5cb4 /* -> 0x02b1f390: string "This action will permanently delete the accessory and any unsaved texture painting work. This cannot be undone." */),
                 **(undefined4 **)(_UNK_00bf5d60 + 0xbf5ca8 /* -> 0x02b1f38c: string "<color=red>Delete</color>" */),
                 **(undefined4 **)(_UNK_00bf5d6c + 0xbf5ccc /* -> 0x02b1d680: string "Cancel" */),0,0);
      uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5d70 + 0xbf5ce8 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
      il2cpp_System_Action___ctor(uVar2,iVar1,**(undefined4 **)(_UNK_00bf5d74 + 0xbf5d04 /* -> 0x02b1f380: MethodInfo Method$CYS_Manager.<>c__DisplayClass72_0.<RemoveAccessory>b__0() */),0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_00c28568 + 0xc284ec /* -> 0x02c1f0f5 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c /* 0x01f04ea0 */),uVar2,0);
        return;
      }
      piVar8 = *(int **)(_UNK_00c28570 + 0xc28518 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
      iVar1 = *(int *)(iVar4 + 0x30);
      do {
        piVar3 = (int *)il2cpp_System_Delegate__Combine(iVar1,uVar2,0);
        piVar7 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 != *piVar8) {
            FUN_00a41868();
            return;
          }
          piVar7 = piVar3;
        }
        iVar6 = FUN_00a7a6f4((int *)(iVar4 + 0x30),piVar7,iVar1);
        bVar9 = iVar6 != iVar1;
        iVar1 = iVar6;
      } while (bVar9);
      return;
    }
  }
  return;
}


