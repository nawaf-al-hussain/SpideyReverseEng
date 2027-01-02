// PhotoModeCamera::OnEnable
// ELF VA: 0xb1a078  (Ghidra address 0xb2a078, image base 0x10000)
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
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_PhotoModeCamera__OnEnable(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uStack_50;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  pcVar7 = (char *)(iRam00b2a958 + 0xb2a094);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam00b2a95c + 0xb2a0a8));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a960 + 0xb2a0b4));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a964 + 0xb2a0c0));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a968 + 0xb2a0cc));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a96c + 0xb2a0d8));
    *pcVar7 = '\x01';
  }
  piVar15 = *(int **)(iRam00b2a970 + 0xb2a0ec);
  if (*(int *)(*piVar15 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Application__get_isPlaying(0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = il2cpp_PhotoModeCamera__CanEnable(param_1);
  if (iVar2 != 0) {
    piVar17 = *(int **)(iRam00b2a974 + 0xb2a128);
    piVar13 = *(int **)(iRam00b2a978 + 0xb2a134);
    uVar8 = **(undefined4 **)(*piVar17 + 0x5c);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar8,0,0);
    if (iVar2 == 0) {
      il2cpp_PhotoModeCamera__AddListeners(param_1);
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localPosition(&uStack_40,iVar2,0);
      *(undefined4 *)(param_1 + 0x154) = uStack_38;
      *(ulonglong *)(param_1 + 0x14c) /* this->_savedLocalPos */ = CONCAT44(uStack_3c,uStack_40);
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localRotation(&uStack_50,iVar2,0);
      iVar2 = *(int *)(param_1 + 0xf4) /* this->_cam */;
      *(undefined8 *)(param_1 + 0x158) /* this->_savedLocalRot */ = uStack_50;
      *(ulonglong *)(param_1 + 0x160) = CONCAT44(uStack_44,fStack_48);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar8 = il2cpp_UnityEngine_Camera__get_fieldOfView(iVar2,0);
      iVar2 = *(int *)(param_1 + 0xf4) /* this->_cam */;
      *(undefined4 *)(param_1 + 0x168) /* this->_savedFov */ = uVar8;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar8 = il2cpp_UnityEngine_Camera__get_cullingMask(iVar2,0);
      uVar9 = *(undefined4 *)(param_1 + 0xf8) /* this->_camControl */;
      iVar2 = *(int *)(*piVar13 + 0x74);
      *(undefined4 *)(param_1 + 0x178) /* this->_savedCullingMask */ = uVar8;
      if (iVar2 == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xf8) /* this->_camControl */;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          iVar2 = *(int *)(param_1 + 0xf8) /* this->_camControl */;
          *(undefined1 *)(param_1 + 0x16c) /* this->_savedDisableFOV */ = uRam00000033;
          if (iVar2 == 0) {
            iVar2 = thunk_FUN_00a84e44();
            pcVar7 = (char *)(_UNK_00b2b25c + 0xb2a9b0 /* -> 0x02c1ea64 */);
            if (*pcVar7 == '\0') {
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
              *pcVar7 = '\x01';
            }
            if (*(char *)(iVar2 + 400) != '\0') {
              return;
            }
            puVar14 = *(undefined4 **)(_UNK_00b2b2ec + 0xb2ab88 /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */);
            uVar9 = *(undefined4 *)(iVar2 + 0x3c);
            uVar11 = *(undefined4 *)(iVar2 + 0x40);
            uVar8 = *puVar14;
            uVar10 = *(undefined4 *)(iVar2 + 0x80);
            *(undefined1 *)(iVar2 + 400) = 1;
            uVar8 = thunk_FUN_00a7e24c(uVar8);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b2f0 + 0xb2abb4 /* -> 0x02b1d6ac: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_0() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar10,uVar9,uVar11);
            uVar5 = *(uint *)(iVar2 + 0x34);
            uVar9 = *(undefined4 *)(iVar2 + 0x84);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b2fc + 0xb2ac18 /* -> 0x02b1d6cc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_1() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
                      (iVar2,uVar9,uVar5 ^ 0x80000000,uVar5);
            uVar9 = *(undefined4 *)(iVar2 + 0x9c);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b304 + 0xb2ac70 /* -> 0x02b1d6d0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_2() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar9,0,0x40000000);
            uVar9 = *(undefined4 *)(iVar2 + 0xa0);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b310 + 0xb2acd0 /* -> 0x02b1d6d4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_3() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar9,0,0x40000000);
            uVar9 = *(undefined4 *)(iVar2 + 0xa4);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b318 + 0xb2ad28 /* -> 0x02b1d6d8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_4() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
                      (iVar2,uVar9,0x3f000000,0x40000000);
            uVar9 = *(undefined4 *)(iVar2 + 0xa8);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b320 + 0xb2ad80 /* -> 0x02b1d6dc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_5() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar9,0,0x3f800000);
            uVar9 = *(undefined4 *)(iVar2 + 0x58);
            puVar14 = *(undefined4 **)(_UNK_00b2b328 + 0xb2adc4 /* -> 0x02b1d6fc: UnityEngine.Events.UnityAction_TypeInfo (UnityEngine_Events_UnityAction_c*) */);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b32c + 0xb2ade0 /* -> 0x02b1d698: MethodInfo Method$PhotoModeCamera.RequestExit() */),0);
            if (*(int *)(**(int **)(_UNK_00b2b330 + 0xb2adf4 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x5c);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            uVar5 = 0;
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b334 + 0xb2ae38 /* -> 0x02b1d6a4: MethodInfo Method$PhotoModeCamera.ResetView() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x60);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b338 + 0xb2ae70 /* -> 0x02b1d6e0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_6() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 100);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b33c + 0xb2aea8 /* -> 0x02b1d6a8: MethodInfo Method$PhotoModeCamera.Snap() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x70);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b340 + 0xb2aee0 /* -> 0x02b1d6e4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_7() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            iVar4 = *(int *)(iVar2 + 0x78);
            if (iVar4 != 0) {
              puVar18 = *(undefined4 **)(_UNK_00b2b344 + 0xb2af0c /* -> 0x02b1d6f4: PhotoModeCamera.<>c__DisplayClass133_0_TypeInfo (PhotoModeCamera___c__DisplayClass133_0_c*) */);
              puVar16 = *(undefined4 **)(_UNK_00b2b348 + 0xb2af14 /* -> 0x02b1d6f0: MethodInfo Method$PhotoModeCamera.<>c__DisplayClass133_0.<AddListeners>b__19() */);
              do {
                if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
                iVar4 = thunk_FUN_00a7e24c(*puVar18);
                il2cpp_System_Object___ctor(iVar4,0);
                if (iVar4 == 0) {
                  thunk_FUN_00a84e44();
                }
                *(int *)(iVar4 + 0xc) = iVar2;
                thunk_FUN_00a42ab8((int *)(iVar4 + 0xc),iVar2);
                iVar12 = *(int *)(iVar2 + 0x78);
                *(uint *)(iVar4 + 8) = uVar5;
                if (iVar12 == 0) {
                  thunk_FUN_00a84e44();
                }
                if (*(uint *)(iVar12 + 0xc) <= uVar5) {
                  thunk_FUN_00a84e94();
                }
                uVar9 = *(undefined4 *)(iVar12 + uVar5 * 4 + 0x10);
                uVar8 = thunk_FUN_00a7e24c(*puVar14);
                il2cpp_UnityEngine_Events_UnityAction___ctor(uVar8,iVar4,*puVar16,0);
                if (*(int *)(**(int **)(_UNK_00b2b34c + 0xb2afa4 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
                iVar4 = *(int *)(iVar2 + 0x78);
                uVar5 = uVar5 + 1;
              } while (iVar4 != 0);
            }
            uVar9 = *(undefined4 *)(iVar2 + 0x88);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b350 + 0xb2aff4 /* -> 0x02b1d6e8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_8() */),0);
            if (*(int *)(**(int **)(_UNK_00b2b354 + 0xb2b008 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x8c);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b358 + 0xb2b048 /* -> 0x02b1d6ec: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_9() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xac);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b35c + 0xb2b080 /* -> 0x02b1d69c: MethodInfo Method$PhotoModeCamera.ResetImageSettings() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xb0);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b360 + 0xb2b0b8 /* -> 0x02b1d6b0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_10() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xb8);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b364 + 0xb2b0f0 /* -> 0x02b1d6b4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_11() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xbc);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b368 + 0xb2b128 /* -> 0x02b1d6b8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_12() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xc0);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b36c + 0xb2b160 /* -> 0x02b1d6a0: MethodInfo Method$PhotoModeCamera.ResetPose() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 200);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b370 + 0xb2b198 /* -> 0x02b1d6bc: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_13() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xcc);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b374 + 0xb2b1d0 /* -> 0x02b1d6c0: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_14() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xd4);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b378 + 0xb2b208 /* -> 0x02b1d6c4: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_15() */),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            iVar4 = *(int *)(iVar2 + 0xd8);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b37c + 0xb2b240 /* -> 0x02b1d6c8: MethodInfo Method$PhotoModeCamera.<AddListeners>b__133_16() */),0);
            pcVar7 = (char *)(_UNK_00b2de14 + 0xb2dd94 /* -> 0x02c1ea8b */);
            if (*pcVar7 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00b2de18 + 0xb2dda8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
              *pcVar7 = '\x01';
            }
            if (*(int *)(**(int **)(_UNK_00b2de1c + 0xb2ddbc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,0,0);
            if (iVar2 == 0) {
              return;
            }
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar2 = *(int *)(iVar4 + 0xb4);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar8 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar8,uVar8,0);
            iVar2 = *(int *)(iVar2 + 8);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(char *)(_UNK_026877a8 + 0x2687704 /* -> 0x02c26aa0 */) == '\0') {
              FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac /* 0x004c2144 */));
              return;
            }
            iVar4 = *(int *)(iVar2 + 0xc);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar12 = *(int *)(iVar4 + 8);
            uVar5 = *(uint *)(iVar4 + 0xc);
            piVar15 = *(int **)(_UNK_026877b0 + 0x2687750 /* -> 0x02b3985c: MethodInfo Method$System.Collections.Generic.List<BaseInvokableCall>.Add() */);
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
            if (iVar12 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (uVar5 < *(uint *)(iVar12 + 0xc)) {
              *(uint *)(iVar4 + 0xc) = uVar5 + 1;
              puVar14 = (undefined4 *)(iVar12 + uVar5 * 4 + 0x10);
              *puVar14 = uVar8;
              thunk_FUN_00a42ab8(puVar14,uVar8);
            }
            else {
              il2cpp_System_Collections_Generic_List_object___AddWithResize
                        (iVar4,uVar8,
                         *(undefined4 *)(*(int *)(*(int *)(*piVar15 + 0x10) + 0x60) + 0x38));
            }
            *(undefined1 *)(iVar2 + 0x14) = 1;
            return;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x16c) /* this->_savedDisableFOV */ = *(undefined1 *)(iVar2 + 0x33);
        }
        *(undefined1 *)(iVar2 + 0x33) = 1;
      }
      iVar2 = il2cpp_UnityEngine_LayerMask__get_value((undefined4 *)(param_1 + 0x20) /* this->_collision */,0);
      if (iVar2 == 0) {
        uVar8 = *(undefined4 *)(param_1 + 0xf8) /* this->_camControl */;
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
        if (iVar2 != 0) {
          iVar2 = *(int *)(param_1 + 0xf8) /* this->_camControl */;
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar2 = *(int *)(iVar2 + 0x48);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(param_1 + 0x20) /* this->_collision */ = *(undefined4 *)(iVar2 + 0x10);
        }
      }
      il2cpp_PhotoModeCamera__SaveGrading(param_1);
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar2,0);
      *(float *)(param_1 + 300) = fStack_48;
      *(float *)(param_1 + 0x114) = fStack_48;
      *(undefined8 *)(param_1 + 0x124) /* this->_startPos */ = uStack_50;
      *(undefined8 *)(param_1 + 0x10c) /* this->_pos */ = uStack_50;
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_40,iVar2,0);
      *(undefined4 *)(param_1 + 0x130) /* this->_yaw */ = uStack_3c;
      *(undefined4 *)(param_1 + 0x140) /* this->_startYaw */ = uStack_3c;
      fVar3 = (float)il2cpp_Utilities__ExactEulerAngles(uStack_40,1,0);
      fVar19 = *(float *)(param_1 + 0x2c) /* this->_pitchClamp */;
      iVar2 = *(int *)(param_1 + 0xf4) /* this->_cam */;
      *(undefined4 *)(param_1 + 0x138) /* this->_roll */ = 0;
      fVar20 = fVar3;
      if (fVar19 < fVar3) {
        fVar20 = fVar19;
      }
      if (fVar3 < -fVar19) {
        fVar20 = -fVar19;
      }
      *(float *)(param_1 + 0x144) /* this->_startPitch */ = fVar20;
      *(float *)(param_1 + 0x134) /* this->_pitch */ = fVar20;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar3 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar2,0);
      iVar2 = **(int **)(*piVar17 + 0x5c);
      fVar20 = fVar3;
      if (*(float *)(param_1 + 0x40) < fVar3) {
        fVar20 = *(float *)(param_1 + 0x40);
      }
      if (fVar3 < *(float *)(param_1 + 0x3c) /* this->_fovRange */) {
        fVar20 = *(float *)(param_1 + 0x3c) /* this->_fovRange */;
      }
      *(float *)(param_1 + 0x148) /* this->_startFov */ = fVar20;
      *(float *)(param_1 + 0x13c) /* this->_fov */ = fVar20;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0xf8);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
      if (iVar4 == 0) {
        fStack_48 = *(float *)(param_1 + 0x114);
        uVar21 = *(undefined8 *)(param_1 + 0x10c) /* this->_pos */;
      }
      else {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar4,0);
        pcVar7 = (char *)(iRam00b2a97c + 0xb2a4c8);
        if (*pcVar7 == '\0') {
          FUN_00a4122c(*(undefined4 *)(iRam00b2a980 + 0xb2a4e0));
          *pcVar7 = '\x01';
        }
        iVar4 = *(int *)(**(int **)(iRam00b2a984 + 0xb2a4fc) + 0x5c);
        uVar21 = FloatVectorMultiplyAccumulate(*(undefined8 *)(iVar4 + 0x18),0x3fc000003fc00000,2,8)
        ;
        fStack_48 = fStack_48 + *(float *)(iVar4 + 0x20) * 1.5;
      }
      iVar4 = *piVar13;
      *(float *)(param_1 + 0x120) = fStack_48;
      *(int *)(param_1 + 0x11c) = (int)((ulonglong)uVar21 >> 0x20);
      *(int *)(param_1 + 0x118) /* this->_anchor */ = (int)uVar21;
      if (*(int *)(iVar4 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar8 = 0;
      iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
      if (iVar4 != 0) {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar8 = *(undefined4 *)(iVar2 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x108) /* this->_anim */ = uVar8;
      thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x108) /* this->_anim */,uVar8);
      *(undefined4 *)(param_1 + 0x1ac) /* this->_poseIndex */ = 0xffffffff;
      il2cpp_PhotoModeCamera__InitFace(param_1,iVar2);
      iVar2 = **(int **)(*piVar17 + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__Pause(iVar2,1,0);
      iVar2 = **(int **)(*piVar17 + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x48);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
        uVar8 = il2cpp_UnityEngine_CanvasGroup__get_alpha(0,0);
        *(undefined4 *)(param_1 + 0x170) /* this->_savedHUDAlpha */ = uVar8;
        thunk_FUN_00a84e44();
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_interactable(0,0);
        *(undefined1 *)(param_1 + 0x174) /* this->_savedHUDInteractable */ = uVar1;
        thunk_FUN_00a84e44();
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_blocksRaycasts(0,0);
        *(undefined1 *)(param_1 + 0x175) /* this->_savedHUDRaycasts */ = uVar1;
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_alpha(0,0,0);
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(0,0,0);
        thunk_FUN_00a84e44();
      }
      else {
        uVar8 = il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar2,0);
        *(undefined4 *)(param_1 + 0x170) /* this->_savedHUDAlpha */ = uVar8;
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_interactable(iVar2,0);
        *(undefined1 *)(param_1 + 0x174) /* this->_savedHUDInteractable */ = uVar1;
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_blocksRaycasts(iVar2,0);
        *(undefined1 *)(param_1 + 0x175) /* this->_savedHUDRaycasts */ = uVar1;
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar2,0,0);
        il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar2,0,0);
      }
      il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar2,0,0);
      il2cpp_PauseCanvasFade__ToggleAll(0,0);
      iVar2 = *piVar13;
      *(undefined1 *)(param_1 + 0x1a8) /* this->_hidePlayer */ = 0;
      *(undefined4 *)(param_1 + 0x1a4) /* this->_logoPosition */ = 0;
      *(undefined4 *)(param_1 + 0x19c) /* this->_panelLerp */ = 0x3f800000;
      iVar2 = *(int *)(iVar2 + 0x74);
      uVar8 = *(undefined4 *)(param_1 + 0x50) /* this->_ui */;
      *(undefined1 *)(param_1 + 0x198) /* this->_panelOpen */ = 1;
      *(undefined1 *)(param_1 + 0x18e) /* this->_uiHidden */ = 0;
      if (iVar2 == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x50) /* this->_ui */;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,1,0);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x68) /* this->_hint */;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x68) /* this->_hint */;
        if (*(int *)(*piVar15 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar5 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,uVar5 ^ 1,0);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xec) /* this->_flash */;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xec) /* this->_flash */;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar2,0,0);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xf0) /* this->_savedText */;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xf0) /* this->_savedText */;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar2,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
      }
      il2cpp_PhotoModeCamera__SetControlsVisible(param_1,1);
      il2cpp_PhotoModeCamera__SelectTab(param_1,0);
      il2cpp_PhotoModeCamera__ResetImageSettings(param_1);
      il2cpp_PhotoModeCamera__RefreshLogo(param_1);
      il2cpp_PhotoModeCamera__RefreshHidePlayer(param_1);
      il2cpp_PhotoModeCamera__RefreshPoseText(param_1);
      il2cpp_PhotoModeCamera__RefreshFaceText(param_1);
      il2cpp_PhotoModeCamera__SyncSliders(param_1);
      il2cpp_PhotoModeCamera__UpdatePanel(param_1,1);
      iVar2 = *(int *)(param_1 + 0x194) /* this->_freeTouches */;
      *(undefined1 *)(param_1 + 399) = 0;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_HashSet_int___Clear
                (iVar2,**(undefined4 **)(iRam00b2a988 + 0xb2a8d4));
      piVar15 = *(int **)(iRam00b2a98c + 0xb2a8e8);
      if (*(int *)(*piVar15 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      pcVar7 = (char *)(iRam00b2a990 + 0xb2a904);
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(iRam00b2a994 + 0xb2a918));
        *pcVar7 = '\x01';
      }
      iVar2 = *piVar15;
      if (*(int *)(iVar2 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar2 = *piVar15;
      }
      puVar6 = *(undefined1 **)(iVar2 + 0x5c);
      *(undefined1 *)(param_1 + 0x18d) /* this->_active */ = 1;
      *puVar6 = 1;
      return;
    }
  }
  if (*(char *)(_UNK_0266bcec + 0x266bc70 /* -> 0x02c26649 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0 /* 0x004dd8b0 */));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc /* -> 0x02c26650 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc /* -> 0x004c2640 */);
    *(code **)(_UNK_0266bcfc + 0x266bcdc /* -> 0x02c26650 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


