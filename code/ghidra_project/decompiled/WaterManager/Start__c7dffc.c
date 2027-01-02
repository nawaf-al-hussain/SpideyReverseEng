// WaterManager::Start
// ELF VA: 0xc7dffc  (Ghidra address 0xc8dffc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WaterManager) ----
//   WaterManager+0x0  Instance
//   WaterManager+0x10  _baseCollision
//   WaterManager+0x14  waterParticlePrefab
//   WaterManager+0x18  playerWaterParticle
//   WaterManager+0x1c  particleOffset
//   WaterManager+0x20  _size
//   WaterManager+0x2c  _y
//   WaterManager+0x30  _fuser
//   WaterManager+0x34  _bounds
//   WaterManager+0x4c  _pools
//   WaterManager+0x50  _poolOffsets
//   WaterManager+0x54  _excludeRegion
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

void il2cpp_WaterManager__Start(int param_1)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  pcVar3 = (char *)(_UNK_00c8e194 + 0xc8e018 /* -> 0x02c1f349 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e198 + 0xc8e02c /* -> 0x02b20cbc: MethodInfo Method$UnityEngine.Object.Instantiate<WaterParticle>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e19c + 0xc8e038 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar3 = '\x01';
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_34,iVar2,0);
  fVar1 = fStack_30;
  pcVar3 = (char *)(_UNK_00c8e1a0 + 0xc8e07c /* -> 0x02c1eacb */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e1a4 + 0xc8e098 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar3 = '\x01';
  }
  fVar5 = *(float *)(param_1 + 0x24);
  iVar2 = *(int *)(**(int **)(_UNK_00c8e1a8 + 0xc8e0b4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar6 = *(float *)(iVar2 + 0x24);
  fVar7 = *(float *)(iVar2 + 0x28);
  fVar8 = *(float *)(iVar2 + 0x2c);
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x20) /* this->_size */ * 0.5;
  *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x28) * 0.5;
  *(float *)(param_1 + 0x44) = fVar5 * 0.5;
  *(float *)(param_1 + 0x34) /* this->_bounds */ = fStack_34 + fVar6 * fVar5 * 0.5;
  *(float *)(param_1 + 0x38) = fVar1 + fVar7 * fVar5 * 0.5;
  *(float *)(param_1 + 0x3c) = fStack_2c + fVar8 * fVar5 * 0.5;
  iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_34,iVar2,0);
  uVar4 = *(undefined4 *)(param_1 + 0x14) /* this->waterParticlePrefab */;
  iVar2 = *(int *)(**(int **)(_UNK_00c8e1ac + 0xc8e14c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74);
  *(float *)(param_1 + 0x2c) /* this->_y */ = fStack_30 + *(float *)(param_1 + 0x1c) /* this->particleOffset */;
  if (iVar2 == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar4,**(undefined4 **)(_UNK_00c8e1b0 + 0xc8e170 /* -> 0x02b20cbc: MethodInfo Method$UnityEngine.Object.Instantiate<WaterParticle>() */));
  *(undefined4 *)(param_1 + 0x18) /* this->playerWaterParticle */ = uVar4;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x18) /* this->playerWaterParticle */,uVar4);
  return;
}


