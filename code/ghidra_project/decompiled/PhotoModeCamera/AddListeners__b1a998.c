// PhotoModeCamera::AddListeners
// ELF VA: 0xb1a998  (Ghidra address 0xb2a998, image base 0x10000)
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

void il2cpp_PhotoModeCamera__AddListeners(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  pcVar5 = (char *)(_UNK_00b2b25c + 0xb2a9b0 /* -> 0x02c1ea64 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b260 + 0xb2a9c4 /* -> 0x02b1d698: MethodInfo Method$PhotoModeCamera.RequestExit() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b264 + 0xb2a9d0 /* -> 0x02b1d69c: MethodInfo Method$PhotoModeCamera.ResetImageSettings() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b268 + 0xb2a9dc /* -> 0x02b1d6a0: MethodInfo Method$PhotoModeCamera.ResetPose() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b26c + 0xb2a9e8 /* -> 0x02b1d6a4: MethodInfo Method$PhotoModeCamera.ResetView() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b270 + 0xb2a9f4 /* -> 0x02b1d6a8: MethodInfo Method$PhotoModeCamera.Snap() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b274 + 0xb2aa00 /* -> 0x02b1d6ac: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_0() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b278 + 0xb2aa0c /* -> 0x02b1d6b0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_10() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b27c + 0xb2aa18 /* -> 0x02b1d6b4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_11() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b280 + 0xb2aa24 /* -> 0x02b1d6b8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_12() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b284 + 0xb2aa30 /* -> 0x02b1d6bc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_13() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b288 + 0xb2aa3c /* -> 0x02b1d6c0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_14() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b28c + 0xb2aa48 /* -> 0x02b1d6c4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_15() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b290 + 0xb2aa54 /* -> 0x02b1d6c8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_16() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b294 + 0xb2aa60 /* -> 0x02b1d6cc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_1() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b298 + 0xb2aa6c /* -> 0x02b1d6d0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b29c + 0xb2aa78 /* -> 0x02b1d6d4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_3() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2a0 + 0xb2aa84 /* -> 0x02b1d6d8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_4() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2a4 + 0xb2aa90 /* -> 0x02b1d6dc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_5() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2a8 + 0xb2aa9c /* -> 0x02b1d6e0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_6() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2ac + 0xb2aaa8 /* -> 0x02b1d6e4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_7() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2b0 + 0xb2aab4 /* -> 0x02b1d6e8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_8() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2b4 + 0xb2aac0 /* -> 0x02b1d6ec: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_9() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2b8 + 0xb2aacc /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2bc + 0xb2aad8 /* -> 0x02b1d6f0: MethodInfo Method$PhotoModeCamera.<>c__DisplayClass133_0.<AddListeners>b__19() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2c0 + 0xb2aae4 /* -> 0x02b1d6f4: PhotoModeCamera.<>c__DisplayClass133_0_TypeInfo (PhotoModeCamera___c__DisplayClass133_0_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2c4 + 0xb2aaf0 /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2c8 + 0xb2aafc /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2cc + 0xb2ab08 /* -> 0x02b1d700: string "BRIGHTNESS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2d0 + 0xb2ab14 /* -> 0x02b1d704: string "SHARPNESS" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2d4 + 0xb2ab20 /* -> 0x02b1d708: string "SATURATION" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2d8 + 0xb2ab2c /* -> 0x02b1d70c: string "0.00" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2dc + 0xb2ab38 /* -> 0x02b1d710: string "FOV" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2e0 + 0xb2ab44 /* -> 0x02b1d714: string "TILT" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2e4 + 0xb2ab50 /* -> 0x02b1d718: string "CONTRAST" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2e8 + 0xb2ab5c /* -> 0x02b1d71c: string "0" */));
    *pcVar5 = '\x01';
  }
  if (*(char *)(param_1 + 400) != '\0') {
    return;
  }
  puVar11 = *(undefined4 **)(_UNK_00b2b2ec + 0xb2ab88 /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */);
  uVar4 = *(undefined4 *)(param_1 + 0x3c) /* this->_fovRange */;
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  uVar1 = *puVar11;
  uVar6 = *(undefined4 *)(param_1 + 0x80) /* this->_fovSlider */;
  *(undefined1 *)(param_1 + 400) = 1;
  uVar1 = thunk_FUN_00a7e24c(uVar1);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b2f0 + 0xb2abb4 /* -> 0x02b1d6ac: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_0() */),0);
  puVar12 = *(undefined4 **)(_UNK_00b2b2f8 + 0xb2abdc /* -> 0x02b1d71c: string "0" */);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar6,uVar4,uVar8,uVar1,**(undefined4 **)(_UNK_00b2b2f4 + 0xb2abd0 /* -> 0x02b1d710: string "FOV" */),*puVar12);
  uVar7 = *(uint *)(param_1 + 0x34) /* this->_maxRoll */;
  uVar4 = *(undefined4 *)(param_1 + 0x84) /* this->_rollSlider */;
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b2fc + 0xb2ac18 /* -> 0x02b1d6cc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_1() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,uVar7 ^ 0x80000000,uVar7,uVar1,
             **(undefined4 **)(_UNK_00b2b300 + 0xb2ac34 /* -> 0x02b1d714: string "TILT" */),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0x9c) /* this->_brightnessSlider */;
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b304 + 0xb2ac70 /* -> 0x02b1d6d0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_2() */),0);
  puVar12 = *(undefined4 **)(_UNK_00b2b30c + 0xb2ac98 /* -> 0x02b1d70c: string "0.00" */);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0,0x40000000,uVar1,**(undefined4 **)(_UNK_00b2b308 + 0xb2ac8c /* -> 0x02b1d700: string "BRIGHTNESS" */),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0xa0) /* this->_contrastSlider */;
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b310 + 0xb2acd0 /* -> 0x02b1d6d4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_3() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0,0x40000000,uVar1,**(undefined4 **)(_UNK_00b2b314 + 0xb2acec /* -> 0x02b1d718: string "CONTRAST" */),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0xa4) /* this->_saturationSlider */;
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b318 + 0xb2ad28 /* -> 0x02b1d6d8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_4() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0x3f000000,0x40000000,uVar1,**(undefined4 **)(_UNK_00b2b31c + 0xb2ad44 /* -> 0x02b1d708: string "SATURATION" */),
             *puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0xa8) /* this->_sharpnessSlider */;
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b320 + 0xb2ad80 /* -> 0x02b1d6dc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_5() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0,0x3f800000,uVar1,**(undefined4 **)(_UNK_00b2b324 + 0xb2ad9c /* -> 0x02b1d704: string "SHARPNESS" */),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0x58) /* this->_exitButton */;
  puVar12 = *(undefined4 **)(_UNK_00b2b328 + 0xb2adc4 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b32c + 0xb2ade0 /* -> 0x02b1d698: MethodInfo Method$PhotoModeCamera.RequestExit() */),0);
  if (*(int *)(**(int **)(_UNK_00b2b330 + 0xb2adf4 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x5c) /* this->_resetButton */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  uVar7 = 0;
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b334 + 0xb2ae38 /* -> 0x02b1d6a4: MethodInfo Method$PhotoModeCamera.ResetView() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x60) /* this->_hideUIButton */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b338 + 0xb2ae70 /* -> 0x02b1d6e0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_6() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 100);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b33c + 0xb2aea8 /* -> 0x02b1d6a8: MethodInfo Method$PhotoModeCamera.Snap() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x70) /* this->_panelToggle */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b340 + 0xb2aee0 /* -> 0x02b1d6e4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_7() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  iVar2 = *(int *)(param_1 + 0x78) /* this->_tabButtons */;
  if (iVar2 != 0) {
    puVar13 = *(undefined4 **)(_UNK_00b2b344 + 0xb2af0c /* -> 0x02b1d6f4: PhotoModeCamera.<>c__DisplayClass133_0_TypeInfo (PhotoModeCamera___c__DisplayClass133_0_c*) */);
    puVar11 = *(undefined4 **)(_UNK_00b2b348 + 0xb2af14 /* -> 0x02b1d6f0: MethodInfo Method$PhotoModeCamera.<>c__DisplayClass133_0.<AddListeners>b__19() */);
    do {
      if (*(int *)(iVar2 + 0xc) <= (int)uVar7) break;
      iVar2 = thunk_FUN_00a7e24c(*puVar13);
      il2cpp_System_Object___ctor(iVar2,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      *(int *)(iVar2 + 0xc) = param_1;
      thunk_FUN_00a42ab8((int *)(iVar2 + 0xc),param_1);
      iVar9 = *(int *)(param_1 + 0x78) /* this->_tabButtons */;
      *(uint *)(iVar2 + 8) = uVar7;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      uVar4 = *(undefined4 *)(iVar9 + uVar7 * 4 + 0x10);
      uVar1 = thunk_FUN_00a7e24c(*puVar12);
      il2cpp_UnityEngine_Events_UnityAction___ctor(uVar1,iVar2,*puVar11,0);
      if (*(int *)(**(int **)(_UNK_00b2b34c + 0xb2afa4 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
      iVar2 = *(int *)(param_1 + 0x78) /* this->_tabButtons */;
      uVar7 = uVar7 + 1;
    } while (iVar2 != 0);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x88) /* this->_logoPrev */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b350 + 0xb2aff4 /* -> 0x02b1d6e8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_8() */),0);
  if (*(int *)(**(int **)(_UNK_00b2b354 + 0xb2b008 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x8c) /* this->_logoNext */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b358 + 0xb2b048 /* -> 0x02b1d6ec: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_9() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xac) /* this->_imageResetButton */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b35c + 0xb2b080 /* -> 0x02b1d69c: MethodInfo Method$PhotoModeCamera.ResetImageSettings() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xb0) /* this->_hidePlayerButton */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b360 + 0xb2b0b8 /* -> 0x02b1d6b0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_10() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xb8) /* this->_posePrev */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b364 + 0xb2b0f0 /* -> 0x02b1d6b4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_11() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xbc) /* this->_poseNext */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b368 + 0xb2b128 /* -> 0x02b1d6b8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_12() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xc0) /* this->_poseReset */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b36c + 0xb2b160 /* -> 0x02b1d6a0: MethodInfo Method$PhotoModeCamera.ResetPose() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 200);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b370 + 0xb2b198 /* -> 0x02b1d6bc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_13() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xcc) /* this->_eyesNext */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b374 + 0xb2b1d0 /* -> 0x02b1d6c0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_14() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xd4) /* this->_mouthPrev */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b378 + 0xb2b208 /* -> 0x02b1d6c4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_15() */),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  iVar2 = *(int *)(param_1 + 0xd8) /* this->_mouthNext */;
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b37c + 0xb2b240 /* -> 0x02b1d6c8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_16() */),0);
  pcVar5 = (char *)(_UNK_00b2de14 + 0xb2dd94 /* -> 0x02c1ea8b */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2de18 + 0xb2dda8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b2de1c + 0xb2ddbc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
  if (iVar9 == 0) {
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0xb4);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704 /* -> 0x02c26aa0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac /* 0x004c2144 */));
    return;
  }
  iVar9 = *(int *)(iVar2 + 0xc);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(iVar9 + 8);
  uVar7 = *(uint *)(iVar9 + 0xc);
  piVar3 = *(int **)(_UNK_026877b0 + 0x2687750 /* -> 0x02b3985c: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.Add() */);
  *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar7 < *(uint *)(iVar10 + 0xc)) {
    *(uint *)(iVar9 + 0xc) = uVar7 + 1;
    puVar12 = (undefined4 *)(iVar10 + uVar7 * 4 + 0x10);
    *puVar12 = uVar1;
    thunk_FUN_00a42ab8(puVar12,uVar1);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar9,uVar1,*(undefined4 *)(*(int *)(*(int *)(*piVar3 + 0x10) + 0x60) + 0x38));
  }
  *(undefined1 *)(iVar2 + 0x14) = 1;
  return;
}


