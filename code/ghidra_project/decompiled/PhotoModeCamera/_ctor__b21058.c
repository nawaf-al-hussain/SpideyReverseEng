// PhotoModeCamera::.ctor
// ELF VA: 0xb21058  (Ghidra address 0xb31058, image base 0x10000)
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

int il2cpp_PhotoModeCamera___ctor(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  pcVar6 = (char *)(_UNK_00b31620 + 0xb31070 /* -> 0x02c1ea88 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31624 + 0xb31084 /* -> 0x02b1d82c: MethodInfo Method$System.Collections.Generic.Dictionary<Slider, ValueTuple<TextMeshProUGUI, string, string>>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31628 + 0xb31090 /* -> 0x02b1d830: System.Collections.Generic.Dictionary<Slider, ValueTuple<TextMeshProUGUI, string, string>>_TypeInfo (System_Collections_Generic_Dictionary_Slider__ValueTuple_TextMeshProUGUI__string__string___c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3162c + 0xb3109c /* -> 0x02b1d834: MethodInfo Method$System.Collections.Generic.HashSet<int>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31630 + 0xb310a8 /* -> 0x02b1d838: System.Collections.Generic.HashSet<int>_TypeInfo (System_Collections_Generic_HashSet_int__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31634 + 0xb310b4 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31638 + 0xb310c0 /* -> 0x02b1d83c: string "WinkR" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3163c + 0xb310cc /* -> 0x02b1d840: string "Blink_R" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31640 + 0xb310d8 /* -> 0x02b1d844: string "BlinkRight" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31644 + 0xb310e4 /* -> 0x02b1d848: string "WinkLeft" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31648 + 0xb310f0 /* -> 0x02b1d84c: string "Wink_R" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3164c + 0xb310fc /* -> 0x02b1d850: string "BlinkR" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31650 + 0xb31108 /* -> 0x02b1d854: string "WinkL" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31654 + 0xb31114 /* -> 0x02b1d858: string "Wink_L" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31658 + 0xb31120 /* -> 0x02b1d85c: string "Blink_Left" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3165c + 0xb3112c /* -> 0x02b1d860: string "BlinkL" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31660 + 0xb31138 /* -> 0x02b1d864: string "Blink_L" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31664 + 0xb31144 /* -> 0x02b1d868: string "Blink.R" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31668 + 0xb31150 /* -> 0x02b1d86c: string "Blink.L" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3166c + 0xb3115c /* -> 0x02b1d870: string "Blink_Right" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31670 + 0xb31168 /* -> 0x02b1d874: string "WinkRight" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31674 + 0xb31174 /* -> 0x02b1d878: string "Null" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31678 + 0xb31180 /* -> 0x02b1d87c: string "BlinkLeft" */));
    *pcVar6 = '\x01';
  }
  uVar4 = _UNK_00b31238 /* 85f */;
  uVar3 = _UNK_00b31230 /* 3f */;
  uVar2 = _UNK_00b31228 /* 0.3f */;
  uVar1 = _UNK_00b31220 /* 4f */;
  *(undefined4 *)(param_1 + 0x4c) /* this->_poseNullState */ = **(undefined4 **)(_UNK_00b3167c + 0xb311c4 /* -> 0x02b1d878: string "Null" */);
  *(undefined4 *)(param_1 + 0x44) /* this->_fovSpeed */ = 0x41f00000;
  *(undefined8 *)(param_1 + 0x10) /* this->_speed */ = uVar1;
  *(undefined8 *)(param_1 + 0x18) /* this->_radius */ = uVar2;
  *(undefined4 *)(param_1 + 0x34) /* this->_maxRoll */ = 0x42340000;
  *(undefined4 *)(param_1 + 0x38) /* this->_rollSpeed */ = 0x42200000;
  *(undefined4 *)(param_1 + 0x3c) /* this->_fovRange */ = 0x41700000;
  *(undefined4 *)(param_1 + 0x40) = 0x42b40000;
  *(undefined8 *)(param_1 + 0x24) /* this->_mouseSensitivity */ = uVar3;
  *(undefined8 *)(param_1 + 0x2c) /* this->_pitchClamp */ = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x4c) /* this->_poseNullState */);
  puVar8 = *(undefined4 **)(_UNK_00b31680 + 0xb31208 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */);
  *(undefined4 *)(param_1 + 0x98) /* this->_logoMargin */ = 0x41700000;
  iVar5 = thunk_FUN_00a7d340(*puVar8,8);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = **(undefined4 **)(_UNK_00b31684 + 0xb31250 /* -> 0x02b1d864: string "Blink_L" */);
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31688 + 0xb31288 /* -> 0x02b1d860: string "BlinkL" */);
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x14) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b3168c + 0xb312b8 /* -> 0x02b1d86c: string "Blink.L" */);
  if (*(uint *)(iVar5 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31690 + 0xb312e8 /* -> 0x02b1d85c: string "Blink_Left" */);
  if (*(uint *)(iVar5 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x1c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x1c),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31694 + 0xb31318 /* -> 0x02b1d87c: string "BlinkLeft" */);
  if (*(uint *)(iVar5 + 0xc) < 5) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x20) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x20),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31698 + 0xb31348 /* -> 0x02b1d858: string "Wink_L" */);
  if (*(uint *)(iVar5 + 0xc) < 6) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x24) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x24),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b3169c + 0xb31378 /* -> 0x02b1d854: string "WinkL" */);
  if (*(uint *)(iVar5 + 0xc) < 7) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x28),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316a0 + 0xb313a8 /* -> 0x02b1d848: string "WinkLeft" */);
  if (*(uint *)(iVar5 + 0xc) < 8) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x2c),uVar7);
  *(int *)(param_1 + 0xe0) /* this->_leftEyeShapes */ = iVar5;
  thunk_FUN_00a42ab8((int *)(param_1 + 0xe0) /* this->_leftEyeShapes */,iVar5);
  iVar5 = thunk_FUN_00a7d340(*puVar8,8);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = **(undefined4 **)(_UNK_00b316a4 + 0xb313f8 /* -> 0x02b1d840: string "Blink_R" */);
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316a8 + 0xb31430 /* -> 0x02b1d850: string "BlinkR" */);
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x14) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316ac + 0xb31460 /* -> 0x02b1d868: string "Blink.R" */);
  if (*(uint *)(iVar5 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316b0 + 0xb31490 /* -> 0x02b1d870: string "Blink_Right" */);
  if (*(uint *)(iVar5 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x1c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x1c),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316b4 + 0xb314c0 /* -> 0x02b1d844: string "BlinkRight" */);
  if (*(uint *)(iVar5 + 0xc) < 5) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x20) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x20),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316b8 + 0xb314f0 /* -> 0x02b1d84c: string "Wink_R" */);
  if (*(uint *)(iVar5 + 0xc) < 6) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x24) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x24),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316bc + 0xb31520 /* -> 0x02b1d83c: string "WinkR" */);
  if (*(uint *)(iVar5 + 0xc) < 7) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x28),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316c0 + 0xb31550 /* -> 0x02b1d874: string "WinkRight" */);
  if (*(uint *)(iVar5 + 0xc) < 8) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x2c),uVar7);
  *(int *)(param_1 + 0xe4) /* this->_rightEyeShapes */ = iVar5;
  thunk_FUN_00a42ab8((int *)(param_1 + 0xe4) /* this->_rightEyeShapes */,iVar5);
  uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b316c4 + 0xb31584 /* -> 0x02b1d838: System.Collections.Generic.HashSet<int>_TypeInfo (System_Collections_Generic_HashSet_int__c*) */));
  il2cpp_System_Collections_Generic_HashSet_int____ctor
            (uVar7,**(undefined4 **)(_UNK_00b316c8 + 0xb31598 /* -> 0x02b1d834: MethodInfo Method$System.Collections.Generic.HashSet<int>..ctor() */));
  *(undefined4 *)(param_1 + 0x194) /* this->_freeTouches */ = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x194) /* this->_freeTouches */,uVar7);
  *(undefined4 *)(param_1 + 0x1ac) /* this->_poseIndex */ = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19c) /* this->_panelLerp */ = 0x3f800000;
  puVar8 = *(undefined4 **)(_UNK_00b316cc + 0xb315d0 /* -> 0x02b1d830: System.Collections.Generic.Dictionary<Slider, ValueTuple<TextMeshProUGUI, string, string>>_TypeInfo (System_Collections_Generic_Dictionary_Slider__ValueTuple_TextMeshProUGUI__string__string___c*) */);
  *(undefined1 *)(param_1 + 0x198) /* this->_panelOpen */ = 1;
  *(undefined4 *)(param_1 + 0x1b8) /* this->_blinkShape */ = 0xffffffff;
  uVar7 = *puVar8;
  *(undefined4 *)(param_1 + 0x1bc) /* this->_blinkLShape */ = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) /* this->_blinkRShape */ = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c4) /* this->_mouthShape */ = 0xffffffff;
  uVar7 = thunk_FUN_00a7e24c(uVar7);
  il2cpp_System_Collections_Generic_Dictionary_object__ValueTuple_object__object__object_____ctor
            (uVar7,**(undefined4 **)(_UNK_00b316d0 + 0xb315f8 /* -> 0x02b1d82c: MethodInfo Method$System.Collections.Generic.Dictionary<Slider, ValueTuple<TextMeshProUGUI, string, string>>..ctor() */));
  *(undefined4 *)(param_1 + 0x1e0) /* this->_sliderLabels */ = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x1e0) /* this->_sliderLabels */,uVar7);
  if (*(char *)(_UNK_0266bea0 + 0x266be58 /* -> 0x02c26663 */) == '\0') {
    iVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4 /* 0x004c133c */),0);
    return iVar5;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    iVar5 = thunk_FUN_00a98308();
    return iVar5;
  }
  return param_1;
}


