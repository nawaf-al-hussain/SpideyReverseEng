// Minimap::Update
// ELF VA: 0xc1bb2c  (Ghidra address 0xc2bb2c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Minimap) ----
//   Minimap+0x10  _hideMinimap
//   Minimap+0x14  _deathScreen
//   Minimap+0x18  _rightControlsRoot
//   Minimap+0x1c  _hideRightControls
//   Minimap+0x20  _movementControls
//   Minimap+0x24  _combatControls
//   Minimap+0x28  ControlsOpacity
//   Minimap+0x2c  _zipUpButton
//   Minimap+0x30  _swingRunButton
//   Minimap+0x34  _jumpButton
//   Minimap+0x38  _zipPointButton
//   Minimap+0x3c  _swingSprite
//   Minimap+0x40  _runSprite
//   Minimap+0x44  _actionButton
//   Minimap+0x48  _actionSprites
//   Minimap+0x4c  currentActionIndex
//   Minimap+0x50  _dashAttackButton
//   Minimap+0x54  _comboTxt
//   Minimap+0x58  _comboColor
//   Minimap+0x5c  _comboWarning
//   Minimap+0x60  _comboSize
//   Minimap+0x64  _comboT
//   Minimap+0x68  _damagePulse
//   Minimap+0x6c  _heartPulse
//   Minimap+0x70  _pauseButton
//   Minimap+0x74  _showPauseButton
//   Minimap+0x78  _pauseIni
//   Minimap+0x80  _pauseHide
//   Minimap+0x88  objective_container
//   Minimap+0x8c  objective_title
//   Minimap+0x90  objective_description
//   Minimap+0x94  objective_icon
//   Minimap+0x98  _showObjective
//   Minimap+0x9c  objective_cooldown
//   Minimap+0xa0  _waypointPanel
//   Minimap+0xa4  _minimapRoot
//   Minimap+0xa8  _sideBar
//   Minimap+0xac  _showSideBar
//   Minimap+0xb0  _sideBarFill
//   Minimap+0xb4  _percentage
//   Minimap+0xb8  _pointCrosshair
//   Minimap+0xbc  _renderer
//   Minimap+0xc0  _legendsCanvas
//   Minimap+0xc4  _legendsButton
//   Minimap+0xc8  _showLegends
//   Minimap+0xcc  minimapVideoPlayer
//   Minimap+0xd0  minimapClips
//   Minimap+0xd4  minimapPlayerTimer
//   Minimap+0xd8  minimapPlayerIndex
//   Minimap+0xdc  _sideBarValue
//   Minimap+0xe0  _camera
//   Minimap+0xe4  _pointVisible
//   Minimap+0xe8  _pointPoint
//   Minimap+0xf4  _zoom
//   Minimap+0xf8  _w
//   Minimap+0xfc  _fuserState
//   Minimap+0x100  _fuser
//   Minimap+0x104  _skills
//   Minimap+0x108  _currentObjective
//   Minimap+0x10c  screenCentre
//   Minimap+0x118  screenBounds
//   Minimap+0x124  _vibrateOnce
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

