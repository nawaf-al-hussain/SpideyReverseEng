// CYS_Manager::Update
// ELF VA: 0xbe7208  (Ghidra address 0xbf7208, image base 0x10000)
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

void il2cpp_CYS_Manager__Update(int param_1)

{
  bool bVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fStack_70;
  float fStack_6c;
  
  iVar12 = *(int *)(param_1 + 0x44) /* this->Container */;
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_70,iVar12,0);
  fVar19 = fStack_70;
  pcVar9 = (char *)(_UNK_00bf77a0 + 0xbf724c /* -> 0x02c1ea47 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf77a4 + 0xbf7264 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar9 = '\x01';
  }
  cVar2 = *(char *)(param_1 + 0x40) /* this->ShowContainer */;
  iVar4 = *(int *)(**(int **)(_UNK_00bf77a8 + 0xbf7278 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  fVar20 = *(float *)(iVar4 + 0x28);
  fVar21 = *(float *)(iVar4 + 0x2c);
  fVar5 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar3 = _UNK_00bf75a4 /* 0x00000000 */;
  pfVar6 = (float *)&UNK_00bf769c;
  fVar18 = 1.0;
  fVar5 = fVar5 * 7.0;
  bVar1 = fVar5 < 0.0;
  if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  if (cVar2 == '\0') {
    pfVar6 = (float *)&UNK_00bf76a0;
  }
  fVar17 = *pfVar6;
  if (bVar1) {
    fVar5 = _UNK_00bf75a4 /* 0x00000000 */;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar12,fVar19 + (fVar17 * fVar20 - fVar19) * fVar5,
             fStack_6c + (fVar17 * fVar21 - fStack_6c) * fVar5,0);
  uVar10 = *(undefined4 *)(param_1 + 0xd8) /* this->SavePanel */;
  cVar2 = *(char *)(param_1 + 0xd4) /* this->ShowSavePanel */;
  fVar5 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar19 = 1.0;
  if (cVar2 == '\0') {
    fVar19 = fVar3;
  }
  il2cpp_CanvasGroupExtensions__LerpTo(uVar10,fVar19,fVar5 * 10.0,0);
  iVar12 = *(int *)(param_1 + 0xd8) /* this->SavePanel */;
  cVar2 = *(char *)(param_1 + 0xd4) /* this->ShowSavePanel */;
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_CanvasGroup__set_interactable(0,cVar2 != '\0',0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar12,cVar2 != '\0',0);
  }
  il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar12,cVar2 != '\0',0);
  iVar12 = *(int *)(param_1 + 0xd8) /* this->SavePanel */;
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
  pcVar9 = (char *)(_UNK_00bf77ac + 0xbf73dc /* -> 0x02c1ead1 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf77b0 + 0xbf73f0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar9 = '\x01';
  }
  piVar14 = *(int **)(_UNK_00bf77b4 + 0xbf7404 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar11 = *(int *)(param_1 + 0xd8) /* this->SavePanel */;
  iVar4 = *(int *)(*piVar14 + 0x5c);
  fVar19 = *(float *)(iVar4 + 0xc);
  fVar5 = *(float *)(iVar4 + 0x10);
  fVar20 = *(float *)(iVar4 + 0x14);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar21 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar11,0);
  bVar1 = fVar21 < 0.0;
  if (1.0 < fVar21) {
    fVar21 = 1.0;
  }
  fVar21 = _UNK_00bf7788 /* 1.2f */ + fVar21 * _UNK_00bf7784 /* -0.1f */;
  if (bVar1) {
    fVar21 = _UNK_00bf7788 /* 1.2f */;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = il2cpp_UnityEngine_Transform__set_localScale
                     (iVar12,fVar19 * fVar21,fVar5 * fVar21,fVar20 * fVar21,0);
  uVar10 = il2cpp_CYS_Manager__UpdatePanel
                     (uVar10,*(undefined4 *)(param_1 + 0x68) /* this->BrushPanel */,*(undefined1 *)(param_1 + 100));
  uVar10 = il2cpp_CYS_Manager__UpdatePanel
                     (uVar10,*(undefined4 *)(param_1 + 0xa8) /* this->EquipAccPanel */,*(undefined1 *)(param_1 + 0xa4) /* this->ShowEquipAccPanel */);
  il2cpp_CYS_Manager__UpdatePanel
            (uVar10,*(undefined4 *)(param_1 + 0xb4) /* this->UnequipAccPanel */,*(undefined1 *)(param_1 + 0xb0) /* this->ShowUnequipAccPanel */);
  iVar12 = *(int *)(param_1 + 0x44) /* this->Container */;
  iVar4 = *(int *)(param_1 + 0x10) /* this->CamControl */;
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_70,iVar12,0);
  fStack_70 = fStack_70 / _UNK_00bf778c /* 1000f */;
  bVar1 = fStack_70 < 0.0;
  if (1.0 < fStack_70) {
    fStack_70 = 1.0;
  }
  fVar19 = 1.0 - fStack_70;
  if (bVar1) {
    fVar19 = 1.0;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar4 + 0x4c) = fVar19;
  fVar21 = _UNK_00bf779c /* 1.06f */;
  fVar20 = _UNK_00bf7798 /* -0.0599999f */;
  fVar5 = _UNK_00bf7794 /* 0.9f */;
  fVar19 = _UNK_00bf7790 /* 0.1f */;
  uVar15 = 0;
  while( true ) {
    iVar12 = *(int *)(param_1 + 0x5c) /* this->Tabs */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar12 + 0xc) <= (int)uVar15) break;
    iVar12 = *(int *)(param_1 + 0x5c) /* this->Tabs */;
    uVar13 = *(uint *)(param_1 + 0x50) /* this->CurrentTab */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar15) {
      thunk_FUN_00a84e94();
    }
    iVar12 = *(int *)(iVar12 + uVar15 * 4 + 0x10);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
      il2cpp_UnityEngine_CanvasGroup__set_interactable(0,uVar15 == uVar13,0);
      thunk_FUN_00a84e44();
    }
    else {
      il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar12,uVar15 == uVar13,0);
    }
    il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar12,uVar15 == uVar13,0);
    fVar7 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
    fVar17 = fVar3;
    if (uVar15 == uVar13) {
      fVar17 = fVar18;
    }
    il2cpp_CanvasGroupExtensions__LerpTo(iVar12,fVar17,fVar7 * 15.0,0);
    if (uVar15 == 4) {
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(piVar14);
        *pcVar9 = '\x01';
      }
      iVar11 = *(int *)(*piVar14 + 0x5c);
      fVar22 = *(float *)(iVar11 + 0xc);
      fVar17 = *(float *)(iVar11 + 0x10);
      fVar7 = *(float *)(iVar11 + 0x14);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar8 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar12,0);
      fVar16 = fVar8;
      if (1.0 < fVar8) {
        fVar16 = fVar18;
      }
      fVar16 = fVar21 + fVar16 * fVar20;
      if (fVar8 < 0.0) {
        fVar16 = fVar21;
      }
    }
    else {
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(piVar14);
        *pcVar9 = '\x01';
      }
      iVar11 = *(int *)(*piVar14 + 0x5c);
      fVar22 = *(float *)(iVar11 + 0xc);
      fVar17 = *(float *)(iVar11 + 0x10);
      fVar7 = *(float *)(iVar11 + 0x14);
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar8 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar12,0);
      fVar16 = fVar8;
      if (1.0 < fVar8) {
        fVar16 = fVar18;
      }
      fVar16 = fVar5 + fVar16 * fVar19;
      if (fVar8 < 0.0) {
        fVar16 = fVar5;
      }
    }
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale
              (iVar4,fVar22 * fVar16,fVar17 * fVar16,fVar7 * fVar16,0);
    uVar15 = uVar15 + 1;
  }
  return;
}


