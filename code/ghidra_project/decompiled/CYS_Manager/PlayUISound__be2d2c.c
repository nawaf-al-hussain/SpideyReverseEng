// CYS_Manager::PlayUISound
// ELF VA: 0xbe2d2c  (Ghidra address 0xbf2d2c, image base 0x10000)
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

void il2cpp_CYS_Manager__PlayUISound(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0xe8) /* this->_uiSFX */;
  iVar6 = *(int *)(param_1 + 0x100) /* this->_uiSource */;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar8 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar8 = *(int *)(iVar8 + param_2 * 4 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_026140c0 + 0x2614010 /* -> 0x02c25854 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02614024 + _UNK_026140c4 /* 0x005192a0 */));
    return;
  }
  if (*(int *)(**(int **)(_UNK_026140d0 + 0x2614050 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
  if (iVar1 == 0) {
    if (*(char *)(_UNK_0261323c + 0x261311c /* -> 0x02c25848 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240 /* 0x00535b90 */));
      return;
    }
    if (iVar6 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02613250 + 0x2613174 /* -> 0x02b21048: string "source" */),0);
    }
    if (iVar8 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02613254 + 0x2613194 /* -> 0x02b384a0: string "clip" */),0);
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *(int *)(iVar6 + 8);
    if (iVar1 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar6,**(undefined4 **)(_UNK_02613258 + 0x26131c4 /* -> 0x02b21048: string "source" */),0);
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar6 = *(int *)(iVar8 + 8);
    if (iVar6 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar8,**(undefined4 **)(_UNK_0261325c + 0x26131f4 /* -> 0x02b384a0: string "clip" */),0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02613260 + 0x2613208 /* -> 0x02c25870 */);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218 /* -> 0x004c200e */);
      *(code **)(_UNK_02613268 + 0x2613228 /* -> 0x02c25870 */) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar1,iVar6,0x3f800000);
    return;
  }
  if (*(int *)(**(int **)(_UNK_026140d4 + 0x2614084 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  uVar2 = **(undefined4 **)(_UNK_026140d8 + 0x26140a4 /* -> 0x02b38ce0: string "PlayOneShot was called with a null AudioClip." */);
  if (*(char *)(_UNK_02625a44 + 0x2625938 /* -> 0x02c25c8d */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0262594c + _UNK_02625a48 /* 0x00507978 */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02625a50 + 0x262596c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02625a54 + 0x2625988 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0262599c + _UNK_02625a58 /* 0x00507928 */));
    return;
  }
  iVar6 = **(int **)(_UNK_02625a50 + 0x262596c /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  if (*(int *)(iVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar7 = *(int **)(*(int *)(iVar6 + 0x5c) + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar6 = *piVar7;
  uVar4 = (uint)*(ushort *)(iVar6 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar6 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02625a5c + 0x26259e0 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar3 = (undefined4 *)(iVar6 + *piVar5 * 8 + 0xd8);
        goto LAB_02625a28;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02625a5c + 0x26259e0 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar7,2,uVar2,puVar3[1]);
  return;
}


