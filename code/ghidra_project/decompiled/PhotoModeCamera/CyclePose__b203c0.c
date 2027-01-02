// PhotoModeCamera::CyclePose
// ELF VA: 0xb203c0  (Ghidra address 0xb303c0, image base 0x10000)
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

int il2cpp_PhotoModeCamera__CyclePose(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar2 = il2cpp_PhotoModeCamera__get_CanPose();
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x1ac) /* this->_poseIndex */;
    if (iVar2 < 0) {
      iVar2 = 0;
      if (param_2 < 1) {
        iVar2 = *(int *)(param_1 + 0x48) /* this->_poses */;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = *(int *)(iVar2 + 0xc) + -1;
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0x48) /* this->_poses */;
      iVar3 = iVar8;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        iVar3 = *(int *)(param_1 + 0x48) /* this->_poses */;
        if (iVar3 == 0) {
          uVar11 = thunk_FUN_00a84e44();
          iVar3 = (int)((ulonglong)uVar11 >> 0x20);
          iVar2 = (int)uVar11;
          if (iVar3 == 0) {
            return -1;
          }
          iVar8 = 0;
          do {
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
              iVar4 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(0,0);
              if (iVar4 <= iVar8) {
                return -1;
              }
              thunk_FUN_00a84e44();
            }
            else {
              iVar4 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(iVar2,0);
              if (iVar4 <= iVar8) {
                return -1;
              }
            }
            uVar7 = il2cpp_UnityEngine_Mesh__GetBlendShapeName(iVar2,iVar8,0);
            uVar9 = *(uint *)(iVar3 + 0xc);
            if (0 < (int)uVar9) {
              uVar10 = 0;
              do {
                if (uVar9 <= uVar10) {
                  thunk_FUN_00a84e94();
                }
                iVar4 = il2cpp_System_String__Equals
                                  (uVar7,*(undefined4 *)(iVar3 + 0x10 + uVar10 * 4),5,0);
                if (iVar4 != 0) {
                  return iVar8;
                }
                uVar9 = *(uint *)(iVar3 + 0xc);
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar9);
            }
            iVar8 = iVar8 + 1;
          } while( true );
        }
      }
      FUN_00b05db4(iVar2 + param_2 + *(int *)(iVar8 + 0xc),*(undefined4 *)(iVar3 + 0xc));
      iVar2 = extraout_r1;
    }
    iVar3 = *(int *)(param_1 + 0x108) /* this->_anim */;
    *(int *)(param_1 + 0x1ac) /* this->_poseIndex */ = iVar2;
    *(undefined4 *)(param_1 + 0x1b0) /* this->_poseTime */ = 0;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetLayerWeight(iVar3,10,0x3f800000,0);
    iVar3 = *(int *)(param_1 + 0x48) /* this->_poses */;
    iVar2 = *(int *)(param_1 + 0x108) /* this->_anim */;
    uVar9 = *(uint *)(param_1 + 0x1ac) /* this->_poseIndex */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    uVar7 = *(undefined4 *)(iVar3 + uVar9 * 4 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_20 = 0;
    il2cpp_UnityEngine_Animator__Play(iVar2,uVar7,10,0);
    iVar2 = *(int *)(param_1 + 0x108) /* this->_anim */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Update(iVar2,0,0);
  }
  pcVar5 = (char *)(_UNK_00b2c76c + 0xb2c600 /* -> 0x02c1ea78 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c770 + 0xb2c614 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c774 + 0xb2c620 /* -> 0x02b1d760: string "POSE: NONE AVAILABLE" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c778 + 0xb2c62c /* -> 0x02b1d764: string "POSE: {0}/{1}" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c77c + 0xb2c638 /* -> 0x02b1d768: string "POSE: DEFAULT" */));
    *pcVar5 = '\x01';
  }
  uVar7 = *(undefined4 *)(param_1 + 0xc4) /* this->_poseText */;
  if (*(int *)(**(int **)(_UNK_00b2c780 + 0xb2c64c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
  if (iVar2 == 0) {
    iVar2 = il2cpp_PhotoModeCamera__get_CanPose(param_1);
    piVar6 = *(int **)(param_1 + 0xc4) /* this->_poseText */;
    if (iVar2 == 0) {
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
                    /* WARNING: Could not recover jumptable at 0x00b2c730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piVar6 + 0x2b0))
                        (piVar6,**(undefined4 **)(_UNK_00b2c784 + 0xb2c724 /* -> 0x02b1d760: string "POSE: NONE AVAILABLE" */),
                         *(undefined4 *)(*piVar6 + 0x2b4));
      return iVar2;
    }
    if (*(int *)(param_1 + 0x1ac) /* this->_poseIndex */ < 0) {
      uVar7 = **(undefined4 **)(_UNK_00b2c790 + 0xb2c740 /* -> 0x02b1d768: string "POSE: DEFAULT" */);
    }
    else {
      iStack_1c = *(int *)(param_1 + 0x1ac) /* this->_poseIndex */ + 1;
      iVar3 = *(int *)(_UNK_00b2c788 + 0xb2c6a8 /* -> 0x02b1d400 */);
      uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&iStack_1c);
      iVar2 = *(int *)(param_1 + 0x48) /* this->_poses */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&uStack_20);
      uVar7 = il2cpp_System_String__Format
                        (**(undefined4 **)(_UNK_00b2c78c + 0xb2c6f4 /* -> 0x02b1d764: string "POSE: {0}/{1}" */),uVar7,uVar1,0);
    }
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = (**(code **)(*piVar6 + 0x2b0))(piVar6,uVar7,*(undefined4 *)(*piVar6 + 0x2b4));
  }
  return iVar2;
}


