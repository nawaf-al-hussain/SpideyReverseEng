// CutsceneSequence::PlayAnotherCutsceneSudden
// ELF VA: 0xbf2294  (Ghidra address 0xc02294, image base 0x10000)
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

void il2cpp_CutsceneSequence__PlayAnotherCutsceneSudden(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  char *pcVar8;
  int iVar9;
  
  pcVar8 = (char *)(_UNK_00c022fc + 0xc022a8 /* -> 0x02c1efcc */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02300 + 0xc022bc /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */));
    *pcVar8 = '\x01';
  }
  iVar9 = **(int **)(**(int **)(_UNK_00c02304 + 0xc022d0 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00bfe8a4 + 0xbfe734 /* -> 0x02c1efa8 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00bfe748 + _UNK_00bfe8a8 /* 0x01f2eb7c */));
    return;
  }
  if (*(int *)(iVar9 + 0x30) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar1 = il2cpp_CutsceneList__FindByName(*(int *)(iVar9 + 0x30),param_2,1,0,unaff_r4,unaff_r5);
  piVar7 = *(int **)(_UNK_00bfe8bc + 0xbfe7ac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,0,0);
  if (iVar2 == 0) {
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar1,**(undefined4 **)(_UNK_00bfe8cc + 0xbfe84c /* -> 0x02b1f598: MethodInfo Method$UnityEngine.Object.Instantiate<CutsceneSequence>() */));
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar9,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
    if (*(char *)(_UNK_00bfea0c + 0xbfe8ec /* -> 0x02c1efa9 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bfe900 + _UNK_00bfea10 /* 0x01f30ca4 */));
      return;
    }
    thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfea14 + 0xbfe914 /* -> 0x02b1f5a4: CutsceneManager.<>c__DisplayClass24_0_TypeInfo (CutsceneManager___c__DisplayClass24_0_c*) */),iVar9,1);
    return;
  }
  uVar1 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00bfe8c4 + 0xbfe7f4 /* -> 0x02b1f5a0: string "The name: " */),param_2,
                     **(undefined4 **)(_UNK_00bfe8c0 + 0xbfe7e8 /* -> 0x02b1f59c: string " is not in the Cutscene List!" */),0);
  if (*(int *)(**(int **)(_UNK_00bfe8c8 + 0xbfe808 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627b78 + 0x2627a64 /* -> 0x02c25c88 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627a78 + _UNK_02627b7c /* 0x0050584c */));
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627b84 + 0x2627a98 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627b88 + 0x2627ab4 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627ac8 + _UNK_02627b8c /* 0x005057fc */));
    return;
  }
  iVar2 = **(int **)(_UNK_02627b84 + 0x2627a98 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  iVar4 = *(int *)(iVar2 + 0x74);
  if (iVar4 == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x5c);
  piVar7 = *(int **)(iVar2 + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44(iVar2,iVar4,0);
    return;
  }
  iVar2 = *piVar7;
  uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar6[-1] == **(int **)(_UNK_02627b90 + 0x2627b0c /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar3 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xe0);
        goto LAB_02627b54;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02627b90 + 0x2627b0c /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),4);
LAB_02627b54:
  (*(code *)*puVar3)(piVar7,0,uVar1,iVar9,puVar3[1]);
  return;
}


