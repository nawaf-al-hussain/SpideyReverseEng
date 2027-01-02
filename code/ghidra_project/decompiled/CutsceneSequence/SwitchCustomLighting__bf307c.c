// CutsceneSequence::SwitchCustomLighting
// ELF VA: 0xbf307c  (Ghidra address 0xc0307c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CutsceneSequence) ----
//   CutsceneSequence+0x10  _startEvent
//   CutsceneSequence+0x18  _triggerPlayerSequnceOnStartEvent
//   CutsceneSequence+0x19  _autoPlayOnStart
//   CutsceneSequence+0x1a  _destroyCreatedCrimes
//   CutsceneSequence+0x1c  _triggerEvents
//   CutsceneSequence+0x20  _endEvent
//   CutsceneSequence+0x28  manualEnd
//   CutsceneSequence+0x2c  duration
//   CutsceneSequence+0x30  _pivot
//   CutsceneSequence+0x34  _manualResetAnimationOnEnd
//   CutsceneSequence+0x38  _yOffset
//   CutsceneSequence+0x3c  _transitionSmooth
//   CutsceneSequence+0x40  _matchHipsOnEnd
//   CutsceneSequence+0x44  _hipsDrive
//   CutsceneSequence+0x48  _camDrive
//   CutsceneSequence+0x4c  _fov
//   CutsceneSequence+0x50  _blender
//   CutsceneSequence+0x51  _autoExposure
//   CutsceneSequence+0x52  _liveCamera
//   CutsceneSequence+0x54  _subtitles
//   CutsceneSequence+0x58  _props
//   CutsceneSequence+0x5c  LetterBox_onStart
//   CutsceneSequence+0x5d  LetterBox_onEnd
//   CutsceneSequence+0x60  _cam
//   CutsceneSequence+0x64  crossFadeValue
//   CutsceneSequence+0x68  _hips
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

void il2cpp_CutsceneSequence__SwitchCustomLighting(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  pcVar5 = (char *)(_UNK_00c03108 + 0xc03090 /* -> 0x02c1efe6 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0310c + 0xc030a4 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03110 + 0xc030b0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c03114 + 0xc030c4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c03118 + 0xc030e0 /* -> 0x02b1f608: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<CityLighting>() */));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c6c110 + 0xc6bce0 /* -> 0x02c1f26c */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c6bcf4 + _UNK_00c6c114 /* 0x01ec14b4 */));
    return;
  }
  piVar7 = *(int **)(_UNK_00c6c118 + 0xc6bd08 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar7,0,0);
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar4 != 0) {
    return;
  }
  il2cpp_UnityEngine_RenderSettings__set_ambientMode(3,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_RenderSettings__set_skybox(*(undefined4 *)(param_2 + 0xc),0);
  il2cpp_UnityEngine_RenderSettings__set_ambientSkyColor
            (*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
             *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),0);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Light__set_color
            (*(int *)(iVar3 + 0x1c),*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
             *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),0);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar3 + 0x1c),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles
            (iVar4,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
             *(undefined4 *)(param_2 + 0x38),0);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Light__set_intensity(*(int *)(iVar3 + 0x1c),*(undefined4 *)(param_2 + 0x3c),0);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(*(undefined4 *)(param_2 + 0x40),0,0);
  iVar6 = *(int *)(iVar3 + 0x20);
  if (iVar4 == 0) {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar6,1,0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_flare
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 0x40),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar3 + 0x20),0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles
              (iVar4,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),
               *(undefined4 *)(param_2 + 0x4c),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_color
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 0x50),
               *(undefined4 *)(param_2 + 0x54),*(undefined4 *)(param_2 + 0x58),
               *(undefined4 *)(param_2 + 0x5c),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_brightness
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 0x60),0);
    if (*(int *)(iVar3 + 0x20) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_LensFlare__set_fadeSpeed
              (*(int *)(iVar3 + 0x20),*(undefined4 *)(param_2 + 100),0);
  }
  else {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar6,0,0);
  }
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(iVar3 + 0x24),0,0);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x24) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_RUSER_FOG__LoadFromLighting(*(int *)(iVar3 + 0x24),param_2,0);
  }
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_2 + 0xb0);
  il2cpp_CityLighting__UpdateNightEmission(iVar3);
  il2cpp_CityLighting__UpdatePuddle
            (iVar3,*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc));
  uVar8 = 0x3f800000;
  if (*(char *)(param_2 + 0xc0) == '\0') {
    uVar8 = _UNK_00c6c10c /* 0x00000000 */;
  }
  il2cpp_CityLighting__UpdateSnow(iVar3,uVar8);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar3 + 0x48),0);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x48) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_Behaviour__set_enabled
              (*(int *)(iVar3 + 0x48),*(char *)(param_2 + 0xc0) != '\0',0);
  }
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar3 + 0x4c),0);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x4c) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    *(undefined1 *)(*(int *)(iVar3 + 0x4c) + 0x10) = *(undefined1 *)(param_2 + 0xc1);
  }
  il2cpp_CityLighting__UpdateTreeColor(iVar3,param_2);
  *(byte *)(iVar3 + 0x34) = *(byte *)(param_2 + 0xc2) ^ 1;
  il2cpp_CityLighting__ToggleLights(iVar3,0);
  piVar7 = (int *)(iVar3 + 0x14);
  *piVar7 = param_2;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar7 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar7 & 0x1ffff) >> 0xc);
  return;
}


