// PhotoModeCamera::LateUpdate
// ELF VA: 0xb1de28  (Ghidra address 0xb2de28, image base 0x10000)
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

void il2cpp_PhotoModeCamera__LateUpdate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  float fVar15;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  pcVar7 = (char *)(_UNK_00b2e278 + 0xb2de48 /* -> 0x02c1ea65 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2e27c + 0xb2de5c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2e280 + 0xb2de68 /* -> 0x02b1d668: string "Animation_Pivot" */));
    *pcVar7 = '\x01';
  }
  if (*(char *)(param_1 + 0x18d) /* this->_active */ == '\0') {
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
    piVar8 = *(int **)(_UNK_00b2e284 + 0xb2ded8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar2,0,0);
    if (iVar1 == 0) {
      iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
      iVar1 = il2cpp_System_String__op_Inequality
                        (uVar2,**(undefined4 **)(_UNK_00b2e288 + 0xb2df54 /* -> 0x02b1d668: string "Animation_Pivot" */),0);
      if (iVar1 == 0) {
        fVar3 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
        il2cpp_PhotoModeCamera__UpdatePanel(param_1,0);
        il2cpp_PhotoModeCamera__UpdateSnapFeedback(param_1,fVar3);
        il2cpp_PhotoModeCamera__UpdatePose(param_1,fVar3);
        il2cpp_PhotoModeCamera__ApplyFace(param_1);
        piVar9 = (int *)(param_1 + 0x1ec) /* this->_exitConfirm */;
        iVar1 = *piVar9;
        if (*(int *)(*piVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
        if (iVar1 == 0) {
          if (*(char *)(param_1 + 0x1e4) /* this->_snapping */ == '\0') {
            iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x1b,0);
            if (iVar1 != 0) {
              pcVar7 = (char *)(_UNK_00b29e78 + 0xb29be8 /* -> 0x02c1ea60 */);
              if (*pcVar7 == '\0') {
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e7c + 0xb29bfc /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e80 + 0xb29c08 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e84 + 0xb29c14 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e88 + 0xb29c20 /* -> 0x02b1d66c: MethodInfo Method$PhotoModeCamera.<RequestExit>b__129_0() */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e8c + 0xb29c2c /* -> 0x02b1d670: MethodInfo Method$PhotoModeCamera.<RequestExit>b__129_1() */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e90 + 0xb29c38 /* -> 0x02b1d674: string "Exit Photo Mode" */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e94 + 0xb29c44 /* -> 0x02b1d678: string "Exit" */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e98 + 0xb29c50 /* -> 0x02b1d67c: string "Are you sure you want to leave Photo Mode? Your camera, image and scene settings will be reset." */));
                FUN_00a4122c(*(undefined4 *)(_UNK_00b29e9c + 0xb29c5c /* -> 0x02b1d680: string "Cancel" */));
                *pcVar7 = '\x01';
              }
              if ((*(char *)(param_1 + 0x18d) /* this->_active */ != '\0') && (*(char *)(param_1 + 0x1e4) /* this->_snapping */ == '\0')) {
                piVar9 = *(int **)(_UNK_00b29ea0 + 0xb29c8c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
                piVar8 = (int *)(param_1 + 0x1ec) /* this->_exitConfirm */;
                iVar1 = *piVar8;
                if (*(int *)(*piVar9 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
                if (iVar1 == 0) {
                  piVar12 = *(int **)(_UNK_00b29ea4 + 0xb29ccc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
                  uVar2 = **(undefined4 **)(*piVar12 + 0x5c);
                  if (*(int *)(*piVar9 + 0x74) == 0) {
                    thunk_FUN_00a98308();
                  }
                  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar2,0,0);
                  if (iVar1 == 0) {
                    iVar1 = **(int **)(*piVar12 + 0x5c);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    iVar1 = il2cpp_GameManager__CreateMessageBox(iVar1,0);
                    *piVar8 = iVar1;
                    thunk_FUN_00a42ab8(piVar8,iVar1);
                    iVar1 = *piVar8;
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar1,0);
                    iVar1 = *piVar8;
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_MessageBox__SetContent
                              (iVar1,**(undefined4 **)(_UNK_00b29eb0 + 0xb29dbc /* -> 0x02b1d674: string "Exit Photo Mode" */),
                               **(undefined4 **)(_UNK_00b29eac + 0xb29db0 /* -> 0x02b1d67c: string "Are you sure you want to leave Photo Mode? Your camera, image and scene settings will be reset." */),
                               **(undefined4 **)(_UNK_00b29ea8 + 0xb29da4 /* -> 0x02b1d678: string "Exit" */));
                    iVar1 = *(int *)(param_1 + 0x1ec) /* this->_exitConfirm */;
                    puVar10 = *(undefined4 **)(_UNK_00b29eb8 + 0xb29de8 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
                    uVar2 = thunk_FUN_00a7e24c(*puVar10);
                    il2cpp_System_Action___ctor
                              (uVar2,param_1,**(undefined4 **)(_UNK_00b29ebc + 0xb29e04 /* -> 0x02b1d66c: MethodInfo Method$PhotoModeCamera.<RequestExit>b__129_0() */),0);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    il2cpp_MessageBox__add_OnOkay(iVar1,uVar2,0);
                    iVar1 = *(int *)(param_1 + 0x1ec) /* this->_exitConfirm */;
                    uVar2 = thunk_FUN_00a7e24c(*puVar10);
                    il2cpp_System_Action___ctor
                              (uVar2,param_1,**(undefined4 **)(_UNK_00b29ec0 + 0xb29e4c /* -> 0x02b1d670: MethodInfo Method$PhotoModeCamera.<RequestExit>b__129_1() */),0);
                    if (iVar1 == 0) {
                      thunk_FUN_00a84e44();
                    }
                    if (*(char *)(_UNK_00c2acc4 + 0xc2ac48 /* -> 0x02c1f0f3 */) == '\0') {
                      FUN_00a4122c(*(undefined4 *)(&UNK_00c2ac5c + _UNK_00c2acc8 /* 0x01f02744 */),uVar2,0);
                      return;
                    }
                    piVar8 = (int *)(iVar1 + 0x2c);
                    piVar9 = *(int **)(_UNK_00c2accc + 0xc2ac74 /* -> 0x02b1d3a0: System.Action_TypeInfo (System_Action_c*) */);
                    iVar1 = *piVar8;
                    do {
                      piVar6 = (int *)il2cpp_System_Delegate__Combine(iVar1,uVar2,0);
                      piVar12 = (int *)0x0;
                      if (piVar6 != (int *)0x0) {
                        if (*piVar6 != *piVar9) {
                          FUN_00a41868();
                          return;
                        }
                        piVar12 = piVar6;
                      }
                      iVar4 = FUN_00a7a6f4(piVar8,piVar12,iVar1);
                      bVar14 = iVar4 != iVar1;
                      iVar1 = iVar4;
                    } while (bVar14);
                    return;
                  }
                  goto il2cpp_UnityEngine_Behaviour__set_enabled;
                }
              }
              return;
            }
            iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x68,0);
            if (iVar1 != 0) {
              il2cpp_PhotoModeCamera__SetControlsVisible(param_1,*(undefined1 *)(param_1 + 0x18e) /* this->_uiHidden */);
            }
            iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x70,0);
            if (iVar1 != 0) {
              il2cpp_PhotoModeCamera__Snap(param_1);
            }
            il2cpp_PhotoModeCamera__Rotation(param_1);
            il2cpp_PhotoModeCamera__TiltAndFOV(param_1,fVar3);
            il2cpp_PhotoModeCamera__Movement(param_1,fVar3);
          }
        }
        else {
          iVar1 = il2cpp_UnityEngine_Input__GetKeyDown(0x1b,0);
          if (iVar1 != 0) {
            iVar1 = *piVar9;
            if (iVar1 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_MessageBox__OnCloseClick(iVar1,0);
            *piVar9 = 0;
            thunk_FUN_00a42ab8(piVar9,0);
          }
        }
        iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        uVar2 = *(undefined4 *)(param_1 + 0x10c) /* this->_pos */;
        uVar11 = *(undefined4 *)(param_1 + 0x110);
        uVar13 = *(undefined4 *)(param_1 + 0x114);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_position(iVar1,uVar2,uVar11,uVar13,0);
        iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        iVar4 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_rotation(&uStack_48,iVar4,0);
        uStack_58 = CONCAT44(*(float *)(param_1 + 0x130) /* this->_yaw */ * _UNK_00b2e270 /* 0.0174533f */,
                             *(float *)(param_1 + 0x134) /* this->_pitch */ * _UNK_00b2e270 /* 0.0174533f */);
        uStack_50 = CONCAT44(uStack_50._4_4_,*(float *)(param_1 + 0x138) /* this->_roll */ * _UNK_00b2e270 /* 0.0174533f */);
        il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_48,&uStack_58,0);
        uStack_58 = uStack_48;
        uStack_50 = uStack_40;
        il2cpp_UnityEngine_Quaternion__Internal_Slerp
                  (&uStack_68,&uStack_48,&uStack_58,fVar3 * *(float *)(param_1 + 0x30) /* this->_rotationSmooth */,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_rotation(iVar1,uStack_68,uStack_64,uStack_60,uStack_5c,0);
        iVar1 = *(int *)(param_1 + 0xf4) /* this->_cam */;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar5 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar1,0);
        fVar15 = *(float *)(param_1 + 0x13c) /* this->_fov */;
        fVar3 = fVar3 * 10.0;
        bVar14 = fVar3 < 0.0;
        if (1.0 < fVar3) {
          fVar3 = 1.0;
        }
        if (bVar14) {
          fVar3 = _UNK_00b2e274 /* 0x00000000 */;
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Camera__set_fieldOfView(iVar1,fVar5 + fVar3 * (fVar15 - fVar5),0);
        return;
      }
    }
  }
il2cpp_UnityEngine_Behaviour__set_enabled:
  if (*(char *)(_UNK_0266bcec + 0x266bc70 /* -> 0x02c26649 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0 /* 0x004dd8b0 */));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc /* -> 0x02c26650 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc /* -> 0x004c2640 */);
    *(code **)(_UNK_0266bcfc + 0x266bcdc /* -> 0x02c26650 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


