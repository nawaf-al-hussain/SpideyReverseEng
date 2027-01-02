// PhotoModeCamera::OnDisable
// ELF VA: 0xb1d0f4  (Ghidra address 0xb2d0f4, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00c57f04) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__OnDisable(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  pcVar5 = (char *)(_UNK_00b2d5a4 + 0xb2d110 /* -> 0x02c1ea63 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5a8 + 0xb2d124 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5ac + 0xb2d130 /* -> 0x02b1d7ac: MethodInfo Method$UnityEngine.GameObject.GetComponentsInChildren<DpadAxis>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5b0 + 0xb2d13c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5b4 + 0xb2d148 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(char *)(param_1 + 0x18d) /* this->_active */ != '\0') {
    piVar6 = *(int **)(_UNK_00b2d5b8 + 0xb2d168 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    pcVar5 = (char *)(_UNK_00b2d5bc + 0xb2d184 /* -> 0x02c1eacc */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2d5c0 + 0xb2d198 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */));
      *pcVar5 = '\x01';
    }
    iVar3 = *piVar6;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar3 = *piVar6;
    }
    piVar13 = *(int **)(_UNK_00b2d5c4 + 0xb2d1cc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    puVar4 = *(undefined1 **)(iVar3 + 0x5c);
    piVar6 = (int *)(param_1 + 0x1ec) /* this->_exitConfirm */;
    iVar8 = *piVar6;
    iVar3 = *piVar13;
    *(undefined1 *)(param_1 + 0x18d) /* this->_active */ = 0;
    *puVar4 = 0;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308(iVar3);
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(iVar8,0,0);
    if (iVar3 != 0) {
      iVar3 = *piVar6;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__OnCloseClick(iVar3,0);
      *piVar6 = 0;
      thunk_FUN_00a42ab8(piVar6,0);
    }
    if (*(char *)(param_1 + 0x1e5) /* this->_snapRestorePending */ != '\0') {
      il2cpp_PhotoModeCamera__RestoreAfterSnap(param_1);
    }
    *(undefined1 *)(param_1 + 0x1e4) /* this->_snapping */ = 0;
    il2cpp_PhotoModeCamera__ResetPose(param_1);
    il2cpp_PhotoModeCamera__RestoreFace(param_1);
    il2cpp_PhotoModeCamera__RestoreGrading(param_1);
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    uVar9 = *(undefined4 *)(param_1 + 0x14c) /* this->_savedLocalPos */;
    uVar10 = *(undefined4 *)(param_1 + 0x150);
    uVar11 = *(undefined4 *)(param_1 + 0x154);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar3,uVar9,uVar10,uVar11,0);
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    uVar9 = *(undefined4 *)(param_1 + 0x164);
    uVar10 = *(undefined4 *)(param_1 + 0x158) /* this->_savedLocalRot */;
    uVar11 = *(undefined4 *)(param_1 + 0x15c);
    uVar12 = *(undefined4 *)(param_1 + 0x160);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localRotation(iVar3,uVar10,uVar11,uVar12,uVar9,0);
    uVar9 = *(undefined4 *)(param_1 + 0xf4) /* this->_cam */;
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0xf4) /* this->_cam */;
      uVar9 = *(undefined4 *)(param_1 + 0x168) /* this->_savedFov */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Camera__set_fieldOfView(iVar3,uVar9,0);
      iVar3 = *(int *)(param_1 + 0xf4) /* this->_cam */;
      uVar9 = *(undefined4 *)(param_1 + 0x178) /* this->_savedCullingMask */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Camera__set_cullingMask(iVar3,uVar9,0);
    }
    uVar9 = *(undefined4 *)(param_1 + 0xf8) /* this->_camControl */;
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0xf8) /* this->_camControl */;
      uVar1 = *(undefined1 *)(param_1 + 0x16c) /* this->_savedDisableFOV */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar3 + 0x33) = uVar1;
    }
    uVar9 = *(undefined4 *)(param_1 + 0x50) /* this->_ui */;
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = *(int *)(param_1 + 0x50) /* this->_ui */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_GameObject__GetComponentsInChildren_object_
                        (iVar3,1,**(undefined4 **)(_UNK_00b2d5c8 + 0xb2d3fc /* -> 0x02b1d7ac: MethodInfo Method$UnityEngine.GameObject.GetComponentsInChildren<DpadAxis>() */));
      uVar7 = 0;
      while( true ) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar7) break;
        if (*(uint *)(iVar3 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar8 = *(int *)(iVar3 + 0x10 + uVar7 * 4);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_CnControls_DpadAxis__TryRelease(iVar8,*(undefined4 *)(iVar8 + 0x20),0);
        uVar7 = uVar7 + 1;
      }
      iVar3 = *(int *)(param_1 + 0x50) /* this->_ui */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
    }
    piVar6 = *(int **)(_UNK_00b2d5cc + 0xb2d488 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
    uVar9 = **(undefined4 **)(*piVar6 + 0x5c);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar3 != 0) {
      iVar3 = **(int **)(*piVar6 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(iVar3 + 0x48);
      uVar9 = *(undefined4 *)(param_1 + 0x170) /* this->_savedHUDAlpha */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_alpha(0,uVar9,0);
        uVar1 = *(undefined1 *)(param_1 + 0x174) /* this->_savedHUDInteractable */;
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_interactable(0,uVar1,0);
        cVar2 = *(char *)(param_1 + 0x175) /* this->_savedHUDRaycasts */;
        thunk_FUN_00a84e44();
      }
      else {
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar3,uVar9,0);
        il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar3,*(undefined1 *)(param_1 + 0x174) /* this->_savedHUDInteractable */,0);
        cVar2 = *(char *)(param_1 + 0x175) /* this->_savedHUDRaycasts */;
      }
      il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar3,cVar2 != '\0',0);
      il2cpp_PauseCanvasFade__ToggleAll(1,0);
      iVar3 = **(int **)(*piVar6 + 0x5c);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar3 + 0x138) = 0x3f800000;
      il2cpp_UnityEngine_AudioListener__set_pause(0,0,0);
      fVar15 = *(float *)(iVar3 + 0x138);
      fVar16 = *(float *)(iVar3 + 0x13c);
      fVar17 = *(float *)(iVar3 + 0x140);
      fVar14 = *(float *)(iVar3 + 0x40);
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0267e0f4 + 0x267e0c8 /* -> 0x02c26910 */);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0267e0f8 + 0x267e0d8 /* -> 0x004b213e */);
        *(code **)(_UNK_0267e0fc + 0x267e0e8 /* -> 0x02c26910 */) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x0267e0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(fVar15 * fVar16 * fVar17 * fVar14);
      return;
    }
  }
  return;
}


