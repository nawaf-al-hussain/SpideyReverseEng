// CutsceneSequence::SpawnSpecificCrime
// ELF VA: 0xbf311c  (Ghidra address 0xc0311c, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x00c0c5ac) */
/* WARNING: Removing unreachable block (ram,0x00c0c5c0) */
/* WARNING: Removing unreachable block (ram,0x00c0c5d4) */
/* WARNING: Removing unreachable block (ram,0x00c0c604) */
/* WARNING: Removing unreachable block (ram,0x00c0c608) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_CutsceneSequence__SpawnSpecificCrime(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar5 = (char *)(_UNK_00c03190 + 0xc03130 /* -> 0x02c1efe7 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03194 + 0xc03144 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */));
    *pcVar5 = '\x01';
  }
  iVar6 = **(int **)(**(int **)(_UNK_00c03198 + 0xc03158 /* -> 0x02b1d8e8: CrimeGen_TypeInfo (CrimeGen_c*) */) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar6 + 0x34) = 0;
  il2cpp_CrimeGen__DestroyCrime(iVar6);
  if (*(char *)(_UNK_00c0c6ac + 0xc0c360 /* -> 0x02c1f026 */) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c0c374 + _UNK_00c0c6b0 /* 0x01f23354 */));
    return uVar1;
  }
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  uStack_38 = 0;
  uStack_28 = 0;
  fStack_34 = fStack_44;
  fStack_30 = fStack_40;
  uStack_2c = uStack_3c;
  iVar2 = il2cpp_CrimeGen___BestSpotForCrime(iVar6,iVar6 + 0x2c);
  if (iVar2 == 0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_54,iVar2,0);
  if (*(char *)(_UNK_00c0c6c4 + 0xc0c404 /* -> 0x02c1ea43 */) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c0c420 + _UNK_00c0c6c8 /* 0x01f20df0 */));
    return uVar1;
  }
  iVar2 = *(int *)(**(int **)(_UNK_00c0c6cc + 0xc0c448 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  iVar2 = il2cpp_UnityEngine_AI_NavMesh__SamplePosition
                    (fStack_54 + *(float *)(iVar2 + 0x18) * _UNK_00c0c6a8 /* 50f */,
                     fStack_50 + *(float *)(iVar2 + 0x1c) * _UNK_00c0c6a8 /* 50f */,
                     fStack_4c + *(float *)(iVar2 + 0x20) * _UNK_00c0c6a8 /* 50f */,&fStack_48,0x42c80000,
                     0xffffffff,0);
  bVar9 = iVar2 == 0;
  fVar7 = fStack_48;
  if (bVar9) {
    fVar7 = fStack_54;
  }
  iVar2 = **(int **)(_UNK_00c0c6d0 + 0xc0c4a0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  fVar8 = fStack_44;
  if (bVar9) {
    fVar8 = fStack_50;
  }
  *(undefined1 *)(iVar6 + 0x40) = 1;
  fVar4 = fStack_40;
  if (bVar9) {
    fVar4 = fStack_4c;
  }
  if (*(int *)(iVar2 + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    return uVar1;
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar2 == 0) {
    if (*(int *)(**(int **)(_UNK_00c0c700 + 0xc0c644 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      uVar1 = thunk_FUN_00a98308();
      return uVar1;
    }
    iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (param_2,**(undefined4 **)(_UNK_00c0c704 + 0xc0c660 /* -> 0x02b1f594: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  }
  else {
    if (*(int *)(iVar6 + 0x28) == 0) {
      uVar1 = thunk_FUN_00a84e44();
      return uVar1;
    }
    uVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                      (*(int *)(iVar6 + 0x28),**(undefined4 **)(_UNK_00c0c6d4 + 0xc0c508 /* -> 0x02b1f6cc: MethodInfo Method$UniqueRandomPicker<GameObject>.GetNext() */));
    if (*(char *)(_UNK_00c0c6d8 + 0xc0c520 /* -> 0x02c1ea48 */) == '\0') {
      uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c0c534 + _UNK_00c0c6dc /* 0x01f20d70 */));
      return uVar1;
    }
    puVar3 = *(undefined4 **)(**(int **)(_UNK_00c0c6e0 + 0xc0c548 /* -> 0x02b1d2a4: UnityEngine.Quaternion_TypeInfo (UnityEngine_Quaternion_c*) */) + 0x5c);
    if (*(int *)(**(int **)(_UNK_00c0c6e4 + 0xc0c554 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      uVar1 = thunk_FUN_00a98308();
      return uVar1;
    }
    iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar1,fVar7,fVar8,fVar4,*puVar3,puVar3[1],puVar3[2],puVar3[3],
                       **(undefined4 **)(_UNK_00c0c6e8 + 0xc0c584 /* -> 0x02b1da14: MethodInfo Method$UnityEngine.Object.Instantiate<GameObject>() */));
  }
  if (iVar2 == 0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  uVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00c0c708 + 0xc0c684 /* -> 0x02b1f6c8: MethodInfo Method$UnityEngine.GameObject.GetComponent<SingleCrime>() */));
  puVar3 = (undefined4 *)(iVar6 + 0x20);
  *puVar3 = uVar1;
  thunk_FUN_00a42ab8(puVar3,uVar1);
  return *puVar3;
}