void il2cpp_Minimap__Update(int param_1)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  char *pcVar9;
  byte bVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  char cVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  pcVar9 = (char *)(_UNK_00c2c834 + 0xc2bb4c /* -> 0x02c1f0fd */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2c838 + 0xc2bb60 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2c83c + 0xc2bb6c /* -> 0x02b1d654: string "Speed" */));
    *pcVar9 = '\x01';
  }
  il2cpp_Minimap__UpdateSideBar(param_1);
  puVar11 = (undefined4 *)(param_1 + 0xe0) /* this->_camera */;
  uVar15 = *puVar11;
  if (*(int *)(**(int **)(_UNK_00c2c840 + 0xc2bb8c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar15,0,0);
  if (iVar3 != 0) {
    uVar15 = il2cpp_UnityEngine_Camera__get_main(0);
    *puVar11 = uVar15;
    thunk_FUN_00aada6c(puVar11,uVar15);
  }
  if (-1 < *(int *)(param_1 + 0xd8) /* this->minimapPlayerIndex */) {
    fVar22 = *(float *)(param_1 + 0xd4) /* this->minimapPlayerTimer */;
    fVar4 = (float)il2cpp_UnityEngine_Time__get_time(0);
    iVar3 = *(int *)(param_1 + 0xcc) /* this->minimapVideoPlayer */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive
              (iVar3,fVar22 != fVar4 && fVar22 < fVar4 == (NAN(fVar22) || NAN(fVar4)),0);
    if (fVar22 == fVar4 || fVar22 < fVar4 != (NAN(fVar22) || NAN(fVar4))) {
      *(undefined4 *)(param_1 + 0xd8) /* this->minimapPlayerIndex */ = 0xffffffff;
    }
  }
  iVar3 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  pcVar9 = (char *)(_UNK_00c2c844 + 0xc2bc74 /* -> 0x02c1ea4a */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2c848 + 0xc2bc88 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar9 = '\x01';
  }
  piVar18 = *(int **)(_UNK_00c2c84c + 0xc2bca4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  iVar5 = *(int *)(*piVar18 + 0x5c);
  fVar23 = *(float *)(iVar5 + 0x4c) * FLOAT_00c2bcf0 /* 200g */;
  fVar22 = *(float *)(iVar5 + 0x50) * FLOAT_00c2bcf0 /* 200g */;
  fVar25 = *(float *)(iVar5 + 0x48) * FLOAT_00c2bcf0 /* 200g */;
  fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__Rotate(iVar3,fVar25 * fVar4,fVar23 * fVar4,fVar22 * fVar4,0);
  iVar3 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar23 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar3,0);
  cVar14 = *(char *)(param_1 + 0xe4) /* this->_pointVisible */;
  fVar25 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar4 = FLOAT_00c2bcf4 /* 0g */;
  fVar25 = fVar25 * 12.0;
  fVar22 = 1.0;
  if (cVar14 == '\0') {
    fVar22 = FLOAT_00c2bcf4 /* 0g */;
  }
  fVar21 = fVar25;
  if (fVar25 != 1.0 && fVar25 < 1.0 == NAN(fVar25)) {
    fVar21 = 1.0;
  }
  if (fVar25 < 0.0) {
    fVar21 = FLOAT_00c2bcf4 /* 0g */;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar3,fVar23 + (fVar22 - fVar23) * fVar21,0);
  iVar3 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  pcVar9 = (char *)(_UNK_00c2c850 + 0xc2bdcc /* -> 0x02c1ead1 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2c854 + 0xc2bde0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar9 = '\x01';
  }
  iVar16 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  iVar5 = *(int *)(*piVar18 + 0x5c);
  fVar22 = *(float *)(iVar5 + 0xc);
  fVar23 = *(float *)(iVar5 + 0x10);
  fVar25 = *(float *)(iVar5 + 0x14);
  if (iVar16 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar6 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar16,0);
  fVar24 = 1.0;
  fVar21 = fVar6;
  if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
    fVar21 = fVar24;
  }
  fVar21 = fVar21 * -0.5 + 1.5;
  if (fVar6 < 0.0) {
    fVar21 = 1.5;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale
            (iVar3,fVar22 * fVar21,fVar23 * fVar21,fVar25 * fVar21,0);
  iVar3 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar22 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar3,0);
  if (fVar22 != FLOAT_00c2c258 /* 0.02g */ && fVar22 < FLOAT_00c2c258 /* 0.02g */ == (NAN(fVar22) || NAN(FLOAT_00c2c258 /* 0.02g */))) {
    iVar3 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    iVar5 = *(int *)(param_1 + 0xe0) /* this->_camera */;
    uVar17 = *(undefined4 *)(param_1 + 0xe8) /* this->_pointPoint */;
    uVar19 = *(undefined4 *)(param_1 + 0xec);
    uVar15 = *(undefined4 *)(param_1 + 0xf0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Camera__WorldToScreenPoint(&uStack_78,iVar5,uVar17,uVar19,uVar15,0);
    uVar15 = (float)uStack_78;
    uVar17 = uStack_78._4_4_;
    uVar19 = (undefined4)uStack_70;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position(iVar3,uVar15,uVar17,uVar19,0);
  }
  iVar3 = *(int *)(param_1 + 0xc0) /* this->_legendsCanvas */;
  *(undefined1 *)(param_1 + 0xe4) /* this->_pointVisible */ = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&uStack_78,iVar3,0);
  fVar22 = (float)uStack_78;
  pcVar9 = (char *)(_UNK_00c2c858 + 0xc2bf7c /* -> 0x02c1ea47 */);
  fVar23 = uStack_78._4_4_;
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2c85c + 0xc2bf94 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar9 = '\x01';
  }
  piVar18 = *(int **)(_UNK_00c2c860 + 0xc2bfa8 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */);
  cVar14 = *(char *)(param_1 + 200);
  iVar5 = *(int *)(*piVar18 + 0x5c);
  fVar21 = *(float *)(iVar5 + 0x28);
  fVar6 = *(float *)(iVar5 + 0x2c);
  fVar25 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  pfVar7 = (float *)&UNK_00c2c2b8;
  fVar25 = fVar25 * 8.0;
  bVar1 = fVar25 < 0.0;
  if (fVar25 != 1.0 && fVar25 < 1.0 == NAN(fVar25)) {
    fVar25 = 1.0;
  }
  if (cVar14 == '\0') {
    pfVar7 = (float *)&UNK_00c2c2bc;
  }
  fVar20 = *pfVar7;
  if (bVar1) {
    fVar25 = fVar4;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar3,fVar22 + (fVar20 * fVar21 - fVar22) * fVar25,
             fVar23 + (fVar20 * fVar6 - fVar23) * fVar25,0);
  iVar3 = *(int *)(param_1 + 0xc4) /* this->_legendsButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  iVar5 = *(int *)(param_1 + 0xc4) /* this->_legendsButton */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar5,0);
  uVar2 = uStack_78;
  puVar11 = (undefined4 *)&UNK_00c2c4a0;
  if (*(char *)(param_1 + 200) == '\0') {
    puVar11 = (undefined4 *)&UNK_00c2c4a4;
  }
  uStack_88 = 0;
  uStack_80 = CONCAT44(uStack_80._4_4_,*puVar11);
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
  fVar22 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  uStack_88 = uStack_78;
  uStack_80 = uStack_70;
  uStack_78 = uVar2;
  il2cpp_UnityEngine_Quaternion__Internal_Lerp(&uStack_98,&uStack_78,&uStack_88,fVar22 * 8.0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar3,uStack_98,uStack_94,uStack_90,uStack_8c,0);
  iVar5 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  iVar3 = iVar5;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  }
  bVar10 = 1;
  if (*(int *)(iVar5 + 0x10) != 0x20) {
    iVar5 = iVar3;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      iVar5 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    }
    bVar10 = *(byte *)(iVar3 + 0x59);
    iVar3 = iVar5;
  }
  if (bVar10 != 0) {
    bVar10 = 1;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar3 + 0x20) == '\0') {
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x15) != '\0') {
      bVar10 = 0;
    }
  }
  else {
    bVar10 = 0;
  }
  iVar3 = *(int *)(param_1 + 0x24) /* this->_combatControls */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,bVar10,0);
  iVar3 = *(int *)(param_1 + 0x20) /* this->_movementControls */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,bVar10 ^ 1,0);
  iVar5 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  iVar3 = iVar5;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  }
  iVar16 = iVar3;
  if (*(char *)(iVar5 + 0x21) == '\0') {
LAB_00c2c298:
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar16 + 0x10) == 4) goto LAB_00c2c2b0;
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar11 = (undefined4 *)(param_1 + 0x40) /* this->_runSprite */;
    if (*(char *)(iVar3 + 0x15) == '\0') {
      puVar11 = (undefined4 *)(param_1 + 0x3c) /* this->_swingSprite */;
    }
  }
  else {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      iVar16 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    }
    if (*(char *)(iVar3 + 0x23) != '\0') goto LAB_00c2c298;
    iVar3 = iVar16;
    if (iVar16 == 0) {
      thunk_FUN_00a84e44();
      iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    }
    piVar12 = (int *)(iVar16 + 0x10);
    iVar16 = iVar3;
    if (*piVar12 != 1) goto LAB_00c2c298;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 0x40) != '\0') {
      iVar16 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
      goto LAB_00c2c298;
    }
