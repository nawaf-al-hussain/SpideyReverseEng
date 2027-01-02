// PhotoModeCamera::<AddListeners>g__SetupSlider|133_17
// ELF VA: 0xb1d9cc  (Ghidra address 0xb2d9cc, image base 0x10000)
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

void il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar4 = (char *)(_UNK_00b2dd2c + 0xb2d9ec /* -> 0x02c1ea8a */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd30 + 0xb2da04 /* -> 0x02b1d7b0: MethodInfo Method$UnityEngine.Component.GetComponentsInChildren<TextMeshProUGUI>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd34 + 0xb2da10 /* -> 0x02b1d7b4: MethodInfo Method$System.Collections.Generic.Dictionary<Slider, ValueTuple<TextMeshProUGUI, string, string>>.set_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd38 + 0xb2da1c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd3c + 0xb2da28 /* -> 0x02b1d7b8: MethodInfo Method$PhotoModeCamera.<>c__DisplayClass133_1.<AddListeners>b__20() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd40 + 0xb2da34 /* -> 0x02b1d7bc: PhotoModeCamera.<>c__DisplayClass133_1_TypeInfo (PhotoModeCamera___c__DisplayClass133_1_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd44 + 0xb2da40 /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd48 + 0xb2da4c /* -> 0x02b1d7c0: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.AddListener() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd4c + 0xb2da58 /* -> 0x02b1d7c4: MethodInfo Method$System.ValueTuple<TextMeshProUGUI, string, string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd50 + 0xb2da64 /* -> 0x02b1d7c8: string "Label" */));
    *pcVar4 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b2dd54 + 0xb2da78 /* -> 0x02b1d7bc: PhotoModeCamera.<>c__DisplayClass133_1_TypeInfo (PhotoModeCamera___c__DisplayClass133_1_c*) */));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 0xc) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 0xc),param_1);
  piVar7 = (int *)(iVar1 + 8);
  *piVar7 = param_2;
  thunk_FUN_00a42ab8(piVar7,param_2);
  iVar5 = *piVar7;
  if (*(int *)(**(int **)(_UNK_00b2dd58 + 0xb2dac4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Equality(iVar5,0,0);
  if (iVar5 == 0) {
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Slider__set_minValue(iVar5,param_3,0);
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar5,param_4,0);
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Slider__set_wholeNumbers(iVar5,0,0);
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0xd0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent_float___AddListener
              (iVar5,param_5,**(undefined4 **)(_UNK_00b2dd5c + 0xb2db84 /* -> 0x02b1d7c0: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.AddListener() */));
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__GetComponentsInChildren_object_
                      (iVar5,1,**(undefined4 **)(_UNK_00b2dd60 + 0xb2dbac /* -> 0x02b1d7b0: MethodInfo Method$UnityEngine.Component.GetComponentsInChildren<TextMeshProUGUI>() */));
    uVar8 = 0;
    puVar9 = *(undefined4 **)(_UNK_00b2dd64 + 0xb2dbcc /* -> 0x02b1d7c8: string "Label" */);
    do {
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar8) {
        return;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar5 + 0x10 + uVar8 * 4);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Object__get_name(iVar6,0);
      iVar3 = il2cpp_System_String__op_Inequality(uVar2,*puVar9,0);
      uVar8 = uVar8 + 1;
    } while (iVar3 != 0);
    iVar5 = *(int *)(param_1 + 0x1e0) /* this->_sliderLabels */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *piVar7;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    il2cpp_System_ValueTuple_object__object__object____ctor
              (&uStack_30,iVar6,param_6,param_7,**(undefined4 **)(_UNK_00b2dd68 + 0xb2dc48 /* -> 0x02b1d7c4: MethodInfo Method$System.ValueTuple<TextMeshProUGUI, string, string>..ctor() */));
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__ValueTuple_object__object__object____set_Item
              (iVar5,iVar3,uStack_30,uStack_2c,uStack_28,**(undefined4 **)(_UNK_00b2dd6c + 0xb2dc8c /* -> 0x02b1d7b4: MethodInfo Method$System.Collections.Generic.Dictionary<Slider, ValueTuple<TextMeshProUGUI, string, string>>.set_Item() */)
              );
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar5 + 0xd0);
    iVar5 = *(int *)(iVar1 + 0x10);
    if (iVar5 == 0) {
      iVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b2dd70 + 0xb2dccc /* -> 0x02b1d6f8: UnityEngine.Events.UnityAction<float>_TypeInfo (UnityEngine_Events_UnityAction_float__c*) */));
      il2cpp_UnityEngine_Events_UnityAction_float____ctor
                (iVar5,iVar1,**(undefined4 **)(_UNK_00b2dd74 + 0xb2dce8 /* -> 0x02b1d7b8: MethodInfo Method$PhotoModeCamera.<>c__DisplayClass133_1.<AddListeners>b__20() */),0);
      *(int *)(iVar1 + 0x10) = iVar5;
      thunk_FUN_00a42ab8((int *)(iVar1 + 0x10),iVar5);
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent_float___AddListener
              (iVar6,iVar5,**(undefined4 **)(_UNK_00b2dd78 + 0xb2dd1c /* -> 0x02b1d7c0: MethodInfo Method$UnityEngine.Events.UnityEvent<float>.AddListener() */));
  }
  return;
}


