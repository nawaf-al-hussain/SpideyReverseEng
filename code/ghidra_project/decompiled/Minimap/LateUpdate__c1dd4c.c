// Minimap::LateUpdate
// ELF VA: 0xc1dd4c  (Ghidra address 0xc2dd4c, image base 0x10000)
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

void il2cpp_Minimap__LateUpdate(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_68;
  float fStack_64;
  
  pcVar9 = (char *)(_UNK_00c2e07c + 0xc2dd68 /* -> 0x02c1eaca */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2e080 + 0xc2dd7c /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar9 = '\x01';
  }
  piVar13 = *(int **)(_UNK_00c2e084 + 0xc2dd90 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */);
  iVar4 = *(int *)(*piVar13 + 0x5c);
  fVar10 = *(float *)(iVar4 + 8);
  fVar11 = *(float *)(iVar4 + 0xc);
  fVar16 = FLOAT_00c2e064 /* 200g */;
  if (*(char *)(param_1 + 0x10) /* this->_hideMinimap */ == '\0') {
    iVar4 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    pfVar8 = (float *)&UNK_00c2e068;
    if (*(char *)(iVar4 + 0x15) == '\0') {
      pfVar8 = (float *)&UNK_00c2e06c;
    }
    fVar16 = *pfVar8;
  }
  fVar2 = FLOAT_00c2e070 /* 0g */;
  fVar15 = *(float *)(param_1 + 0xdc) /* this->_sideBarValue */;
  fVar7 = fVar15;
  if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
    fVar7 = 1.0;
  }
  iVar4 = *(int *)(param_1 + 0xa4) /* this->_minimapRoot */;
  fVar7 = FLOAT_00c2e070 /* 0g */ + fVar7 * 10.0;
  if (fVar15 < 0.0) {
    fVar7 = FLOAT_00c2e070 /* 0g */;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_68,iVar4,0);
  fVar3 = fStack_64;
  fVar15 = fStack_68;
  fVar5 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  fVar5 = fVar5 * 8.0;
  fVar14 = fVar5;
  if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
    fVar14 = 1.0;
  }
  if (fVar5 < 0.0) {
    fVar14 = fVar2;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar4,fVar15 + ((fVar16 * fVar10 - fVar7) - fVar15) * fVar14,
             fVar3 + (fVar16 * fVar11 - fVar3) * fVar14,0);
  iVar4 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  pcVar9 = (char *)(_UNK_00c2e088 + 0xc2dec8 /* -> 0x02c1ead1 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2e08c + 0xc2dedc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar9 = '\x01';
  }
  iVar12 = *(int *)(param_1 + 0xb8) /* this->_pointCrosshair */;
  iVar6 = *(int *)(**(int **)(_UNK_00c2e090 + 0xc2def0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar16 = *(float *)(iVar6 + 0xc);
  fVar10 = *(float *)(iVar6 + 0x10);
  fVar11 = *(float *)(iVar6 + 0x14);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar7 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar12,0);
  bVar1 = fVar7 < 0.0;
  if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
    fVar7 = 1.0;
  }
  fVar7 = fVar7 * -0.5 + 1.5;
  if (bVar1) {
    fVar7 = 1.5;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar4,fVar16 * fVar7,fVar10 * fVar7,fVar11 * fVar7,0)
  ;
  fVar16 = FLOAT_00c2e074 /* 250g */;
  fVar10 = FLOAT_00c2e078 /* -250g */;
  if (*(char *)(param_1 + 0x1c) /* this->_hideRightControls */ == '\0') {
    pcVar9 = (char *)(_UNK_00c2e094 + 0xc2dfac /* -> 0x02c1ea4e */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2e098 + 0xc2dfc0 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
      *pcVar9 = '\x01';
    }
    pfVar8 = *(float **)(*piVar13 + 0x5c);
    fVar16 = *pfVar8;
    fVar10 = pfVar8[1];
  }
  iVar4 = *(int *)(param_1 + 0x18) /* this->_rightControlsRoot */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__get_anchoredPosition(&fStack_68,iVar4,0);
  fVar11 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar11 = fVar11 * 8.0;
  fVar7 = fVar11;
  if (fVar11 != 1.0 && fVar11 < 1.0 == NAN(fVar11)) {
    fVar7 = 1.0;
  }
  if (fVar11 < 0.0) {
    fVar7 = fVar2;
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition
            (iVar4,fStack_68 + (fVar16 - fStack_68) * fVar7,fStack_64 + (fVar10 - fStack_64) * fVar7
             ,0);
  return;
}


