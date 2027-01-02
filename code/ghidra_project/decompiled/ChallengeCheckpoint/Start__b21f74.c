// ChallengeCheckpoint::Start
// ELF VA: 0xb21f74  (Ghidra address 0xb31f74, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ChallengeCheckpoint) ----
//   ChallengeCheckpoint+0x10  particles
//   ChallengeCheckpoint+0x14  checkpointObject
//   ChallengeCheckpoint+0x18  logoObject
//   ChallengeCheckpoint+0x1c  rotateSpeed
//   ChallengeCheckpoint+0x20  ready
//   ChallengeCheckpoint+0x0  _Main
//   ChallengeCheckpoint+0x4  _Rim
//   ChallengeCheckpoint+0x24  OnCheckpointReached
//   ChallengeCheckpoint+0x28  _timer
//   ChallengeCheckpoint+0x2c  _mat
//   ChallengeCheckpoint+0x30  _defaultMain
//   ChallengeCheckpoint+0x40  _defaultRim
//   ChallengeCheckpoint+0x50  _redMain
//   ChallengeCheckpoint+0x60  _redRim
//   ChallengeCheckpoint+0x0  value__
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

void il2cpp_ChallengeCheckpoint__Start(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00b32038 + 0xb31f88 /* -> 0x02c1ea8f */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3203c + 0xb31f9c /* -> 0x02b1d894: MethodInfo Method$UnityEngine.GameObject.GetComponent<Renderer>() */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x18) /* this->logoObject */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00b32040 + 0xb31fc4 /* -> 0x02b1d894: MethodInfo Method$UnityEngine.GameObject.GetComponent<Renderer>() */);
  iVar5 = il2cpp_UnityEngine_GameObject__GetComponent_object_(iVar5,*puVar7);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Renderer__get_material(iVar5,0);
  piVar1 = (int *)(param_1 + 0x2c) /* this->_mat */;
  *piVar1 = iVar5;
  thunk_FUN_00a42ab8(piVar1,iVar5);
  iVar5 = *(int *)(param_1 + 0x14) /* this->checkpointObject */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_GameObject__GetComponent_object_(iVar5,*puVar7);
  iVar2 = *piVar1;
  uVar3 = extraout_r3;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_00;
  }
  if (*(char *)(_UNK_02638a08 + 0x2638958 /* -> 0x02c25ee4 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0263896c + _UNK_02638a0c /* 0x005106e8 */));
    return;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar6 = *(int *)(iVar5 + 8);
  if (iVar6 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar5,0,0,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  if (*(int *)(**(int **)(_UNK_02638a14 + 0x26389b0 /* -> 0x02b3905c: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<Material>() */) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02638a18 + 0x26389d8 /* -> 0x02c25f08 */);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02638a1c + 0x26389e8 /* -> 0x004ba18a */);
    *(code **)(_UNK_02638a20 + 0x26389f8 /* -> 0x02c25f08 */) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02638a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,uVar3);
  return;
}


