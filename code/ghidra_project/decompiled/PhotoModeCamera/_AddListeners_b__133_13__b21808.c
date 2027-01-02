// PhotoModeCamera::<AddListeners>b__133_13
// ELF VA: 0xb21808  (Ghidra address 0xb31808, image base 0x10000)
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

void il2cpp_PhotoModeCamera___AddListeners_b__133_13(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int extraout_r1;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  
  pcVar4 = (char *)(_UNK_00b308e4 + 0xb307a0 /* -> 0x02c1ea7c */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b308e8 + 0xb307b4 /* -> 0x02b1d804: PhotoModeCamera.EyeExpression_var (Il2CppType*) */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(_UNK_00b308ec + 0xb307c8 /* -> 0x02b1d400 */);
  uVar8 = **(undefined4 **)(_UNK_00b308f0 + 0xb307d4 /* -> 0x02b1d804: PhotoModeCamera.EyeExpression_var (Il2CppType*) */);
  if (*(int *)(*(int *)(iVar5 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = il2cpp_System_Type__GetTypeFromHandle(uVar8,0);
  if (*(int *)(*(int *)(iVar5 + 0x4c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_System_Enum__GetValues(uVar8,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = 0;
  iVar2 = il2cpp_System_Array__get_Length(iVar5,0);
  iVar10 = *(int *)(param_1 + 0x1d8) /* this->_eyes */;
  iVar5 = iVar10;
  if (0 < iVar2) {
    do {
      FUN_00b05db4(iVar2 + -1 + iVar5,iVar2);
      puVar3 = (uint *)(param_1 + 0x1bc) /* this->_blinkLShape */;
      if ((extraout_r1 == 3) || (puVar3 = (uint *)(param_1 + 0x1c0) /* this->_blinkRShape */, extraout_r1 == 4)) {
LAB_00b308a0:
        if (*puVar3 < 0x80000000) break;
      }
      else {
        if ((extraout_r1 == 0) || (*(uint *)(param_1 + 0x1b8) /* this->_blinkShape */ < 0x80000000)) break;
        if (-1 < (int)*(uint *)(param_1 + 0x1bc) /* this->_blinkLShape */) goto LAB_00b308a0;
      }
      iVar6 = iVar6 + 1;
      iVar5 = extraout_r1;
    } while (iVar6 != iVar2);
    *(int *)(param_1 + 0x1d8) /* this->_eyes */ = extraout_r1;
    iVar5 = extraout_r1;
  }
  if ((iVar5 == 0) && (iVar10 != 0)) {
    il2cpp_PhotoModeCamera__RestoreEyes(param_1);
  }
  il2cpp_PhotoModeCamera__ApplyFace(param_1);
  pcVar4 = (char *)(_UNK_00b2cb64 + 0xb2c7a8 /* -> 0x02c1ea80 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb68 + 0xb2c7bc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb6c + 0xb2c7c8 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb70 + 0xb2c7d4 /* -> 0x02b1d76c: string "OPEN" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb74 + 0xb2c7e0 /* -> 0x02b1d770: string "EYES: NOT SUPPORTED" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb78 + 0xb2c7ec /* -> 0x02b1d774: string "RIGHT WINK" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb7c + 0xb2c7f8 /* -> 0x02b1d778: string "LEFT WINK" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb80 + 0xb2c804 /* -> 0x02b1d77c: string "MOUTH: NOT SUPPORTED" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb84 + 0xb2c810 /* -> 0x02b1d780: string "DEFAULT" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb88 + 0xb2c81c /* -> 0x02b1d784: string "CLOSED" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb8c + 0xb2c828 /* -> 0x02b1d788: string "EYES: " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2cb90 + 0xb2c834 /* -> 0x02b1d78c: string "MOUTH: " */));
    *pcVar4 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00b2cb94 + 0xb2c848 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar8 = *(undefined4 *)(param_1 + 0xd0) /* this->_eyesText */;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar5 != 0) {
    iVar5 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2cb98 + 0xb2c884 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */),5);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = **(undefined4 **)(_UNK_00b2cb9c + 0xb2c8a4 /* -> 0x02b1d780: string "DEFAULT" */);
    if (*(int *)(iVar5 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x10) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cba0 + 0xb2c8dc /* -> 0x02b1d76c: string "OPEN" */);
    if (*(uint *)(iVar5 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x14) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cba4 + 0xb2c90c /* -> 0x02b1d784: string "CLOSED" */);
    if (*(uint *)(iVar5 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x18) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cba8 + 0xb2c93c /* -> 0x02b1d778: string "LEFT WINK" */);
    if (*(uint *)(iVar5 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x1c) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x1c),uVar8);
    uVar8 = **(undefined4 **)(_UNK_00b2cbac + 0xb2c96c /* -> 0x02b1d774: string "RIGHT WINK" */);
    if (*(uint *)(iVar5 + 0xc) < 5) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar5 + 0x20) = uVar8;
    thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x20),uVar8);
    uVar1 = *(uint *)(param_1 + 0x1b8) /* this->_blinkShape */;
    piVar7 = *(int **)(param_1 + 0xd0) /* this->_eyesText */;
    if (0x7fffffff < uVar1) {
      uVar1 = *(uint *)(param_1 + 0x1bc) /* this->_blinkLShape */;
    }
    if ((int)uVar1 < 0) {
      uVar8 = **(undefined4 **)(_UNK_00b2cbb0 + 0xb2cb60 /* -> 0x02b1d770: string "EYES: NOT SUPPORTED" */);
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x1d8) /* this->_eyes */;
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        thunk_FUN_00a84e94();
      }
      uVar8 = il2cpp_System_String__Concat
                        (**(undefined4 **)(_UNK_00b2cbb4 + 0xb2c9c4 /* -> 0x02b1d788: string "EYES: " */),
                         *(undefined4 *)(iVar5 + uVar1 * 4 + 0x10),0);
    }
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar7 + 0x2b0))(piVar7,uVar8,*(undefined4 *)(*piVar7 + 0x2b4));
  }
  uVar8 = *(undefined4 *)(param_1 + 0xdc) /* this->_mouthText */;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar5 == 0) {
    return;
  }
  iVar5 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2cbb8 + 0xb2ca34 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */),3);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = **(undefined4 **)(_UNK_00b2cbbc + 0xb2ca54 /* -> 0x02b1d780: string "DEFAULT" */);
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar8;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar8);
  uVar8 = **(undefined4 **)(_UNK_00b2cbc0 + 0xb2ca8c /* -> 0x02b1d76c: string "OPEN" */);
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x14) = uVar8;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar8);
  uVar8 = **(undefined4 **)(_UNK_00b2cbc4 + 0xb2cabc /* -> 0x02b1d784: string "CLOSED" */);
  if (*(uint *)(iVar5 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar8;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar8);
  piVar9 = *(int **)(param_1 + 0xdc) /* this->_mouthText */;
  if (*(int *)(param_1 + 0x1c4) /* this->_mouthShape */ < 0) {
    uVar8 = **(undefined4 **)(_UNK_00b2cbc8 + 0xb2cb2c /* -> 0x02b1d77c: string "MOUTH: NOT SUPPORTED" */);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1dc) /* this->_mouth */;
    if (*(uint *)(iVar5 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    uVar8 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00b2cbcc + 0xb2cb0c /* -> 0x02b1d78c: string "MOUTH: " */),
                       *(undefined4 *)(iVar5 + uVar1 * 4 + 0x10),0);
  }
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00b2cb50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar8,*(undefined4 *)(*piVar9 + 0x2b4));
  return;
}


