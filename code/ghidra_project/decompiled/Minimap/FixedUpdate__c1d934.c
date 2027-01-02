// Minimap::FixedUpdate
// ELF VA: 0xc1d934  (Ghidra address 0xc2d934, image base 0x10000)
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

void il2cpp_Minimap__FixedUpdate(int param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar4 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar8 = *(float *)(iVar4 + 0x5c);
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    uVar5 = 0;
    if (FLOAT_00c2dd20 /* 0.95g */ <= *(float *)(param_1 + 100)) goto LAB_00c2dcd8;
  }
  fVar11 = *(float *)(param_1 + 0x60) /* this->_comboSize */;
  fVar2 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  fVar8 = FLOAT_00c2dd24 /* 0g */;
  iVar4 = *(int *)(param_1 + 0x54) /* this->_comboTxt */;
  fVar2 = fVar2 * 8.0;
  fVar9 = fVar2;
  if (fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2)) {
    fVar9 = 1.0;
  }
  if (fVar2 < 0.0) {
    fVar9 = FLOAT_00c2dd24 /* 0g */;
  }
  *(float *)(param_1 + 0x60) /* this->_comboSize */ = fVar11 + (1.0 - fVar11) * fVar9;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_TMPro_TMP_Text__get_transform(iVar4,0);
  pcVar6 = (char *)(_UNK_00c2dd30 + 0xc2d9ec /* -> 0x02c1ead1 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2dd34 + 0xc2da00 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00c2dd38 + 0xc2da18 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
  fVar9 = *(float *)(param_1 + 0x60) /* this->_comboSize */;
  iVar3 = *(int *)(*piVar7 + 0x5c);
  fVar11 = *(float *)(iVar3 + 0x10);
  fVar10 = *(float *)(iVar3 + 0x14);
  fVar2 = *(float *)(iVar3 + 0xc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar4,fVar2 * fVar9,fVar11 * fVar9,fVar10 * fVar9,0);
  iVar4 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  fVar9 = *(float *)(param_1 + 100);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar10 = *(float *)(iVar4 + 0x5c);
  fVar11 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  iVar4 = *(int *)(param_1 + 0xfc) /* this->_fuserState */;
  fVar11 = fVar11 * 8.0;
  fVar2 = 1.0;
  if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
    fVar2 = fVar8;
  }
  fVar10 = fVar11;
  if (fVar11 != 1.0 && fVar11 < 1.0 == NAN(fVar11)) {
    fVar10 = 1.0;
  }
  if (fVar11 < 0.0) {
    fVar10 = fVar8;
  }
  *(float *)(param_1 + 100) = fVar9 + (fVar2 - fVar9) * fVar10;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0x5c) /* this->_comboWarning */;
  fVar2 = *(float *)(iVar4 + 0x5c) / -10.0 + 1.0;
  fVar9 = fVar2;
  if (fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2)) {
    fVar9 = 1.0;
  }
  if (fVar2 < 0.0) {
    fVar9 = fVar8;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar8 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar3,fVar9,0);
  fVar9 = (float)il2cpp_UnityEngine_Time__get_fixedTime(0);
  fVar2 = (float)floorf(fVar9 * 7.0 * 0.25);
  iVar4 = *(int *)(param_1 + 0x54) /* this->_comboTxt */;
  fVar9 = fVar9 * 7.0 - fVar2 * 4.0;
  bVar1 = fVar9 < 0.0;
  if (fVar9 != 4.0 && fVar9 < 4.0 == NAN(fVar9)) {
    fVar9 = 4.0;
  }
  fVar9 = fVar9 + -2.0;
  if (bVar1) {
    fVar9 = -2.0;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_TMPro_TMP_Text__get_rectTransform(iVar4,0);
  pcVar6 = (char *)(_UNK_00c2dd3c + 0xc2db9c /* -> 0x02c1ea4d */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2dd40 + 0xc2dbb0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  fVar10 = *(float *)(*(int *)(*piVar7 + 0x5c) + 0x40) * FLOAT_00c2dd28 /* -100g */;
  fVar2 = *(float *)(*(int *)(*piVar7 + 0x5c) + 0x3c) * FLOAT_00c2dd28 /* -100g */;
  fVar11 = *(float *)(param_1 + 100);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_RectTransform__set_anchoredPosition(iVar4,fVar2 * fVar11,fVar10 * fVar11,0);
  iVar4 = *(int *)(param_1 + 0x54) /* this->_comboTxt */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_TMPro_TMP_Text__get_rectTransform(iVar4,0);
  pcVar6 = (char *)(_UNK_00c2dd44 + 0xc2dc54 /* -> 0x02c1ea4a */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2dd48 + 0xc2dc68 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  iVar3 = *(int *)(*piVar7 + 0x5c);
  fVar2 = *(float *)(iVar3 + 0x48);
  fVar8 = *(float *)(param_1 + 100) * FLOAT_00c2dd2c /* -65g */ + fVar8 * 15.0 * ((2.0 - ABS(fVar9)) + -1.0);
  fVar9 = *(float *)(iVar3 + 0x4c);
  fVar11 = *(float *)(iVar3 + 0x50);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar4,fVar2 * fVar8,fVar9 * fVar8,fVar11 * fVar8,0);
  uVar5 = 1;
LAB_00c2dcd8:
  iVar4 = *(int *)(param_1 + 0x54) /* this->_comboTxt */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar6 = (char *)(_UNK_02670bb0 + 0x2670b34 /* -> 0x02c26698 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_02670bb4 + 0x2670b48 /* -> 0x02b39558: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<GameObject>() */),uVar5,0);
    *pcVar6 = '\x01';
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar4 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar4,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80 /* -> 0x02c266d4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90 /* -> 0x004cdf97 */);
    *(code **)(_UNK_02670bc0 + 0x2670ba0 /* -> 0x02c266d4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,uVar5);
  return;
}


