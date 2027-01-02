// WaterParticle::SetParticle
// ELF VA: 0xb4b510  (Ghidra address 0xb5b510, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WaterParticle) ----
//   WaterParticle+0x10  _Foam
//   WaterParticle+0x14  _WaterSplash
//   WaterParticle+0x18  _JetFoam
//   WaterParticle+0x1c  audioSource
//   WaterParticle+0x20  _sprayFade
//   WaterParticle+0x24  _initalSprayVolume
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

void il2cpp_WaterParticle__SetParticle(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x10) /* this->_Foam */;
  if (param_2 != 0) {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_ParticleSystem__Clear(iVar2,0);
    iVar2 = *(int *)(param_1 + 0x10) /* this->_Foam */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_ParticleSystem__Play(iVar2,0);
    iVar2 = *(int *)(param_1 + 0x1c) /* this->audioSource */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    uVar1 = il2cpp_UnityEngine_Random__Range(0x3f666666,0x3f8ccccd,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_pitch(iVar2,uVar1,0);
    iVar2 = *(int *)(param_1 + 0x1c) /* this->audioSource */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      thunk_FUN_00a84e94();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__Play(iVar2,0);
    iVar2 = *(int *)(param_1 + 0x14) /* this->_WaterSplash */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar3 = (char *)(_UNK_026e03c0 + 0x26e0344 /* -> 0x02c2737c */);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_026e03c4 + 0x26e0358 /* -> 0x02b3a2dc: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<ParticleSystem>() */));
      *pcVar3 = '\x01';
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar2 + 8);
    if (iVar4 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0);
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_026e03c8 + 0x26e0390 /* -> 0x02c27390 */);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026e03cc + 0x26e03a0 /* -> 0x004cfa33 */);
      *(code **)(_UNK_026e03d0 + 0x26e03b0 /* -> 0x02c27390 */) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x026e03bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(iVar4,1);
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Stop(iVar2,1,1,0);
  iVar2 = *(int *)(param_1 + 0x14) /* this->_WaterSplash */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Play(iVar2,0);
  iVar2 = *(int *)(param_1 + 0x1c) /* this->audioSource */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar2 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  uVar1 = il2cpp_UnityEngine_Random__Range(0x3f666666,0x3f8ccccd,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_pitch(iVar2,uVar1,0);
  iVar2 = *(int *)(param_1 + 0x1c) /* this->audioSource */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar2 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Play(iVar2,0);
  iVar2 = *(int *)(param_1 + 0x18) /* this->_JetFoam */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar3 = (char *)(_UNK_026e04cc + 0x26e044c /* -> 0x02c2737d */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_026e04d0 + 0x26e0460 /* -> 0x02b3a2dc: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<ParticleSystem>() */));
    *pcVar3 = '\x01';
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0);
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_026e04d4 + 0x26e0498 /* -> 0x02c27394 */);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026e04d8 + 0x26e04a8 /* -> 0x004a8b68 */);
    *(code **)(_UNK_026e04dc + 0x26e04b8 /* -> 0x02c27394 */) = UNRECOVERED_JUMPTABLE_00;
  }
                    /* WARNING: Could not recover jumptable at 0x026e04c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(iVar4,1,1);
  return;
}