LAB_00c2c2b0:
    puVar11 = (undefined4 *)(param_1 + 0x40) /* this->_runSprite */;
  }
  iVar3 = *(int *)(param_1 + 0x30) /* this->_swingRunButton */;
  uVar15 = *puVar11;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar3,uVar15,0);
  iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  iVar5 = *(int *)(param_1 + 0x34) /* this->_jumpButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar14 = *(char *)(iVar3 + 0x15);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar5,cVar14 == '\0',0);
  iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  iVar5 = *(int *)(param_1 + 0x38) /* this->_zipPointButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar14 = *(char *)(iVar3 + 0x15);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar5,cVar14 == '\0',0);
  iVar3 = *(int *)(param_1 + 0x100) /* this->_fuser */;
  *(undefined4 *)(param_1 + 0x4c) /* this->currentActionIndex */ = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x3c);
  piVar12 = *(int **)(_UNK_00c2c864 + 0xc2c3a0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar15 = *(undefined4 *)(iVar3 + 0x4c);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar15,0,0);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar3 + 100) == '\0') goto LAB_00c2c3f8;
  }
  *(undefined4 *)(param_1 + 0x4c) /* this->currentActionIndex */ = 2;
LAB_00c2c3f8:
  iVar3 = *(int *)(param_1 + 0x100) /* this->_fuser */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x3c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar15 = *(undefined4 *)(iVar3 + 0x38);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar15,0,0);
  iVar5 = *(int *)(param_1 + 0x44) /* this->_actionButton */;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x4c) /* this->currentActionIndex */ = 1;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
  iVar5 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar5 + 0x15) == '\0') {
    cVar14 = '\x01';
  }
  else {
    iVar5 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    cVar14 = *(char *)(iVar5 + 100);
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (cVar14 != '\0') {
    cVar14 = '\x01';
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,cVar14,0);
  iVar3 = *(int *)(param_1 + 0x48) /* this->_actionSprites */;
  iVar5 = *(int *)(param_1 + 0x44) /* this->_actionButton */;
  uVar13 = *(uint *)(param_1 + 0x4c) /* this->currentActionIndex */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar13) {
    thunk_FUN_00a84e94();
  }
  uVar15 = *(undefined4 *)(iVar3 + uVar13 * 4 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar17 = 0;
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar5,uVar15,0);
  iVar3 = *(int *)(param_1 + 0x104) /* this->_skills */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar3 + 0x1c)) {
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0x10) == 4) {
      iVar3 = *(int *)(param_1 + 0x100) /* this->_fuser */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar17 = 0;
      fVar22 = (float)il2cpp_UnityEngine_Animator__GetFloat
                                (iVar3,**(undefined4 **)(_UNK_00c2c868 + 0xc2c58c /* -> 0x02b1d654: string "Speed" */),0);
      if (fVar22 != FLOAT_00c2c828 /* 0.85g */ &&
          fVar22 < FLOAT_00c2c828 /* 0.85g */ == (NAN(fVar22) || NAN(FLOAT_00c2c828 /* 0.85g */))) {
        uVar17 = 1;
      }
    }
  }
  iVar3 = *(int *)(param_1 + 0x2c) /* this->_zipUpButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,uVar17,0);
  iVar3 = *(int *)(param_1 + 0x100) /* this->_fuser */;
  iVar5 = *(int *)(param_1 + 0x50) /* this->_dashAttackButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x48);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar23 = 1.0 - *(float *)(iVar3 + 0x38);
  fVar22 = fVar23;
  if (fVar23 != 1.0 && fVar23 < 1.0 == NAN(fVar23)) {
    fVar22 = fVar24;
  }
  if (fVar23 < 0.0) {
    fVar22 = fVar4;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_fillAmount(iVar5,fVar22,0);
  iVar3 = *(int *)(param_1 + 0x70) /* this->_pauseButton */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&uStack_78,iVar3,0);
  fVar22 = (float)uStack_78;
  fVar23 = uStack_78._4_4_;
  if ((*(char *)(param_1 + 0x74) /* this->_showPauseButton */ == '\0') || (*(char *)(param_1 + 0x98) /* this->_showObjective */ != '\0')) {
    pfVar7 = (float *)(param_1 + 0x84);
    pfVar8 = (float *)(param_1 + 0x80) /* this->_pauseHide */;
  }
  else {
    pfVar7 = (float *)(param_1 + 0x7c);
    pfVar8 = (float *)(param_1 + 0x78) /* this->_pauseIni */;
  }
  fVar20 = *pfVar7;
  fVar6 = *pfVar8;
  fVar21 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar21 = fVar21 * 9.0;
  fVar25 = fVar21;
  if (fVar21 != 1.0 && fVar21 < 1.0 == NAN(fVar21)) {
    fVar25 = fVar24;
  }
  if (fVar21 < 0.0) {
    fVar25 = fVar4;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar3,fVar22 + (fVar6 - fVar22) * fVar25,fVar23 + (fVar20 - fVar23) * fVar25,0);
  iVar3 = *(int *)(param_1 + 0x88) /* this->objective_container */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&uStack_78,iVar3,0);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2c86c + 0xc2c728 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar9 = '\x01';
  }
  cVar14 = *(char *)(param_1 + 0x98) /* this->_showObjective */;
  iVar5 = *(int *)(*piVar18 + 0x5c);
  fVar23 = *(float *)(iVar5 + 0x28);
  fVar25 = *(float *)(iVar5 + 0x2c);
  fVar22 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  pfVar7 = (float *)&UNK_00c2c82c;
  fVar22 = fVar22 * 4.0;
  bVar1 = fVar22 < 0.0;
  if (fVar22 != 1.0 && fVar22 < 1.0 == NAN(fVar22)) {
    fVar22 = 1.0;
  }
  if (cVar14 == '\0') {
    pfVar7 = (float *)&UNK_00c2c830;
  }
  fVar21 = *pfVar7;
  if (bVar1) {
    fVar22 = fVar4;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar3,(float)uStack_78 + (fVar21 * fVar23 - (float)uStack_78) * fVar22,
             uStack_78._4_4_ + (fVar21 * fVar25 - uStack_78._4_4_) * fVar22,0);
  if (*(char *)(param_1 + 0x98) /* this->_showObjective */ != '\0') {
    fVar22 = *(float *)(param_1 + 0x9c) /* this->objective_cooldown */;
    fVar4 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
    fVar22 = fVar22 - fVar4;
    *(float *)(param_1 + 0x9c) /* this->objective_cooldown */ = fVar22;
    if (fVar22 <= 0.0) {
      *(undefined1 *)(param_1 + 0x98) /* this->_showObjective */ = 0;
    }
    else {
      fVar4 = (float)il2cpp_UnityEngine_Time__get_timeScale(0);
      if (fVar4 == 0.0) {
        *(undefined1 *)(param_1 + 0x98) /* this->_showObjective */ = 0;
      }
    }
  }
  return;
}


