// WaterManager::InsideExcludeRegion
// ELF VA: 0xc7e3d0  (Ghidra address 0xc8e3d0, image base 0x10000)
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

bool il2cpp_WaterManager__InsideExcludeRegion
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar3 = (char *)(_UNK_00c8e4d0 + 0xc8e3f0 /* -> 0x02c1f34b */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e4d4 + 0xc8e404 /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */));
    *pcVar3 = '\x01';
  }
  iVar6 = 0x10;
  piVar7 = *(int **)(_UNK_00c8e4d8 + 0xc8e420 /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */);
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    iVar4 = **(int **)(*piVar7 + 0x5c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x54);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0xc);
    if (iVar4 <= (int)uVar2) break;
    iVar5 = **(int **)(*piVar7 + 0x5c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x54);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar2) {
      thunk_FUN_00a84e94();
    }
    uStack_30 = param_2;
    uStack_2c = param_3;
    uStack_28 = param_4;
    iVar5 = il2cpp_UnityEngine_Bounds__Internal_Contains(iVar5 + iVar6,&uStack_30,0);
    iVar6 = iVar6 + 0x18;
    uVar1 = uVar2 + 1;
  } while (iVar5 == 0);
  return (int)uVar2 < iVar4;
}


