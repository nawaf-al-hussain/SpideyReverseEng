// CutsceneSequence::PlaySubtitle
// ELF VA: 0xbf0818  (Ghidra address 0xc00818, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00b40d94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PlaySubtitle(int param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar8 = (char *)(_UNK_00c008a8 + 0xc00830 /* -> 0x02c1efb5 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c008ac + 0xc00844 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */));
    *pcVar8 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0x54) /* this->_subtitles */;
  iVar7 = **(int **)(**(int **)(_UNK_00c008b0 + 0xc00858 /* -> 0x02b1d8bc: CutsceneManager_TypeInfo (CutsceneManager_c*) */) + 0x5c);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar9 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(iVar9 + param_2 * 4 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar7 + 0x28);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44(iVar7,iVar9,0);
  }
  pcVar8 = (char *)(_UNK_00b40d98 + 0xb40b08 /* -> 0x02c1eaf2 */);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40d9c + 0xb40b1c /* -> 0x02b1da9c: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<FuserTalk>() */),iVar9,1,0,unaff_r4,unaff_r5,unaff_r6);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40da0 + 0xb40b28 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40da4 + 0xb40b34 /* -> 0x02b1daa8: string "<color=#ffc600>(Audio Track Unavailable)</color>" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40da8 + 0xb40b40 /* -> 0x02b1d30c: string "" */));
    *pcVar8 = '\x01';
  }
  puVar10 = (undefined4 *)(iVar6 + 0x24);
  *puVar10 = **(undefined4 **)(_UNK_00b40dac + 0xb40b58 /* -> 0x02b1d30c: string "" */);
  thunk_FUN_00a42ab8(puVar10);
  piVar3 = (int *)(iVar6 + 0x10);
  *piVar3 = iVar9;
  thunk_FUN_00a42ab8(piVar3,iVar9);
  iVar7 = *piVar3;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar6 + 0x1c);
  if (*(char *)(iVar7 + 0x18) == '\0') {
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = *(undefined4 *)(iVar9 + 0xc);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_clip(iVar5,uVar4,0);
  }
  else {
    iVar7 = *piVar3;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = *(undefined4 *)(iVar7 + 0x1c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_clip(iVar5,uVar4,0);
    iVar7 = *(int *)(iVar6 + 0x1c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_UnityEngine_AudioSource__get_clip(iVar7,0);
    if (*(int *)(**(int **)(_UNK_00b40db0 + 0xb40bf4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar6 + 0x1c);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = *(undefined4 *)(iVar9 + 0xc);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_clip(iVar7,uVar4,0);
      *puVar10 = **(undefined4 **)(_UNK_00b40db4 + 0xb40c58 /* -> 0x02b1daa8: string "<color=#ffc600>(Audio Track Unavailable)</color>" */);
      thunk_FUN_00a42ab8(puVar10);
    }
  }
  iVar7 = *(int *)(iVar6 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Play(iVar7,0);
  iVar7 = *(int *)(iVar6 + 0x14);
  *(undefined1 *)(iVar6 + 0x28) = 1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
  piVar3 = *(int **)(_UNK_00b40db8 + 0xb40d0c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  puVar10 = (undefined4 *)(iVar6 + 0x2c);
  uVar4 = *puVar10;
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar7 != 0) {
    if (*(int *)(*piVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                      (**(undefined4 **)(_UNK_00b40dbc + 0xb40d58 /* -> 0x02b1da9c: MethodInfo Method$UnityEngine.Object.FindAnyObjectByType<FuserTalk>() */));
    *puVar10 = uVar4;
    thunk_FUN_00a42ab8(puVar10,uVar4);
  }
  iVar7 = *(int *)(iVar6 + 0x2c);
  uVar4 = *(undefined4 *)(iVar6 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = (undefined4 *)(iVar7 + 0x10);
  *puVar10 = uVar4;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar10 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar10 & 0x1ffff) >> 0xc);
  return;
}


