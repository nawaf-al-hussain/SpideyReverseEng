// CutsceneSequence::SetTetherAddition_L
// ELF VA: 0xbf19e0  (Ghidra address 0xc019e0, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00c018a4) */
/* WARNING: Removing unreachable block (ram,0x00c018a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetTetherAddition_L(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  pcVar8 = (char *)(_UNK_00c01a64 + 0xc019f4 /* -> 0x02c1efc7 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01a68 + 0xc01a08 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    *pcVar8 = '\x01';
  }
  iVar9 = **(int **)(**(int **)(_UNK_00c01a6c + 0xc01a1c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0xf8);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x18);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar8 = (char *)(_UNK_00c019cc + 0xc0183c /* -> 0x02c1f01c */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c019d0 + 0xc01850 /* -> 0x02b1f5e0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c019d4 + 0xc0185c /* -> 0x02b1f5e4: WebLine.SingleWeb_TypeInfo (WebLine_SingleWeb_c*) */));
    *pcVar8 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c019d8 + 0xc01870 /* -> 0x02b1f5e4: WebLine.SingleWeb_TypeInfo (WebLine_SingleWeb_c*) */));
  il2cpp_System_Object___ctor(iVar3,0);
  uVar4 = *(undefined4 *)(iVar9 + 0x10);
  uVar5 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  uVar14 = *(undefined4 *)(iVar9 + 0x3c);
  uVar7 = *(undefined4 *)(iVar9 + 0x40);
  uVar18 = *(undefined4 *)(iVar9 + 0x14);
  uVar17 = *(undefined4 *)(iVar9 + 0x18);
  uVar16 = *(undefined4 *)(iVar9 + 0x1c);
  uVar12 = *(undefined4 *)(iVar9 + 0x20);
  uVar10 = *(undefined4 *)(iVar9 + 0x28);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_WebLine_SingleWeb__Initialize
              (0,uVar4,uVar5,uVar7,uVar14,uVar18,uVar17,uVar16,uVar12,uVar10,param_2);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_WebLine_SingleWeb__Initialize
              (iVar3,uVar4,uVar5,uVar7,uVar14,uVar18,uVar17,uVar16,uVar12,uVar10,param_2);
  }
  il2cpp_WebLine_SingleWeb__AnimateTether(iVar3);
  iVar9 = *(int *)(iVar9 + 0x34);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar9 + 8);
  uVar13 = *(uint *)(iVar9 + 0xc);
  piVar6 = *(int **)(_UNK_00c019dc + 0xc01974 /* -> 0x02b1f5e0: MethodInfo Method$System.Collections.Generic.List<WebLine.SingleWeb>.Add() */);
  *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
  iVar15 = *piVar6;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar13 < *(uint *)(iVar11 + 0xc)) {
    *(uint *)(iVar9 + 0xc) = uVar13 + 1;
    piVar6 = (int *)(iVar11 + uVar13 * 4 + 0x10);
    *piVar6 = iVar3;
  }
  else {
    uVar13 = *(uint *)(iVar9 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar9,uVar13 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar11 = *(int *)(iVar9 + 8);
    *(uint *)(iVar9 + 0xc) = uVar13 + 1;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      thunk_FUN_00a84e94();
      return;
    }
    piVar6 = (int *)(iVar11 + uVar13 * 4 + 0x10);
    *piVar6 = iVar3;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar6 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar6 & 0x1ffff) >> 0xc);
  return;
}


