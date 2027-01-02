// PhotoModeCamera::Movement
// ELF VA: 0xb1f230  (Ghidra address 0xb2f230, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (PhotoModeCamera) ----
//   PhotoModeCamera+0x0  <IsActive>k__BackingField
//   PhotoModeCamera+0x10  _speed
//   PhotoModeCamera+0x14  _fastMultiplier
//   PhotoModeCamera+0x18  _radius
//   PhotoModeCamera+0x1c  _maxDistance
//   PhotoModeCamera+0x20  _collision
//   PhotoModeCamera+0x24  _mouseSensitivity
//   PhotoModeCamera+0x28  _touchSensitivity
//   PhotoModeCamera+0x2c  _pitchClamp
//   PhotoModeCamera+0x30  _rotationSmooth
//   PhotoModeCamera+0x34  _maxRoll
//   PhotoModeCamera+0x38  _rollSpeed
//   PhotoModeCamera+0x3c  _fovRange
//   PhotoModeCamera+0x44  _fovSpeed
//   PhotoModeCamera+0x48  _poses
//   PhotoModeCamera+0x4c  _poseNullState
//   PhotoModeCamera+0x50  _ui
//   PhotoModeCamera+0x54  _controlsGroup
//   PhotoModeCamera+0x58  _exitButton
//   PhotoModeCamera+0x5c  _resetButton
//   PhotoModeCamera+0x60  _hideUIButton
//   PhotoModeCamera+0x64  _snapButton
//   PhotoModeCamera+0x68  _hint
//   PhotoModeCamera+0x6c  _panel
//   PhotoModeCamera+0x70  _panelToggle
//   PhotoModeCamera+0x74  _panelToggleIcon
//   PhotoModeCamera+0x78  _tabButtons
//   PhotoModeCamera+0x7c  _tabPages
//   PhotoModeCamera+0x80  _fovSlider
//   PhotoModeCamera+0x84  _rollSlider
//   PhotoModeCamera+0x88  _logoPrev
//   PhotoModeCamera+0x8c  _logoNext
//   PhotoModeCamera+0x90  _logoText
//   PhotoModeCamera+0x94  _logo
//   PhotoModeCamera+0x98  _logoMargin
//   PhotoModeCamera+0x9c  _brightnessSlider
//   PhotoModeCamera+0xa0  _contrastSlider
//   PhotoModeCamera+0xa4  _saturationSlider
//   PhotoModeCamera+0xa8  _sharpnessSlider
//   PhotoModeCamera+0xac  _imageResetButton
//   PhotoModeCamera+0xb0  _hidePlayerButton
//   PhotoModeCamera+0xb4  _hidePlayerText
//   PhotoModeCamera+0xb8  _posePrev
//   PhotoModeCamera+0xbc  _poseNext
//   PhotoModeCamera+0xc0  _poseReset
//   PhotoModeCamera+0xc4  _poseText
//   PhotoModeCamera+0xc8  _eyesPrev
//   PhotoModeCamera+0xcc  _eyesNext
//   PhotoModeCamera+0xd0  _eyesText
//   PhotoModeCamera+0xd4  _mouthPrev
//   PhotoModeCamera+0xd8  _mouthNext
//   PhotoModeCamera+0xdc  _mouthText
//   PhotoModeCamera+0xe0  _leftEyeShapes
//   PhotoModeCamera+0xe4  _rightEyeShapes
//   PhotoModeCamera+0xe8  _shutterSound
//   PhotoModeCamera+0xec  _flash
//   PhotoModeCamera+0xf0  _savedText
//   PhotoModeCamera+0xf4  _cam
//   PhotoModeCamera+0xf8  _camControl
//   PhotoModeCamera+0xfc  _grading
//   PhotoModeCamera+0x100  _sharpen
//   PhotoModeCamera+0x104  _upscaler
//   PhotoModeCamera+0x108  _anim
//   PhotoModeCamera+0x10c  _pos
//   PhotoModeCamera+0x118  _anchor
//   PhotoModeCamera+0x124  _startPos
//   PhotoModeCamera+0x130  _yaw
//   PhotoModeCamera+0x134  _pitch
//   PhotoModeCamera+0x138  _roll
//   PhotoModeCamera+0x13c  _fov
//   PhotoModeCamera+0x140  _startYaw
//   PhotoModeCamera+0x144  _startPitch
//   PhotoModeCamera+0x148  _startFov
//   PhotoModeCamera+0x14c  _savedLocalPos
//   PhotoModeCamera+0x158  _savedLocalRot
//   PhotoModeCamera+0x168  _savedFov
//   PhotoModeCamera+0x16c  _savedDisableFOV
//   PhotoModeCamera+0x170  _savedHUDAlpha
//   PhotoModeCamera+0x174  _savedHUDInteractable
//   PhotoModeCamera+0x175  _savedHUDRaycasts
//   PhotoModeCamera+0x178  _savedCullingMask
//   PhotoModeCamera+0x17c  _savedExposure
//   PhotoModeCamera+0x180  _savedContrast
//   PhotoModeCamera+0x184  _savedSaturation
//   PhotoModeCamera+0x188  _savedSharpness
//   PhotoModeCamera+0x18c  _savedSharpenEnabled
//   PhotoModeCamera+0x18d  _active
//   PhotoModeCamera+0x18e  _uiHidden
//   PhotoModeCamera+0x18f  _mouseDragging
//   PhotoModeCamera+0x190  _listenersAdded
//   PhotoModeCamera+0x194  _freeTouches
//   PhotoModeCamera+0x198  _panelOpen
//   PhotoModeCamera+0x19c  _panelLerp
//   PhotoModeCamera+0x1a0  _tab
//   PhotoModeCamera+0x1a4  _logoPosition
//   PhotoModeCamera+0x1a8  _hidePlayer
//   PhotoModeCamera+0x1ac  _poseIndex
//   PhotoModeCamera+0x1b0  _poseTime
//   PhotoModeCamera+0x1b4  _faceMesh
//   PhotoModeCamera+0x1b8  _blinkShape
//   PhotoModeCamera+0x1bc  _blinkLShape
//   PhotoModeCamera+0x1c0  _blinkRShape
//   PhotoModeCamera+0x1c4  _mouthShape
//   PhotoModeCamera+0x1c8  _savedBlink
//   PhotoModeCamera+0x1cc  _savedBlinkL
//   PhotoModeCamera+0x1d0  _savedBlinkR
//   PhotoModeCamera+0x1d4  _savedMouth
//   PhotoModeCamera+0x1d8  _eyes
//   PhotoModeCamera+0x1dc  _mouth
//   PhotoModeCamera+0x1e0  _sliderLabels
//   PhotoModeCamera+0x1e4  _snapping
//   PhotoModeCamera+0x1e5  _snapRestorePending
//   PhotoModeCamera+0x1e6  _snapUpscalerWasEnabled
//   PhotoModeCamera+0x1e7  _snapResolutionChanged
//   PhotoModeCamera+0x1e8  _savedTextTimer
//   PhotoModeCamera+0x1ec  _exitConfirm
//   PhotoModeCamera+0x4  TabIdleColor
//   PhotoModeCamera+0x14  TabIdleTextColor
//   PhotoModeCamera+0x1f0  _shutterSource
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

