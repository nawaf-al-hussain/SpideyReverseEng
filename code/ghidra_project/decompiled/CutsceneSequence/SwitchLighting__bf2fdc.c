// CutsceneSequence::SwitchLighting
// ELF VA: 0xbf2fdc  (Ghidra address 0xc02fdc, image base 0x10000)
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

void il2cpp_CutsceneSequence__SwitchLighting(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  
  pcVar4 = (char *)(_UNK_00c03068 + 0xc02ff0 /* -> 0x02c1efe5 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0306c + 0xc03004 /* -> 0x02b1f604: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<TimeOfDayMenu>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03070 + 0xc03010 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c03074 + 0xc03024 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c03078 + 0xc03040 /* -> 0x02b1f604: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<TimeOfDayMenu>() */));
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(_UNK_00c3fdd0 + 0xc3fc44 /* -> 0x02c1f163 */);
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c3fc58 + _UNK_00c3fdd4 /* 0x01eed788 */));
    return;
  }
  iVar7 = *(int *)(iVar2 + 0x14);
  uVar5 = param_2 & ~((int)param_2 >> 0x1f);
  *(uint *)(iVar2 + 0x18) = uVar5;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44(cVar1,param_2,0);
    return;
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar5) {
    thunk_FUN_00a84e94();
    return;
  }
  iVar7 = iVar7 + uVar5 * 4;
  iVar10 = *(int *)(iVar2 + 0x34);
  iVar6 = *(int *)(iVar7 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44(iVar7,param_2,0);
    return;
  }
  uVar8 = *(undefined4 *)(iVar6 + 0xe4);
  if (*(int *)(iVar2 + 0x38) == 0) {
    thunk_FUN_00a84e44(iVar7,param_2,0);
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(*(int *)(iVar2 + 0x38),uVar8,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar10,uVar8,0);
  iVar7 = *(int *)(iVar2 + 0x3c);
  uVar8 = *(undefined4 *)(iVar6 + 0xe8);
  if (*(int *)(iVar2 + 0x40) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(*(int *)(iVar2 + 0x40),uVar8,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar7,uVar8,0);
  il2cpp_TimeOfDayMenu__ResetSelected(iVar2);
  if (*(int *)(iVar2 + 0x10) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_CityLighting__LoadLighting(*(int *)(iVar2 + 0x10),iVar6,0);
  if (*(int *)(iVar2 + 0x28) != 0) {
    il2cpp_UnityEngine_Events_UnityEvent__Invoke(*(int *)(iVar2 + 0x28),0);
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c3fdd8 + 0xc3fd64 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  uVar8 = il2cpp_CustomLighting__GetTemeprature(iVar6,0);
  uVar9 = *(undefined4 *)(iVar6 + 0xf8);
  uVar3 = il2cpp_UnityEngine_Object__get_name(iVar6,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_PauseMenu__SetWeatherWidget(iVar2,uVar8,uVar9,uVar3,0);
  return;
}


