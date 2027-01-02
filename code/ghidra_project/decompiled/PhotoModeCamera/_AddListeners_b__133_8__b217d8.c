// PhotoModeCamera::<AddListeners>b__133_8
// ELF VA: 0xb217d8  (Ghidra address 0xb317d8, image base 0x10000)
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

void il2cpp_PhotoModeCamera___AddListeners_b__133_8(int param_1)

{
  undefined4 extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 in_cr12;
  undefined8 uVar9;
  undefined1 auStack_20 [8];
  
  pcVar3 = (char *)(_UNK_00b2fed8 + 0xb2fe24 /* -> 0x02c1ea6f */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fedc + 0xb2fe38 /* -> 0x02b1d800: PhotoModeCamera.LogoPosition_var (Il2CppType*) */));
    *pcVar3 = '\x01';
  }
  iVar7 = *(int *)(_UNK_00b2fee0 + 0xb2fe4c /* -> 0x02b1d400 */);
  uVar4 = **(undefined4 **)(_UNK_00b2fee4 + 0xb2fe58 /* -> 0x02b1d800: PhotoModeCamera.LogoPosition_var (Il2CppType*) */);
  if (*(int *)(*(int *)(iVar7 + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_Type__GetTypeFromHandle(uVar4,0);
  if (*(int *)(*(int *)(iVar7 + 0x4c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_System_Enum__GetValues(uVar4,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_System_Array__get_Length(iVar7,0);
  FUN_00b05db4(iVar7 + -1 + *(int *)(param_1 + 0x1a4) /* this->_logoPosition */);
  *(undefined4 *)(param_1 + 0x1a4) /* this->_logoPosition */ = extraout_r1;
  pcVar3 = (char *)(_UNK_00b2c3dc + 0xb2c028 /* -> 0x02c1ea70 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e0 + 0xb2c03c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e4 + 0xb2c048 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3e8 + 0xb2c054 /* -> 0x02b1d73c: string "LOGO: " */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3ec + 0xb2c060 /* -> 0x02b1d740: string "BOTTOM RIGHT" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f0 + 0xb2c06c /* -> 0x02b1d744: string "TOP RIGHT" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f4 + 0xb2c078 /* -> 0x02b1d748: string "BOTTOM LEFT" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3f8 + 0xb2c084 /* -> 0x02b1d74c: string "TOP LEFT" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c3fc + 0xb2c090 /* -> 0x02b1d750: string "OFF" */));
    *pcVar3 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b2c400 + 0xb2c0a4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar4 = *(undefined4 *)(param_1 + 0x90) /* this->_logoText */;
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar7 != 0) {
    iVar7 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b2c404 + 0xb2c0e0 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */),5);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00b2c408 + 0xb2c104 /* -> 0x02b1d750: string "OFF" */);
    if (*(int *)(iVar7 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x10) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x10),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c40c + 0xb2c13c /* -> 0x02b1d744: string "TOP RIGHT" */);
    if (*(uint *)(iVar7 + 0xc) < 2) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x14),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c410 + 0xb2c16c /* -> 0x02b1d74c: string "TOP LEFT" */);
    if (*(uint *)(iVar7 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x18) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x18),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c414 + 0xb2c19c /* -> 0x02b1d740: string "BOTTOM RIGHT" */);
    if (*(uint *)(iVar7 + 0xc) < 4) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x1c) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x1c),uVar4);
    uVar4 = **(undefined4 **)(_UNK_00b2c418 + 0xb2c1cc /* -> 0x02b1d748: string "BOTTOM LEFT" */);
    if (*(uint *)(iVar7 + 0xc) < 5) {
      thunk_FUN_00a84e94();
    }
    *(undefined4 *)(iVar7 + 0x20) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(iVar7 + 0x20),uVar4);
    piVar5 = *(int **)(param_1 + 0x90) /* this->_logoText */;
    uVar1 = *(uint *)(param_1 + 0x1a4) /* this->_logoPosition */;
    if (*(uint *)(iVar7 + 0xc) <= uVar1) {
      thunk_FUN_00a84e94();
    }
    uVar4 = il2cpp_System_String__Concat
                      (**(undefined4 **)(_UNK_00b2c41c + 0xb2c210 /* -> 0x02b1d73c: string "LOGO: " */),
                       *(undefined4 *)(iVar7 + uVar1 * 4 + 0x10),0);
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar4,*(undefined4 *)(*piVar5 + 0x2b4));
  }
  uVar4 = *(undefined4 *)(param_1 + 0x94) /* this->_logo */;
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar7 != 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x94) /* this->_logo */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = 0;
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  iVar6 = *(int *)(param_1 + 0x1a4) /* this->_logoPosition */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,iVar6 != 0,0);
  il2cpp_PhotoModeCamera__SetLogoAlpha(param_1,0x3e4ccccd);
  uVar2 = 0;
  uVar1 = *(int *)(param_1 + 0x1a4) /* this->_logoPosition */ - 1;
  if (uVar1 < 3) {
    uVar2 = *(undefined4 *)(_UNK_00b2c420 + 0xb2c2f8 /* -> 0x004a48e8 */ + uVar1 * 4);
    uVar4 = *(undefined4 *)(_UNK_00b2c424 + 0xb2c2fc /* -> 0x004a4674 */ + uVar1 * 4);
  }
  iVar7 = *(int *)(param_1 + 0x94) /* this->_logo */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__set_pivot(0,uVar2,uVar4,0);
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_RectTransform__set_anchorMax(0,uVar2,uVar4,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_RectTransform__set_pivot(iVar7,uVar2,uVar4,0);
    il2cpp_UnityEngine_RectTransform__set_anchorMax(iVar7,uVar2,uVar4,0);
  }
  il2cpp_UnityEngine_RectTransform__set_anchorMin(iVar7,uVar2,uVar4,0);
  iVar7 = *(int *)(param_1 + 0x94) /* this->_logo */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iRam02680ee4 + 0x2680e68) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02680e80 + iRam02680ee8));
    return;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar7 = *(int *)(iVar7 + 8);
  if (iVar7 == 0) {
    uVar9 = il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException();
    coprocessor_storelong2(0xe,in_cr12,400);
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02680f40 + 0x2680f10 /* -> 0x02c269b4 */);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02680f44 + 0x2680f20 /* -> 0x004bdd20 */);
      *(code **)(_UNK_02680f48 + 0x2680f30 /* -> 0x02c269b4 */) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02680f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iRam02680eec + 0x2680eac);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(iRam02680ef0 + 0x2680ebc);
    *(code **)(iRam02680ef4 + 0x2680ecc) = UNRECOVERED_JUMPTABLE;
  }
  (*UNRECOVERED_JUMPTABLE)(iVar7,auStack_20 + 8);
  return;
}