void il2cpp_PhotoModeCamera__Movement(int param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  
  pcVar4 = (char *)(_UNK_00b2f6fc + 0xb2f250 /* -> 0x02c1ea68 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f700 + 0xb2f264 /* -> 0x02b1d7ec: string "PhotoMode_Elevation" */));
    *pcVar4 = '\x01';
  }
  iVar2 = il2cpp_InputManager__get_Input(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_InputManager__LStick(&fStack_80,iVar2,0);
  fVar20 = fStack_7c;
  fVar12 = fStack_80;
  iVar2 = il2cpp_UnityEngine_Input__GetKey(100,0);
  fVar19 = 1.0;
  if (iVar2 == 0) {
    iVar2 = il2cpp_UnityEngine_Input__GetKey(0x61,0);
    fVar19 = _UNK_00b2f668 /* 0x00000000 */;
    if (iVar2 != 0) {
      fVar19 = -1.0;
    }
  }
  iVar2 = il2cpp_UnityEngine_Input__GetKey(0x77,0);
  fVar14 = 1.0;
  if (iVar2 == 0) {
    iVar2 = il2cpp_UnityEngine_Input__GetKey(0x73,0);
    fVar14 = _UNK_00b2f6ec /* 0x00000000 */;
    if (iVar2 != 0) {
      fVar14 = -1.0;
    }
  }
  pcVar4 = (char *)(_UNK_00b2f704 + 0xb2f310 /* -> 0x02c1eace */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f708 + 0xb2f324 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  fVar20 = fVar20 + fVar14;
  fVar12 = fVar12 + fVar19;
  piVar8 = *(int **)(_UNK_00b2f70c + 0xb2f340 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar14 = _UNK_00b2f6f0 /* 1e-05f */;
  fVar19 = _UNK_00b2f6ec /* 0x00000000 */;
  fVar9 = SQRT(fVar20 * fVar20 + fVar12 * fVar12);
  fVar15 = _UNK_00b2f6ec /* 0x00000000 */;
  fVar17 = _UNK_00b2f6ec /* 0x00000000 */;
  if (_UNK_00b2f6f0 /* 1e-05f */ < fVar9) {
    fVar17 = fVar20 / fVar9;
    fVar15 = fVar12 / fVar9;
  }
  puVar5 = *(undefined4 **)(_UNK_00b2f710 + 0xb2f390 /* -> 0x02b1d7ec: string "PhotoMode_Elevation" */);
  iVar2 = il2cpp_CnControls_CnInputManager__AxisExists(*puVar5,0);
  fVar12 = fVar19;
  if (iVar2 != 0) {
    fVar12 = (float)il2cpp_CnControls_CnInputManager__GetAxisRaw(*puVar5,0);
  }
  iVar2 = il2cpp_UnityEngine_Input__GetKey(0x65,0);
  fVar9 = 1.0;
  fVar20 = fVar19;
  if (iVar2 != 0) {
    fVar20 = 1.0;
  }
  iVar2 = il2cpp_UnityEngine_Input__GetKey(0x71,0);
  if (iVar2 != 0) {
    fVar19 = 1.0;
  }
  fVar19 = (fVar12 + fVar20) - fVar19;
  bVar1 = fVar19 < -1.0;
  if (1.0 < fVar19) {
    fVar19 = 1.0;
  }
  if (bVar1) {
    fVar19 = -1.0;
  }
  fVar12 = fVar19 * fVar19 + fVar15 * fVar15 + fVar17 * fVar17;
  if (_UNK_00b2f6f4 /* 0.0025f */ <= fVar12) {
    pcVar4 = (char *)(_UNK_00b2f714 + 0xb2f42c /* -> 0x02c1eacf */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2f718 + 0xb2f440 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    if (1.0 < fVar12) {
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar12 = SQRT(fVar12);
      fVar17 = fVar17 / fVar12;
      fVar19 = fVar19 / fVar12;
      fVar15 = fVar15 / fVar12;
    }
    fStack_6c = *(float *)(param_1 + 0x130) /* this->_yaw */ * _UNK_00b2f6f8 /* 0.0174533f */;
    fStack_70 = *(float *)(param_1 + 0x134) /* this->_pitch */ * _UNK_00b2f6f8 /* 0.0174533f */;
    uStack_68 = 0;
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_80,&fStack_70,0);
    il2cpp_UnityEngine_Quaternion__op_Multiply
              (&fStack_80,fStack_80,fStack_7c,fStack_78,uStack_74,fVar15,0,fVar17,0);
    fVar15 = fStack_78;
    fVar20 = fStack_7c;
    fVar12 = fStack_80;
    pcVar4 = (char *)(_UNK_00b2f71c + 0xb2f4e4 /* -> 0x02c1ea43 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2f720 + 0xb2f500 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    piVar7 = *(int **)(_UNK_00b2f724 + 0xb2f51c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    iVar2 = *(int *)(*piVar7 + 0x5c);
    fVar17 = *(float *)(iVar2 + 0x18);
    fVar10 = *(float *)(iVar2 + 0x1c);
    fVar11 = *(float *)(iVar2 + 0x20);
    iVar2 = il2cpp_UnityEngine_Input__GetKey(0x130,0);
    if (iVar2 != 0) {
      fVar9 = *(float *)(param_1 + 0x14) /* this->_fastMultiplier */;
    }
    fVar13 = *(float *)(param_1 + 0x118) /* this->_anchor */;
    fVar16 = *(float *)(param_1 + 0x11c);
    fVar18 = *(float *)(param_1 + 0x120);
    param_2 = fVar9 * *(float *)(param_1 + 0x10) /* this->_speed */ * param_2;
    pcVar4 = (char *)(_UNK_00b2f728 + 0xb2f578 /* -> 0x02c1ea4b */);
    fVar15 = *(float *)(param_1 + 0x114) + (fVar15 + fVar19 * fVar11) * param_2;
    fVar20 = *(float *)(param_1 + 0x110) + (fVar20 + fVar19 * fVar10) * param_2;
    fVar12 = *(float *)(param_1 + 0x10c) /* this->_pos */ + (fVar12 + fVar19 * fVar17) * param_2;
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2f72c + 0xb2f598 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    fVar18 = fVar15 - fVar18;
    fVar16 = fVar20 - fVar16;
    fVar13 = fVar12 - fVar13;
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar19 = SQRT(fVar16 * fVar16 + fVar13 * fVar13 + fVar18 * fVar18);
    if (*(float *)(param_1 + 0x1c) /* this->_maxDistance */ < fVar19) {
      fVar12 = *(float *)(param_1 + 0x118) /* this->_anchor */;
      pcVar6 = (char *)(_UNK_00b2f730 + 0xb2f5f4 /* -> 0x02c1ea49 */);
      fVar20 = *(float *)(param_1 + 0x11c);
      fVar15 = *(float *)(param_1 + 0x120);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f734 + 0xb2f610 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        *pcVar6 = '\x01';
      }
      if (*pcVar4 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f738 + 0xb2f630 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *pcVar4 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      if (fVar19 <= fVar14) {
        pfVar3 = *(float **)(*piVar7 + 0x5c);
        fVar13 = *pfVar3;
        fVar16 = pfVar3[1];
        fVar18 = pfVar3[2];
      }
      else {
        fVar18 = fVar18 / fVar19;
        fVar16 = fVar16 / fVar19;
        fVar13 = fVar13 / fVar19;
      }
      fVar19 = *(float *)(param_1 + 0x1c) /* this->_maxDistance */;
      fVar15 = fVar15 + fVar18 * fVar19;
      fVar20 = fVar20 + fVar16 * fVar19;
      fVar12 = fVar12 + fVar13 * fVar19;
    }
    il2cpp_PhotoModeCamera__CollisionMove
              (&fStack_80,param_1,*(float *)(param_1 + 0x10c) /* this->_pos */,*(float *)(param_1 + 0x110),
               *(float *)(param_1 + 0x114),fVar12 - *(float *)(param_1 + 0x10c) /* this->_pos */,
               fVar20 - *(float *)(param_1 + 0x110),fVar15 - *(float *)(param_1 + 0x114));
    *(float *)(param_1 + 0x114) = fStack_78;
    *(ulonglong *)(param_1 + 0x10c) /* this->_pos */ = CONCAT44(fStack_7c,fStack_80);
  }
  return;
}


