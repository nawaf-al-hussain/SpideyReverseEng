// CutsceneSequence::ClearAllAdditionalTethers
// ELF VA: 0xbf1a70  (Ghidra address 0xc01a70, image base 0x10000)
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

void il2cpp_CutsceneSequence__ClearAllAdditionalTethers(void)

{
  undefined4 unaff_r4;
  char *pcVar1;
  int iVar2;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_lr;
  
  pcVar1 = (char *)(_UNK_00c01ae8 + 0xc01a80 /* -> 0x02c1efc8 */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01aec + 0xc01a94 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c01af0 + 0xc01aa8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0xf8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar1 = (char *)(_UNK_00c01c00 + 0xc01b08 /* -> 0x02c1f01d */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01c04 + 0xc01b1c /* -> 0x02b1f5e8: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.Clear() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01c08 + 0xc01b28 /* -> 0x02b1f5ec: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01c0c + 0xc01b34 /* -> 0x02b1f5f0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.get_Item() */));
    *pcVar1 = '\x01';
  }
  iVar3 = *(int *)(iVar2 + 0x34);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar3 + 0xc)) {
    iVar3 = 0;
    puVar5 = *(undefined4 **)(_UNK_00c01c10 + 0xc01b68 /* -> 0x02b1f5f0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.get_Item() */);
    while( true ) {
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar3) break;
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar3,*puVar5);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine_SingleWeb__Destroy(iVar4);
      iVar3 = iVar3 + 1;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar3 < 1) {
    return;
  }
  puVar5 = *(undefined4 **)(iVar2 + 8);
  if (puVar5 == (undefined4 *)0x0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cab0 + _UNK_01e2cb64 /* 0x00d01994 */),0,iVar3,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  if (iVar3 < 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cae4 + _UNK_01e2cb6c /* 0x00d04720 */),0,iVar3,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  iVar2 = FUN_00a4f754(puVar5,0);
  if (0 < iVar2) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb04 + _UNK_01e2cb78 /* 0x00d04700 */));
    return;
  }
  iVar4 = il2cpp_System_Array__get_Length(puVar5);
  if (-(iVar4 - iVar3) == iVar2 || -iVar2 < iVar4 - iVar3) {
    iVar4 = func_0x00b09090(*puVar5);
    FUN_00b0638c((int)puVar5 + iVar4 * -iVar2 + 0x10,iVar4 * iVar3);
    return;
  }
  thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb24 + _UNK_01e2cb80 /* 0x00d046e0 */));
  return;
}


