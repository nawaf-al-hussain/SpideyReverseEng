// PhotoModeCamera::CollisionMove
// ELF VA: 0xb1f834  (Ghidra address 0xb2f834, image base 0x10000)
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

void il2cpp_PhotoModeCamera__CollisionMove
               (float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  char *pcVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  pcVar8 = (char *)(_UNK_00b2fc30 + 0xb2f860 /* -> 0x02c1ea69 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc34 + 0xb2f874 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar8 = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_98 = 0;
  pcVar8 = (char *)(_UNK_00b2fc38 + 0xb2f89c /* -> 0x02c1ea4b */);
  uStack_88 = 0;
  uStack_7c = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_ac = 0;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  uStack_a8 = uStack_c4;
  uStack_a4 = uStack_c0;
  uStack_a0 = uStack_bc;
  uStack_94 = uStack_c4;
  uStack_90 = uStack_c0;
  uStack_8c = uStack_bc;
  uStack_84 = uStack_c4;
  uStack_80 = uStack_c0;
  uStack_78 = uStack_c4;
  uStack_74 = uStack_c0;
  uStack_70 = uStack_bc;
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc3c + 0xb2f8c8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar8 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b2fc40 + 0xb2f8e4 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar2 = _UNK_00b2fc20 /* 1e-05f */;
  fVar13 = SQRT(param_7 * param_7 + param_6 * param_6 + param_8 * param_8);
  if (_UNK_00b2fc20 /* 1e-05f */ <= fVar13) {
    fVar12 = param_8 / fVar13;
    fVar11 = param_7 / fVar13;
    fVar10 = param_6 / fVar13;
    uVar9 = *(undefined4 *)(param_2 + 0x18);
    uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x20),0);
    if (*(int *)(**(int **)(_UNK_00b2fc44 + 0xb2f964 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar3 = _UNK_00b2fc24 /* 0.05f */;
    iVar5 = il2cpp_UnityEngine_Physics__SphereCast
                      (param_3,param_4,param_5,uVar9,fVar10,fVar11,fVar12,&uStack_98,
                       fVar13 + _UNK_00b2fc24 /* 0.05f */,uVar4,1,0);
    if (iVar5 == 0) {
      param_1[2] = param_5 + param_8;
      param_1[1] = param_4 + param_7;
      *param_1 = param_3 + param_6;
    }
    else {
      fVar6 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
      fVar7 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
      il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_d4,&uStack_98,0);
      pcVar8 = (char *)(_UNK_00b2fc48 + 0xb2fa1c /* -> 0x02c1ead0 */);
      fVar1 = fVar6 + _UNK_00b2fc28 /* -0.05f */;
      if (fVar6 + _UNK_00b2fc28 /* -0.05f */ < 0.0) {
        fVar1 = _UNK_00b2fc2c /* 0x00000000 */;
      }
      fVar6 = fVar7 + _UNK_00b2fc28 /* -0.05f */;
      if (fVar7 + _UNK_00b2fc28 /* -0.05f */ < 0.0) {
        fVar6 = _UNK_00b2fc2c /* 0x00000000 */;
      }
      fVar13 = fVar13 - fVar6;
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc4c + 0xb2fa58 /* -> 0x02b1d7f4: UnityEngine.Mathf_TypeInfo (UnityEngine_Mathf_c*) */));
        *pcVar8 = '\x01';
      }
      fVar7 = fVar12 * fVar13;
      fVar14 = fVar11 * fVar13;
      fVar13 = fVar10 * fVar13;
      fVar6 = fStack_d0 * fStack_d0 + fStack_d4 * fStack_d4 + fStack_cc * fStack_cc;
      if (**(float **)(**(int **)(_UNK_00b2fc50 + 0xb2fa70 /* -> 0x02b1d7f4: UnityEngine.Mathf_TypeInfo (UnityEngine_Mathf_c*) */) + 0x5c) <= fVar6) {
        fVar6 = (fStack_d0 * fVar14 + fStack_d4 * fVar13 + fVar7 * fStack_cc) / fVar6;
        fVar7 = fVar7 - fStack_cc * fVar6;
        fVar14 = fVar14 - fStack_d0 * fVar6;
        fVar13 = fVar13 - fStack_d4 * fVar6;
      }
      pcVar8 = (char *)(_UNK_00b2fc54 + 0xb2fac8 /* -> 0x02c1ea4b */);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc58 + 0xb2fae0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *pcVar8 = '\x01';
      }
      param_5 = param_5 + fVar12 * fVar1;
      param_4 = param_4 + fVar11 * fVar1;
      param_3 = param_3 + fVar10 * fVar1;
      if (*(int *)(**(int **)(_UNK_00b2fc5c + 0xb2fb00 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar10 = SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar7 * fVar7);
      if (fVar2 < fVar10) {
        uVar9 = *(undefined4 *)(param_2 + 0x18);
        uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x20),0);
        if (*(int *)(**(int **)(_UNK_00b2fc60 + 0xb2fb74 /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar5 = il2cpp_UnityEngine_Physics__SphereCast
                          (param_3,param_4,param_5,uVar9,fVar13 / fVar10,fVar14 / fVar10,
                           fVar7 / fVar10,&uStack_c8,fVar10 + fVar3,uVar4,1,0);
        if (iVar5 == 0) {
          param_5 = param_5 + fVar7;
          param_4 = param_4 + fVar14;
          param_3 = param_3 + fVar13;
        }
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
    }
  }
  else {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
  }
  return;
}


