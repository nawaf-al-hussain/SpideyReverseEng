// ManageEnemies::AddEnemies
// ELF VA: 0xc01118  (Ghidra address 0xc11118, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ManageEnemies) ----
//   ManageEnemies+0x0  MeleeCooldown
//   ManageEnemies+0x8  ShooterCooldown
//   ManageEnemies+0x10  OffmeshWaitingTime
//   ManageEnemies+0x14  OffmeshCooldown
//   ManageEnemies+0x18  RewardRatio
//   ManageEnemies+0x10  currentTarget
//   ManageEnemies+0x14  _npcs
//   ManageEnemies+0x18  _outlinedNPC
//   ManageEnemies+0x1c  enemyFindRadius
//   ManageEnemies+0x20  m_LayerMask
//   ManageEnemies+0x24  m_ShooterMask
//   ManageEnemies+0x28  m_GranadeMask
//   ManageEnemies+0x2c  _hitBoxs
//   ManageEnemies+0x30  _fuser
//   ManageEnemies+0x34  Dodged
//   ManageEnemies+0x38  _attackCooldown
//   ManageEnemies+0x3c  _shooterCooldown
//   ManageEnemies+0x40  _lastShootedNPC
//   ManageEnemies+0x44  _thugVariations
//   ManageEnemies+0x48  ThugVariation
//   ManageEnemies+0x4c  GenericDeadAnim
//   ManageEnemies+0x50  _offmeshTimer
//   ManageEnemies+0x54  _offMeshCooldown
//   ManageEnemies+0x58  _availableShooter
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

void il2cpp_ManageEnemies__AddEnemies(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  pcVar4 = (char *)(_UNK_00c11290 + 0xc1113c /* -> 0x02c1f050 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11294 + 0xc11150 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11298 + 0xc1115c /* -> 0x02b1f764: ManageEnemies_TypeInfo (ManageEnemies_c*) */));
    *pcVar4 = '\x01';
  }
  uVar5 = 0;
  while( true ) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar5) break;
    iVar7 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
    if (*(uint *)(param_2 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uVar8 = *(undefined4 *)(param_2 + 0x10 + uVar5 * 4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar7 + 8);
    uVar10 = *(uint *)(iVar7 + 0xc);
    piVar3 = *(int **)(_UNK_00c1129c + 0xc111c8 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */);
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    iVar9 = *piVar3;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar10 < *(uint *)(iVar6 + 0xc)) {
      *(uint *)(iVar7 + 0xc) = uVar10 + 1;
      puVar1 = (undefined4 *)(iVar6 + uVar10 * 4 + 0x10);
      *puVar1 = uVar8;
      thunk_FUN_00a42ab8(puVar1,uVar8);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar7,uVar8,*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x10) + 0x60) + 0x38));
    }
    uVar5 = uVar5 + 1;
  }
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  piVar3 = *(int **)(_UNK_00c112a0 + 0xc11238 /* -> 0x02b1f764: ManageEnemies_TypeInfo (ManageEnemies_c*) */);
  iVar7 = *piVar3;
  if (*(int *)(iVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar7 = *piVar3;
  }
  *(float *)(param_1 + 0x38) /* this->_attackCooldown */ = fVar2 + *(float *)(*(int *)(iVar7 + 0x5c) + 4);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 0x3c) /* this->_shooterCooldown */ = fVar2 + *(float *)(*(int *)(*piVar3 + 0x5c) + 0xc);
  return;
}


