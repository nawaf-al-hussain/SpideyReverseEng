// CutsceneSequence::DestroyProp
// ELF VA: 0xbf0b7c  (Ghidra address 0xc00b7c, image base 0x10000)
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

void il2cpp_CutsceneSequence__DestroyProp(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uStack_1c;
  
  pcVar3 = (char *)(_UNK_00c00cd4 + 0xc00b98 /* -> 0x02c1efb7 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00cd8 + 0xc00bac /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00cdc + 0xc00bb8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00ce0 + 0xc00bc4 /* -> 0x02b1f5d8: string "Prop index: {0} in the Curscene is null" */));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x58) /* this->_props */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  piVar5 = *(int **)(_UNK_00c00ce4 + 0xc00bfc /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  iVar4 = *(int *)(iVar4 + param_2 * 4 + 0x10);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar4,0,0);
  if (iVar1 != 0) {
    uStack_1c = param_2;
    uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c00ce8 + 0xc00c38 /* -> 0x02b1d400 */) + 0x24),&uStack_1c
                              );
    uVar2 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c00cec + 0xc00c54 /* -> 0x02b1f5d8: string "Prop index: {0} in the Curscene is null" */),uVar2,0);
    if (*(int *)(**(int **)(_UNK_00c00cf0 + 0xc00c68 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar2,param_1,0);
    return;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(char *)(_UNK_02678588 + 0x2678540 /* -> 0x02c26798 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678554 + _UNK_0267858c /* 0x004b4c54 */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02678590 + 0x2678568 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_026784b8 + 0x2678410 /* -> 0x02c26797 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678424 + _UNK_026784bc /* 0x004d08b4 */));
    return;
  }
  if (*(int *)(**(int **)(_UNK_026784c4 + 0x2678444 /* -> 0x02b38cd8: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<Object>() */) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar4 + 8);
  }
  if (*(int *)(**(int **)(_UNK_026784c8 + 0x267846c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026784cc + 0x2678488 /* -> 0x02c267c4 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498 /* -> 0x004b5021 */);
    *(code **)(_UNK_026784d4 + 0x26784a8 /* -> 0x02c267c4 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0);
  return;
}


