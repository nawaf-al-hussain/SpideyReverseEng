// WaterManager::LateUpdate
// ELF VA: 0xc7e6a0  (Ghidra address 0xc8e6a0, image base 0x10000)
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

void il2cpp_WaterManager__LateUpdate(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar6 = (char *)(_UNK_00c8e870 + 0xc8e6b8 /* -> 0x02c1f34d */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e874 + 0xc8e6cc /* -> 0x02b1e2b8: MethodInfo Method$UnityEngine.Object.FindObjectOfType<FuserController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e878 + 0xc8e6d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar6 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c8e87c + 0xc8e6f0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  piVar7 = (int *)(param_1 + 0x30) /* this->_fuser */;
  iVar8 = *piVar7;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 0x30) /* this->_fuser */;
    iVar10 = *(int *)(param_1 + 0x18) /* this->playerWaterParticle */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x84);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,iVar8,0);
    il2cpp_WaterManager__ParticleY(&uStack_30,param_1,uStack_30,uStack_2c,uStack_28);
    uVar4 = uStack_28;
    uVar3 = uStack_2c;
    uVar2 = uStack_30;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WaterParticle__UpdatePosition(iVar10,uVar2,uVar3,uVar4,0);
    iVar8 = *(int *)(param_1 + 0x18) /* this->playerWaterParticle */;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
    iVar10 = *piVar7;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar10,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_30,iVar10,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar8,uStack_30,uStack_2c,uStack_28,uStack_24,0);
    return;
  }
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__FindObjectOfType_object_
                    (**(undefined4 **)(_UNK_00c8e880 + 0xc8e73c /* -> 0x02b1e2b8: MethodInfo Method$UnityEngine.Object.FindObjectOfType<FuserController>() */));
  *piVar7 = iVar8;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) != 0) {
    puVar5 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar7 >> 0x11) * 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = *puVar5 | 1 << ((uint)((int)piVar7 * 0x8000) >> 0x1b);
    return;
  }
  return;
}


