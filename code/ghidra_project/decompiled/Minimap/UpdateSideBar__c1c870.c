// Minimap::UpdateSideBar
// ELF VA: 0xc1c870  (Ghidra address 0xc2c870, image base 0x10000)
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
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_Minimap__UpdateSideBar(int param_1)

{
  undefined1 auVar1 [16];
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  undefined1 auVar17 [12];
  double dVar18;
  undefined1 auVar19 [16];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  pcVar10 = (char *)(_UNK_00c2cc98 + 0xc2c88c /* -> 0x02c1f102 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2cc9c + 0xc2c8a0 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2cca0 + 0xc2c8ac /* -> 0x02b1fa70: string "<size=7>%" */));
    *pcVar10 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c2cca4 + 0xc2c8c4 /* -> 0x02b1d72c: Fuser.Colors_TypeInfo (Fuser_Colors_c*) */);
  uStack_4c = 0;
  iVar5 = *piVar11;
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar5 = *piVar11;
  }
  iVar12 = *(int *)(param_1 + 0xb0) /* this->_sideBarFill */;
  auVar19 = **(undefined1 (**) [16])(iVar5 + 0x5c);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar14 = FLOAT_00c2cc88 /* 0.98g */;
  auVar17 = auVar19._0_12_;
  fVar13 = *(float *)(iVar12 + 0x94);
  if ((fVar13 < FLOAT_00c2cc88 /* 0.98g */ == (NAN(fVar13) || NAN(FLOAT_00c2cc88 /* 0.98g */))) &&
     (fVar13 = *(float *)(param_1 + 0xdc) /* this->_sideBarValue */, fVar13 != 0.5 && fVar13 < 0.5 == NAN(fVar13))) {
    fVar13 = (float)il2cpp_UnityEngine_Time__get_unscaledTime(0);
    fVar6 = (float)floorf(fVar13 * 6.0 * 0.5);
    auVar1 = SIMDExpandImmediate(0,0xf,0x70);
    auVar19 = FloatVectorSub(auVar1,auVar19,2,0x20);
    fVar13 = fVar13 * 6.0 - (fVar6 + fVar6);
    bVar2 = fVar13 < 0.0;
    if (fVar13 != 2.0 && fVar13 < 2.0 == NAN(fVar13)) {
      fVar13 = 2.0;
    }
    fVar13 = fVar13 + -1.0;
    if (bVar2) {
      fVar13 = -1.0;
    }
    fVar13 = 1.0 - ABS(fVar13);
    bVar2 = fVar13 < 0.0;
    if (fVar13 != 1.0 && fVar13 < 1.0 == NAN(fVar13)) {
      fVar13 = 1.0;
    }
    if (bVar2) {
      fVar13 = FLOAT_00c2cc8c /* 0g */;
    }
    auVar1._4_4_ = fVar13;
    auVar1._0_4_ = fVar13;
    auVar1._8_8_ = 0;
    auVar19 = FloatVectorMultiplyAccumulate(auVar19,auVar1 & auVar1 << 0x40,2,0x10);
    auVar17 = auVar19._0_12_;
  }
  piVar11 = *(int **)(param_1 + 0xb0) /* this->_sideBarFill */;
  if (piVar11 == (int *)0x0) {
    thunk_FUN_00a84e44(fVar13);
  }
  (**(code **)(*piVar11 + 0x178))(piVar11,auVar17._0_4_,auVar17._4_4_,auVar17._8_4_);
  iVar5 = *(int *)(param_1 + 0xb0) /* this->_sideBarFill */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar13 = *(float *)(iVar5 + 0x94);
  if ((fVar13 < fVar14 == (NAN(fVar13) || NAN(fVar14))) &&
     (fVar14 = *(float *)(param_1 + 0xdc) /* this->_sideBarValue */, fVar14 != 0.5 && fVar14 < 0.5 == NAN(fVar14))) {
    if (*(char *)(param_1 + 0x124) /* this->_vibrateOnce */ == '\0') {
      iVar5 = il2cpp_InputManager__get_Input(0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_InputManager__LightFeedback(iVar5,0);
      uVar4 = 1;
      goto LAB_00c2ca44;
    }
  }
  else {
    uVar4 = 0;
LAB_00c2ca44:
    *(undefined1 *)(param_1 + 0x124) /* this->_vibrateOnce */ = uVar4;
  }
  fVar6 = *(float *)(param_1 + 0xdc) /* this->_sideBarValue */;
  cVar3 = *(char *)(param_1 + 0xac) /* this->_showSideBar */;
  fVar7 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar13 = FLOAT_00c2cc90 /* 50g */;
  fVar14 = FLOAT_00c2cc8c /* 0g */;
  iVar5 = *(int *)(param_1 + 0xa8) /* this->_sideBar */;
  fVar7 = fVar7 * 4.0;
  fVar15 = 1.0;
  if (cVar3 == '\0') {
    fVar15 = FLOAT_00c2cc8c /* 0g */;
  }
  bVar2 = fVar7 < 0.0;
  if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
    fVar7 = 1.0;
  }
  if (bVar2) {
    fVar7 = FLOAT_00c2cc8c /* 0g */;
  }
  fVar6 = fVar6 + (fVar15 - fVar6) * fVar7;
  *(float *)(param_1 + 0xdc) /* this->_sideBarValue */ = fVar6;
  fVar6 = fVar6 * 2.5;
  bVar2 = fVar6 < 0.0;
  if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
    fVar6 = 1.0;
  }
  if (bVar2) {
    fVar6 = fVar14;
  }
  if (fVar6 < 0.0) {
    fVar6 = fVar14;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&uStack_48,0,0);
    uVar9 = uStack_44;
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&uStack_48,iVar5,0);
    uVar9 = uStack_44;
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar5,fVar13 - fVar6 * fVar13,uVar9,0);
  iVar5 = *(int *)(param_1 + 0xb0) /* this->_sideBarFill */;
  piVar11 = *(int **)(param_1 + 0xb4) /* this->_percentage */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar14 = FLOAT_00c2cc94 /* 100g */;
  fVar13 = *(float *)(iVar5 + 0x94);
  pcVar10 = (char *)(_UNK_00c2cca8 + 0xc2cb48 /* -> 0x02c1ead4 */);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2ccac + 0xc2cb5c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar10 = '\x01';
  }
  fVar13 = fVar13 * fVar14;
  if (*(int *)(**(int **)(_UNK_00c2ccb0 + 0xc2cb74 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  dVar16 = (double)fVar13;
  dVar18 = (double)modf(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20),&uStack_48);
  if (NAN(fVar13)) {
    if (dVar18 != -0.5) {
      dVar16 = (double)ceil(SUB84(dVar16 + -0.5,0),(int)((ulonglong)(dVar16 + -0.5) >> 0x20));
      goto LAB_00c2cc10;
    }
    dVar16 = -1.0;
  }
  else {
    if (dVar18 != 0.5) {
      dVar16 = (double)floor(SUB84(dVar16 + 0.5,0),(int)((ulonglong)(dVar16 + 0.5) >> 0x20));
      goto LAB_00c2cc10;
    }
    dVar16 = 1.0;
  }
  uVar8 = FUN_00b05754(uStack_48,uStack_44);
  dVar16 = (double)CONCAT44(uStack_44,uStack_48) + dVar16;
  if ((uVar8 & 1) == 0) {
    dVar16 = (double)CONCAT44(uStack_44,uStack_48);
  }
LAB_00c2cc10:
  uStack_4c = (undefined4)(longlong)dVar16;
  if (dVar16 == DOUBLE_00c2cc80) {
    uStack_4c = 0x80000000;
  }
  uVar9 = il2cpp_System_Int32__ToString(&uStack_4c,0);
  uVar9 = il2cpp_System_String__Concat(uVar9,**(undefined4 **)(_UNK_00c2ccb4 + 0xc2cc48 /* -> 0x02b1fa70: string "<size=7>%" */),0);
  if (piVar11 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar11 + 0x2b0))(piVar11,uVar9,*(undefined4 *)(*piVar11 + 0x2b4));
  return;
}


