// PhotoModeCamera::Rotation
// ELF VA: 0xb1e784  (Ghidra address 0xb2e784, image base 0x10000)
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

void il2cpp_PhotoModeCamera__Rotation(int param_1)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float *pfVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 auStack_1d0 [72];
  undefined1 auStack_188 [72];
  undefined1 auStack_140 [72];
  undefined1 auStack_f8 [72];
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  
  pcVar9 = (char *)(_UNK_00b2eff4 + 0xb2e7a4 /* -> 0x02c1ea66 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2eff8 + 0xb2e7b8 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2effc + 0xb2e7c4 /* -> 0x02b1d7cc: MethodInfo Method$System.Collections.Generic.HashSet<int>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f000 + 0xb2e7d0 /* -> 0x02b1d7d0: MethodInfo Method$System.Collections.Generic.HashSet<int>.Contains() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f004 + 0xb2e7dc /* -> 0x02b1d7d4: MethodInfo Method$System.Collections.Generic.HashSet<int>.Remove() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f008 + 0xb2e7e8 /* -> 0x02b1d7d8: MethodInfo Method$System.Collections.Generic.List<Touch>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f00c + 0xb2e7f4 /* -> 0x02b1d7dc: MethodInfo Method$System.Collections.Generic.List<Touch>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f010 + 0xb2e800 /* -> 0x02b1d7e0: MethodInfo Method$System.Collections.Generic.List<Touch>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f014 + 0xb2e80c /* -> 0x02b1d7e4: MethodInfo Method$System.Collections.Generic.List<Touch>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f018 + 0xb2e818 /* -> 0x02b1d7e8: System.Collections.Generic.List<Touch>_TypeInfo (System_Collections_Generic_List_Touch__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f01c + 0xb2e824 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f020 + 0xb2e830 /* -> 0x02b1d200: string "Mouse Y" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f024 + 0xb2e83c /* -> 0x02b1d20c: string "Mouse X" */));
    *pcVar9 = '\x01';
  }
  FUN_00b0638c(auStack_f8,0x44);
  FUN_00b0638c(auStack_140,0x44);
  FUN_00b0638c(auStack_188,0x44);
  FUN_00b0638c(auStack_1d0,0x44);
  pcVar9 = (char *)(_UNK_00b2f028 + 0xb2e880 /* -> 0x02c1ea4e */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f02c + 0xb2e894 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */));
    *pcVar9 = '\x01';
  }
  pfVar8 = *(float **)(**(int **)(_UNK_00b2f030 + 0xb2e8a8 /* -> 0x02b1d29c: UnityEngine.Vector2_TypeInfo (UnityEngine_Vector2_c*) */) + 0x5c);
  fVar18 = *pfVar8;
  fVar19 = pfVar8[1];
  if (*(int *)(**(int **)(_UNK_00b2f034 + 0xb2e8b4 /* -> 0x02b1d5a4: UnityEngine.Application_TypeInfo (UnityEngine_Application_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
  if (iVar4 == 0) {
    iVar4 = il2cpp_UnityEngine_Input__GetMouseButtonDown(0,0);
    if ((iVar4 != 0) || (iVar4 = il2cpp_UnityEngine_Input__GetMouseButtonDown(1,0), iVar4 != 0)) {
      if (*(int *)(**(int **)(_UNK_00b2f074 + 0xb2ec70 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar4 = il2cpp_PhotoModeCamera__IsOverUI(0xffffffff);
      *(byte *)(param_1 + 399) = (byte)iVar4 ^ 1;
      if ((*(char *)(param_1 + 0x18e) /* this->_uiHidden */ != '\0') && (iVar4 == 0)) {
        il2cpp_PhotoModeCamera__SetControlsVisible(param_1,1);
        *(undefined1 *)(param_1 + 399) = 0;
      }
    }
    iVar4 = il2cpp_UnityEngine_Input__GetMouseButton(0,0);
    if ((iVar4 == 0) && (iVar4 = il2cpp_UnityEngine_Input__GetMouseButton(1,0), iVar4 == 0)) {
      *(undefined1 *)(param_1 + 399) = 0;
    }
    if (*(char *)(param_1 + 399) != '\0') {
      fVar18 = (float)il2cpp_UnityEngine_Input__GetAxis
                                (**(undefined4 **)(_UNK_00b2f078 + 0xb2ed00 /* -> 0x02b1d20c: string "Mouse X" */),0);
      fVar19 = (float)il2cpp_UnityEngine_Input__GetAxis
                                (**(undefined4 **)(_UNK_00b2f07c + 0xb2ed18 /* -> 0x02b1d200: string "Mouse Y" */),0);
      fVar19 = fVar19 * *(float *)(param_1 + 0x24) /* this->_mouseSensitivity */;
      fVar18 = fVar18 * *(float *)(param_1 + 0x24) /* this->_mouseSensitivity */;
    }
  }
  else {
    iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b2f038 + 0xb2e8ec /* -> 0x02b1d7e8: System.Collections.Generic.List<Touch>_TypeInfo (System_Collections_Generic_List_Touch__c*) */));
    il2cpp_System_Collections_Generic_List_Touch____ctor
              (iVar4,**(undefined4 **)(_UNK_00b2f03c + 0xb2e900 /* -> 0x02b1d7dc: MethodInfo Method$System.Collections.Generic.List<Touch>..ctor() */));
    iVar10 = 0;
    iVar5 = il2cpp_UnityEngine_Input__get_touchCount(0);
    if (0 < iVar5) {
      piVar13 = *(int **)(_UNK_00b2f040 + 0xb2e934 /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */);
      do {
        il2cpp_UnityEngine_Input__GetTouch(&fStack_b0,iVar10,0);
        memcpy(auStack_f8,&fStack_b0,0x44);
        iVar5 = il2cpp_UnityEngine_Touch__get_phase(auStack_f8,0);
        if (iVar5 == 0) {
          uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
          if (*(int *)(*piVar13 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar5 = il2cpp_PhotoModeCamera__IsOverUI(uVar6);
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_1 + 0x194) /* this->_freeTouches */;
            uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_System_Collections_Generic_HashSet_int___Add
                      (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f044 + 0xb2e9c8 /* -> 0x02b1d7cc: MethodInfo Method$System.Collections.Generic.HashSet<int>.Add() */));
          }
        }
        iVar5 = il2cpp_UnityEngine_Touch__get_phase(auStack_f8,0);
        if ((iVar5 == 3) || (iVar5 = il2cpp_UnityEngine_Touch__get_phase(auStack_f8,0), iVar5 == 4))
        {
          if (*(char *)(param_1 + 0x18e) /* this->_uiHidden */ != '\0') {
            iVar5 = *(int *)(param_1 + 0x194) /* this->_freeTouches */;
            uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar5 = il2cpp_System_Collections_Generic_HashSet_int___Contains
                              (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f048 + 0xb2ea34 /* -> 0x02b1d7d0: MethodInfo Method$System.Collections.Generic.HashSet<int>.Contains() */));
            if ((iVar5 != 0) &&
               (il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_b0,auStack_f8,0),
               fStack_ac * fStack_ac + fStack_b0 * fStack_b0 < 4.0)) {
              il2cpp_PhotoModeCamera__SetControlsVisible(param_1,1);
            }
          }
          iVar5 = *(int *)(param_1 + 0x194) /* this->_freeTouches */;
          uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Collections_Generic_HashSet_int___Remove
                    (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f04c + 0xb2eaac /* -> 0x02b1d7d4: MethodInfo Method$System.Collections.Generic.HashSet<int>.Remove() */));
        }
        else {
          iVar5 = *(int *)(param_1 + 0x194) /* this->_freeTouches */;
          uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar5 = il2cpp_System_Collections_Generic_HashSet_int___Contains
                            (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f050 + 0xb2eafc /* -> 0x02b1d7d0: MethodInfo Method$System.Collections.Generic.HashSet<int>.Contains() */));
          if (iVar5 != 0) {
            memcpy(&fStack_218,auStack_f8,0x44);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            memcpy(&fStack_b0,&fStack_218,0x44);
            iVar5 = *(int *)(iVar4 + 8);
            uVar12 = *(uint *)(iVar4 + 0xc);
            piVar13 = *(int **)(_UNK_00b2f054 + 0xb2eb5c /* -> 0x02b1d7d8: MethodInfo Method$System.Collections.Generic.List<Touch>.Add() */);
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
            iVar14 = *piVar13;
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            if (uVar12 < *(uint *)(iVar5 + 0xc)) {
              *(uint *)(iVar4 + 0xc) = uVar12 + 1;
              memcpy((void *)(iVar5 + uVar12 * 0x44 + 0x10),&fStack_b0,0x44);
            }
            else {
              il2cpp_System_Collections_Generic_List_Touch___AddWithResize
                        (iVar4,fStack_b0,fStack_ac,uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98
                         ,uStack_94,uStack_90,uStack_8c,uStack_88,uStack_84,uStack_80,uStack_7c,
                         uStack_78,uStack_74,uStack_70,
                         *(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
            }
            piVar13 = *(int **)(_UNK_00b2f058 + 0xb2ec3c /* -> 0x02b1d664: PhotoModeCamera_TypeInfo (PhotoModeCamera_c*) */);
          }
        }
        iVar10 = iVar10 + 1;
        iVar5 = il2cpp_UnityEngine_Input__get_touchCount(0);
      } while (iVar10 < iVar5);
    }
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) == 1) {
      il2cpp_System_Collections_Generic_List_Touch___get_Item
                (&fStack_b0,iVar4,0,**(undefined4 **)(_UNK_00b2f05c + 0xb2ed64 /* -> 0x02b1d7e4: MethodInfo Method$System.Collections.Generic.List<Touch>.get_Item() */));
      memcpy(auStack_140,&fStack_b0,0x44);
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_218,auStack_140,0);
      fVar18 = fStack_218 * *(float *)(param_1 + 0x28) /* this->_touchSensitivity */;
      fVar19 = fStack_214 * *(float *)(param_1 + 0x28) /* this->_touchSensitivity */;
    }
    else if (1 < *(int *)(iVar4 + 0xc)) {
      puVar11 = *(undefined4 **)(_UNK_00b2f060 + 0xb2edcc /* -> 0x02b1d7e4: MethodInfo Method$System.Collections.Generic.List<Touch>.get_Item() */);
      il2cpp_System_Collections_Generic_List_Touch___get_Item(&fStack_b0,iVar4,0,*puVar11);
      memcpy(auStack_188,&fStack_b0,0x44);
      il2cpp_System_Collections_Generic_List_Touch___get_Item(&fStack_218,iVar4,1,*puVar11);
      memcpy(auStack_1d0,&fStack_218,0x44);
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_188,0);
      fVar2 = fStack_21c;
      fVar16 = fStack_220;
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_1d0,0);
      fVar3 = fStack_21c;
      fVar17 = fStack_220;
      pcVar9 = (char *)(_UNK_00b2f064 + 0xb2ee4c /* -> 0x02c1eacd */);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f068 + 0xb2ee64 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *pcVar9 = '\x01';
      }
      piVar13 = *(int **)(_UNK_00b2f06c + 0xb2ee74 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_188,0);
      uVar20 = CONCAT44(fStack_21c,fStack_220);
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_220,auStack_188,0);
      uVar22 = CONCAT44(fStack_21c,fStack_220);
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_1d0,0);
      uVar1 = CONCAT44(fStack_21c,fStack_220);
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_220,auStack_1d0,0);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f070 + 0xb2ef04 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
        *pcVar9 = '\x01';
      }
      uVar22 = FloatVectorSub(uVar20,uVar22,2,0x20);
      uVar20 = FloatVectorSub(uVar1,CONCAT44(fStack_21c,fStack_220),2,0x20);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar20 = FloatVectorSub(uVar22,uVar20,2,0x20);
      fVar21 = *(float *)(param_1 + 0x13c) /* this->_fov */;
      uVar20 = FloatVectorMult(uVar20,uVar20,2,0x20);
      fVar7 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      fVar15 = _UNK_00b2efec /* 96f */;
      if (_UNK_00b2efec /* 96f */ < fVar7) {
        fVar15 = fVar7;
      }
      fVar21 = fVar21 + ((SQRT((fVar2 - fVar3) * (fVar2 - fVar3) +
                               (fVar16 - fVar17) * (fVar16 - fVar17)) -
                         SQRT((float)uVar20 + (float)((ulonglong)uVar20 >> 0x20))) / fVar15) * -20.0
      ;
      fVar16 = fVar21;
      if (*(float *)(param_1 + 0x40) < fVar21) {
        fVar16 = *(float *)(param_1 + 0x40);
      }
      if (fVar21 < *(float *)(param_1 + 0x3c) /* this->_fovRange */) {
        fVar16 = *(float *)(param_1 + 0x3c) /* this->_fovRange */;
      }
      *(float *)(param_1 + 0x13c) /* this->_fov */ = fVar16;
      il2cpp_PhotoModeCamera__SyncSliders(param_1);
    }
  }
  fVar16 = *(float *)(param_1 + 0x13c) /* this->_fov */ / _UNK_00b2eff0 /* 60f */;
  fVar17 = *(float *)(param_1 + 0x134) /* this->_pitch */ - fVar19 * fVar16;
  fVar19 = *(float *)(param_1 + 0x2c) /* this->_pitchClamp */;
  *(float *)(param_1 + 0x130) /* this->_yaw */ = *(float *)(param_1 + 0x130) /* this->_yaw */ + fVar18 * fVar16;
  fVar18 = fVar17;
  if (fVar19 < fVar17) {
    fVar18 = fVar19;
  }
  if (fVar17 < -fVar19) {
    fVar18 = -fVar19;
  }
  *(float *)(param_1 + 0x134) /* this->_pitch */ = fVar18;
  return;
}


