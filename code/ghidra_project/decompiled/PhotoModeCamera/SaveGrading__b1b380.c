// PhotoModeCamera::SaveGrading
// ELF VA: 0xb1b380  (Ghidra address 0xb2b380, image base 0x10000)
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

void il2cpp_PhotoModeCamera__SaveGrading(int param_1)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  ulonglong uVar17;
  
  pcVar8 = (char *)(iRam00b2b4ac + 0xb2b394);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam00b2b4b0 + 0xb2b3a8));
    *pcVar8 = '\x01';
  }
  piVar10 = *(int **)(iRam00b2b4b4 + 0xb2b3bc);
  uVar9 = *(undefined4 *)(param_1 + 0xfc) /* this->_grading */;
  if (*(int *)(*piVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
  if (iVar3 == 0) goto LAB_00b2b42c;
  iVar3 = *(int *)(param_1 + 0xfc) /* this->_grading */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0xfc) /* this->_grading */;
    bVar16 = iVar3 == 0;
    *(undefined4 *)(param_1 + 0x17c) /* this->_savedExposure */ = uRam00000044;
    if (bVar16) {
      uVar17 = thunk_FUN_00a84e44();
      uVar7 = (uint)(uVar17 >> 0x20);
      uVar4 = (uint)uVar17;
      if (bVar16 && (uVar17 & 0xdd00000) == 0) {
        uVar7 = uVar4 & 0x3b00;
      }
      pcVar8 = (char *)(_UNK_00b2b964 + 0xb2b4d4 /* -> 0x02c1ea79 */);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b968 + 0xb2b4e8 /* -> 0x02b1d720: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<FuserTalk>() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b96c + 0xb2b4f4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b970 + 0xb2b500 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b974 + 0xb2b50c /* -> 0x02b1d724: string "Blink" */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b978 + 0xb2b518 /* -> 0x02b1d728: string "Mouth" */));
        *pcVar8 = '\x01';
      }
      piVar10 = (int *)(uVar4 + 0x1b4);
      *piVar10 = 0;
      *(undefined4 *)(uVar4 + 0x1d8) = 0;
      *(undefined4 *)(uVar4 + 0x1dc) = 0;
      thunk_FUN_00a42ab8(piVar10,0);
      piVar13 = *(int **)(_UNK_00b2b97c + 0xb2b554 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      puVar14 = (undefined4 *)(uVar4 + 0x1b8);
      *puVar14 = 0xffffffff;
      iVar3 = *piVar13;
      *(undefined4 *)(uVar4 + 0x1bc) = 0xffffffff;
      *(undefined4 *)(uVar4 + 0x1c0) = 0xffffffff;
      *(undefined4 *)(uVar4 + 0x1c4) = 0xffffffff;
      if (*(int *)(iVar3 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
      if (iVar3 != 0) {
        return;
      }
      if (uVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar15 = *(int *)(uVar7 + 0x94);
      iVar3 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                        (uVar7,1,**(undefined4 **)(_UNK_00b2b980 + 0xb2b5b0 /* -> 0x02b1d720: MethodInfo Method$UnityEngine.Component.GetComponentInChildren<FuserTalk>() */));
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar15,0,0);
      if (iVar5 == 0) {
LAB_00b2b62c:
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar11 = 0;
        iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
        if (iVar5 != 0) {
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          piVar12 = (int *)(iVar3 + 0x20);
          goto LAB_00b2b66c;
        }
      }
      else {
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar12 = (int *)(iVar15 + 0x10);
        iVar5 = *piVar12;
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar5,0,0);
        if (iVar5 == 0) goto LAB_00b2b62c;
LAB_00b2b66c:
        iVar11 = *piVar12;
      }
      *piVar10 = iVar11;
      thunk_FUN_00a42ab8(piVar10,iVar11);
      iVar5 = *piVar10;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Equality(iVar5,0,0);
      if (iVar5 != 0) {
code_r0x00a411d0:
        *piVar10 = 0;
        if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
          return;
        }
        puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar10 >> 0x11) * 4 + 0xad1d04);
        do {
          bVar16 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar16);
        *puVar2 = *puVar2 | 1 << (((uint)piVar10 & 0x1ffff) >> 0xc);
        return;
      }
      iVar5 = *piVar10;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar9 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_sharedMesh(iVar5,0);
      if (*(int *)(**(int **)(_UNK_00b2b984 + 0xb2b6e4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Equality(uVar9,0,0);
      if (iVar5 != 0) goto code_r0x00a411d0;
      iVar5 = *piVar10;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_sharedMesh(iVar5,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(iVar5,0);
      if (*(int *)(**(int **)(_UNK_00b2b988 + 0xb2b76c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar6 = il2cpp_UnityEngine_Object__op_Inequality(iVar15,0,0);
      if (iVar6 == 0) {
LAB_00b2b7e4:
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar9 = il2cpp_UnityEngine_Mesh__GetBlendShapeIndex
                          (iVar5,**(undefined4 **)(_UNK_00b2b990 + 0xb2b800 /* -> 0x02b1d724: string "Blink" */),0);
      }
      else {
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *piVar10;
        uVar9 = *(undefined4 *)(iVar15 + 0x10);
        if (*(int *)(**(int **)(_UNK_00b2b98c + 0xb2b7ac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar9,iVar6,0);
        if (iVar6 == 0) goto LAB_00b2b7e4;
        uVar9 = *(undefined4 *)(iVar15 + 0x14);
      }
      piVar13 = *(int **)(_UNK_00b2b994 + 0xb2b814 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      *puVar14 = uVar9;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308(*piVar13);
      }
      iVar15 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
      if (iVar15 != 0) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar15 = *piVar10;
        uVar9 = *(undefined4 *)(iVar3 + 0x20);
        if (*(int *)(**(int **)(_UNK_00b2b998 + 0xb2b860 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar15 = il2cpp_UnityEngine_Object__op_Equality(uVar9,iVar15,0);
        if (iVar15 != 0) {
          iVar3 = *(int *)(iVar3 + 0x24);
          goto LAB_00b2b8bc;
        }
      }
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Mesh__GetBlendShapeIndex
                        (iVar5,**(undefined4 **)(_UNK_00b2b99c + 0xb2b8b4 /* -> 0x02b1d728: string "Mouth" */),0);
LAB_00b2b8bc:
      *(int *)(uVar4 + 0x1c4) = iVar3;
      if (iVar11 <= *(int *)(uVar4 + 0x1b8)) {
        *puVar14 = 0xffffffff;
      }
      if (iVar11 <= iVar3) {
        *(undefined4 *)(uVar4 + 0x1c4) = 0xffffffff;
      }
      uVar9 = *(undefined4 *)(uVar4 + 0xe0);
      if (*(int *)(**(int **)(_UNK_00b2b9a0 + 0xb2b8ec /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar9 = il2cpp_PhotoModeCamera__FindShape(iVar5,uVar9);
      *(undefined4 *)(uVar4 + 0x1bc) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__FindShape(iVar5,*(undefined4 *)(uVar4 + 0xe4));
      *(undefined4 *)(uVar4 + 0x1c0) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1b8));
      *(undefined4 *)(uVar4 + 0x1c8) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1bc));
      *(undefined4 *)(uVar4 + 0x1cc) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1c0));
      *(undefined4 *)(uVar4 + 0x1d0) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1c4));
      *(undefined4 *)(uVar4 + 0x1d4) = uVar9;
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x17c) /* this->_savedExposure */ = *(undefined4 *)(iVar3 + 0x44);
  }
  *(undefined4 *)(param_1 + 0x180) /* this->_savedContrast */ = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(param_1 + 0x184) /* this->_savedSaturation */ = *(undefined4 *)(iVar3 + 0x4c);
LAB_00b2b42c:
  uVar9 = *(undefined4 *)(param_1 + 0x100) /* this->_sharpen */;
  if (*(int *)(*piVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x100) /* this->_sharpen */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0x100) /* this->_sharpen */;
    *(undefined4 *)(param_1 + 0x188) /* this->_savedSharpness */ = uRam00000010;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      iVar3 = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x188) /* this->_savedSharpness */ = *(undefined4 *)(iVar3 + 0x10);
  }
  uVar1 = il2cpp_UnityEngine_Behaviour__get_enabled(iVar3,0);
  *(undefined1 *)(param_1 + 0x18c) /* this->_savedSharpenEnabled */ = uVar1;
  return;
}


