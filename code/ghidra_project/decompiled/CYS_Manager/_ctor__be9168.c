// CYS_Manager::.ctor
// ELF VA: 0xbe9168  (Ghidra address 0xbf9168, image base 0x10000)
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

int il2cpp_CYS_Manager___ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00bf92d0 + 0xbf917c /* -> 0x02c1ef7a */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92d4 + 0xbf9190 /* -> 0x02b1f464: MethodInfo Method$System.Collections.Generic.List<GameObject>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92d8 + 0xbf919c /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92dc + 0xbf91a8 /* -> 0x02b1def4: MethodInfo Method$System.Collections.Generic.List<Texture2D>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92e0 + 0xbf91b4 /* -> 0x02b1def8: System.Collections.Generic.List<Texture2D>_TypeInfo (System_Collections_Generic_List_Texture2D__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92e4 + 0xbf91c0 /* -> 0x02b1f468: System.Collections.Generic.List<GameObject>_TypeInfo (System_Collections_Generic_List_GameObject__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf92e8 + 0xbf91cc /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
    *pcVar3 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf92ec + 0xbf91e0 /* -> 0x02b1def8: System.Collections.Generic.List<Texture2D>_TypeInfo (System_Collections_Generic_List_Texture2D__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00bf92f0 + 0xbf91f4 /* -> 0x02b1def4: MethodInfo Method$System.Collections.Generic.List<Texture2D>..ctor() */));
  *(undefined4 *)(param_1 + 0x78) /* this->AllBrushes */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x78) /* this->AllBrushes */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf92f4 + 0xbf9218 /* -> 0x02b1da78: System.Collections.Generic.List<string>_TypeInfo (System_Collections_Generic_List_string__c*) */));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,**(undefined4 **)(_UNK_00bf92f8 + 0xbf922c /* -> 0x02b1da74: MethodInfo Method$System.Collections.Generic.List<string>..ctor() */));
  *(undefined4 *)(param_1 + 0x7c) /* this->BrushPath */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x7c) /* this->BrushPath */,uVar1);
  puVar4 = *(undefined4 **)(_UNK_00bf92fc + 0xbf9250 /* -> 0x02b1f468: System.Collections.Generic.List<GameObject>_TypeInfo (System_Collections_Generic_List_GameObject__c*) */);
  uVar1 = thunk_FUN_00a7e24c(*puVar4);
  puVar5 = *(undefined4 **)(_UNK_00bf9300 + 0xbf9264 /* -> 0x02b1f464: MethodInfo Method$System.Collections.Generic.List<GameObject>..ctor() */);
  il2cpp_System_Collections_Generic_List_object____ctor(uVar1,*puVar5);
  *(undefined4 *)(param_1 + 0x80) /* this->BrushObject */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x80) /* this->BrushObject */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_System_Collections_Generic_List_object____ctor(uVar1,*puVar5);
  *(undefined4 *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x8c) /* this->EquipedAccessoriesObject */,uVar1);
  uVar1 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_System_Collections_Generic_List_object____ctor(uVar1,*puVar5);
  *(undefined4 *)(param_1 + 0x108) /* this->_createdAccessoryInstances */ = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x108) /* this->_createdAccessoryInstances */,uVar1);
  if (*(char *)(_UNK_0266bea0 + 0x266be58 /* -> 0x02c26663 */) == '\0') {
    iVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4 /* 0x004c133c */),0,extraout_r2,extraout_r3,
                         unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    return iVar2;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar2 = thunk_FUN_00a98308();
    return iVar2;
  }
  return param_1;
}


