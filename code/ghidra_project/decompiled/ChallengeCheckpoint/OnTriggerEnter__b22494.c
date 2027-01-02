// ChallengeCheckpoint::OnTriggerEnter
// ELF VA: 0xb22494  (Ghidra address 0xb32494, image base 0x10000)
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

void il2cpp_ChallengeCheckpoint__OnTriggerEnter(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00b325f4 + 0xb324ac /* -> 0x02c1ea91 */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b325f8 + 0xb324c0 /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b325fc + 0xb324cc /* -> 0x02b1d758: string "Player" */));
    *pcVar1 = '\x01';
  }
  if (*(char *)(param_1 + 0x20) /* this->ready */ != '\0') {
    iVar2 = *(int *)(param_1 + 0x18) /* this->logoObject */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar2,0);
    if (iVar2 != 0) {
      if (param_2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_UnityEngine_Component__CompareTag
                        (param_2,**(undefined4 **)(_UNK_00b32600 + 0xb32520 /* -> 0x02b1d758: string "Player" */),0);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x14) /* this->checkpointObject */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
      iVar2 = *(int *)(param_1 + 0x18) /* this->logoObject */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
      iVar2 = *(int *)(param_1 + 0x10) /* this->particles */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_ParticleSystem__Play(iVar2,0);
      iVar2 = *(int *)(param_1 + 0x10) /* this->particles */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                        (iVar2,**(undefined4 **)(_UNK_00b32604 + 0xb325a8 /* -> 0x02b1d89c: MethodInfo Method$UnityEngine.Component.GetComponent<AudioSource>() */));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__Play(iVar2,0);
      iVar2 = *(int *)(param_1 + 0x24) /* this->OnCheckpointReached */;
      if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00b325ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0xc))
                  (*(undefined4 *)(iVar2 + 0x20),param_1,*(undefined4 *)(iVar2 + 0x14));
        return;
      }
    }
  }
  return;
}


