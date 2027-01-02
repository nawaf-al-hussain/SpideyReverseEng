// CutsceneSequence::SetCameraPitch
// ELF VA: 0xbf1124  (Ghidra address 0xc01124, image base 0x10000)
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

void il2cpp_CutsceneSequence__SetCameraPitch(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  
  pcVar2 = (char *)(_UNK_00c011cc + 0xc0113c /* -> 0x02c1efbd */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c011d0 + 0xc01150 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */));
    *pcVar2 = '\x01';
  }
  piVar3 = *(int **)(_UNK_00c011d4 + 0xc01164 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */);
  iVar4 = **(int **)(*piVar3 + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *piVar3;
  *(undefined4 *)(iVar4 + 0x18) = param_2;
  iVar4 = **(int **)(iVar1 + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  fStack_2c = *(float *)(iVar4 + 0x14) * _UNK_00b2968c /* 0.0174533f */;
  fStack_30 = *(float *)(iVar4 + 0x18) * _UNK_00b2968c /* 0.0174533f */;
  uStack_28 = 0;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_40,&fStack_30,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar1,uStack_40,uStack_3c,uStack_38,uStack_34,0);
  *(undefined4 *)(iVar4 + 0x90) = 0x40000000;
  return;
}


