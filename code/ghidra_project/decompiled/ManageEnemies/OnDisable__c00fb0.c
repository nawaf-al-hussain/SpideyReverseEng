// ManageEnemies::OnDisable
// ELF VA: 0xc00fb0  (Ghidra address 0xc10fb0, image base 0x10000)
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

void il2cpp_ManageEnemies__OnDisable(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  pcVar5 = (char *)(_UNK_00c11050 + 0xc10fc4 /* -> 0x02c1f04e */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11054 + 0xc10fd8 /* -> 0x02b1f6d0: System.Action<EnemyNPC>_TypeInfo (System_Action_EnemyNPC__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11058 + 0xc10fe4 /* -> 0x02b1f6d4: EnemyNPC_TypeInfo (EnemyNPC_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1105c + 0xc10ff0 /* -> 0x02b1f760: MethodInfo Method$ManageEnemies.OnEnemyDead() */));
    *pcVar5 = '\x01';
  }
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c11060 + 0xc11004 /* -> 0x02b1f6d0: System.Action<EnemyNPC>_TypeInfo (System_Action_EnemyNPC__c*) */));
  il2cpp_System_Action_object____ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c11064 + 0xc11020 /* -> 0x02b1f760: MethodInfo Method$ManageEnemies.OnEnemyDead() */),0);
  if (*(int *)(**(int **)(_UNK_00c11068 + 0xc11034 /* -> 0x02b1f6d4: EnemyNPC_TypeInfo (EnemyNPC_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar5 = (char *)(_UNK_00c0cee4 + 0xc0ce08 /* -> 0x02c1f02c */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0cee8 + 0xc0ce1c /* -> 0x02b1f6d0: System.Action<EnemyNPC>_TypeInfo (System_Action_EnemyNPC__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0ceec + 0xc0ce28 /* -> 0x02b1f6d4: EnemyNPC_TypeInfo (EnemyNPC_c*) */));
    *pcVar5 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00c0cef0 + 0xc0ce3c /* -> 0x02b1f6d4: EnemyNPC_TypeInfo (EnemyNPC_c*) */);
  iVar1 = *piVar7;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar7;
  }
  puVar8 = *(undefined4 **)(_UNK_00c0cef4 + 0xc0ce64 /* -> 0x02b1f6d0: System.Action<EnemyNPC>_TypeInfo (System_Action_EnemyNPC__c*) */);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  do {
    iVar6 = 0;
    iVar2 = il2cpp_System_Delegate__Remove(iVar1,uVar3,0);
    if (iVar2 != 0) {
      uVar4 = *puVar8;
      iVar6 = thunk_FUN_00a7e138(iVar2,uVar4);
      if (iVar6 == 0) {
        FUN_00a41868(iVar2,uVar4);
        iVar6 = 0;
      }
    }
    iVar2 = *piVar7;
    if (*(int *)(iVar2 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar2 = *piVar7;
    }
    iVar2 = FUN_00a7a6f4(*(int *)(iVar2 + 0x5c) + 4,iVar6,iVar1);
    bVar9 = iVar2 != iVar1;
    iVar1 = iVar2;
  } while (bVar9);
  return;
}


