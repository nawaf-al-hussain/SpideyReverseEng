// CutsceneSequence::UniquePlayerEnd
// ELF VA: 0xbf3240  (Ghidra address 0xc03240, image base 0x10000)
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

void il2cpp_CutsceneSequence__UniquePlayerEnd(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  pcVar4 = (char *)(_UNK_00c03684 + 0xc0325c /* -> 0x02c1efe9 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03688 + 0xc03270 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0368c + 0xc0327c /* -> 0x02b1f018: string "Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03690 + 0xc03288 /* -> 0x02b1f60c: string "SwingEnd3" */));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c03694 + 0xc0329c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (4 < param_2) {
    return;
  }
  iVar5 = *(int *)(iVar5 + 0xf8);
  switch(param_2) {
  case 0:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 2;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar1,**(undefined4 **)(&UNK_00c03328 + _UNK_00c03698 /* 0x01f2c2e4 */),0);
    iVar2 = *(int *)(iVar5 + 0x30);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_3c,iVar1,0);
    pcVar4 = &UNK_00c0337c + _UNK_00c0369c /* 0x0202b6c7 */;
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c0339c + _UNK_00c036a0 /* 0x01f29e74 */));
      *pcVar4 = '\x01';
    }
    iVar1 = *(int *)(**(int **)(&UNK_00c033b8 + _UNK_00c036a4 /* 0x01f29e58 */) + 0x5c);
    fVar6 = *(float *)(iVar1 + 0x18);
    fVar7 = *(float *)(iVar1 + 0x1c);
    fVar8 = *(float *)(iVar1 + 0x20);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(float *)(iVar2 + 0x38) = fStack_3c * 25.0 + fVar6 * 8.0;
    *(float *)(iVar2 + 0x3c) = fStack_38 * 25.0 + fVar7 * 8.0;
    *(float *)(iVar2 + 0x40) = fStack_34 * 25.0 + fVar8 * 8.0;
    iVar1 = *(int *)(iVar5 + 0x30);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__SmallJump(iVar1,0,0x3f800000,0);
    iVar5 = *(int *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__ForceLandRoll(iVar5,0);
    return;
  case 1:
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x48);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserCombat__EnterCombatMode(iVar5,0);
    iVar5 = il2cpp_Fuser__get_Current(0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x20;
    return;
  case 2:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 4;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x40);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x10);
    *(undefined1 *)(iVar1 + 0x5a) = 1;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_02608ecc + 0x2608e4c /* -> 0x02c25639 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02608e60 + _UNK_02608ed0 /* 0x0053fd00 */));
      return;
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *(int *)(iVar5 + 8);
    if (iVar1 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar5,0,0x3f800000,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02608ed4 + 0x2608e98 /* -> 0x02c25680 */);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02608ed8 + 0x2608ea8 /* -> 0x004d1b4d */);
      *(code **)(_UNK_02608edc + 0x2608eb8 /* -> 0x02c25680 */) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02608ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar1,5,0x3f800000);
    return;
  case 3:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 1;
    iVar1 = il2cpp_Fuser__get_Current(0);
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar2 + 0x46) = 0;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x45) = 0;
    iVar1 = il2cpp_Fuser__get_Current();
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x21) = 1;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0;
    break;
  case 4:
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar1 + 0x10) = 2;
    iVar1 = il2cpp_Fuser__get_Current(0);
    iVar2 = il2cpp_Fuser__get_Current(0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar2 + 0x46) = 0;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x45) = 0;
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x21) = 0;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar5 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0x3f800000;
  }
  il2cpp_UnityEngine_Animator__SetLayerWeight(iVar1,1,uVar3,0);
  iVar5 = *(int *)(iVar5 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar5,**(undefined4 **)(&UNK_00c03620 + _UNK_00c036a8 /* 0x01f2b9f8 */),1,0,0);
  return;
}


