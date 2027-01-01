// FuserTalk::UpdateValue
// ELF VA: 0xbd0e94  (Ghidra address 0xbe0e94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserTalk) ----
//   FuserTalk+0x10  audioSource
//   FuserTalk+0x14  sensitivity
//   FuserTalk+0x18  smoothing
//   FuserTalk+0x1c  sample
//   FuserTalk+0x20  _mouthBlendshapeMesh
//   FuserTalk+0x24  _blendshapeIndex
//   FuserTalk+0x28  _head
//   FuserTalk+0x2c  _headWobbleSmooth
//   FuserTalk+0x30  _headWobbleAmplitude
//   FuserTalk+0x34  audioSamples
//   FuserTalk+0x38  mouthValue
//   FuserTalk+0x3c  headValue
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



float il2cpp_FuserTalk__UpdateValue(int param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  iVar4 = *(int *)(param_1 + 0x10) /* this->audioSource */ /* this->audioSource */;
  uVar5 = *(undefined4 *)(param_1 + 0x34) /* this->audioSamples */ /* this->audioSamples */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = 0;
  il2cpp_UnityEngine_AudioSource__GetOutputData(iVar4,uVar5,0,0);
  iVar4 = 0x10;
  fVar8 = FLOAT_00be0fa0 /* 0g */ /* 0g */;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x34) /* this->audioSamples */ /* this->audioSamples */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(param_1 + 0x34) /* this->audioSamples */ /* this->audioSamples */;
    if (*(int *)(iVar3 + 0xc) <= (int)uVar7) break;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(param_1 + 0x34) /* this->audioSamples */ /* this->audioSamples */;
    fVar9 = *(float *)(iVar6 + iVar4);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar7) {
      thunk_FUN_00a84e94();
    }
    pfVar2 = (float *)(iVar3 + iVar4);
    iVar4 = iVar4 + 4;
    uVar7 = uVar7 + 1;
    fVar8 = fVar8 + fVar9 * *pfVar2;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar8 = *(float *)(param_1 + 0x14) /* this->sensitivity */ /* this->sensitivity */ * SQRT(fVar8 / (float)(longlong)*(int *)(iVar6 + 0xc));
  bVar1 = fVar8 < 0.0;
  if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
    fVar8 = 1.0;
  }
  if (bVar1) {
    fVar8 = FLOAT_00be0fa0 /* 0g */ /* 0g */;
  }
  return fVar8;
}


