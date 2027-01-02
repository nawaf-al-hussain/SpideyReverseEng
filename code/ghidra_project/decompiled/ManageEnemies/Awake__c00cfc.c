// ManageEnemies::Awake
// ELF VA: 0xc00cfc  (Ghidra address 0xc10cfc, image base 0x10000)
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

void il2cpp_ManageEnemies__Awake(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  pcVar6 = (char *)(_UNK_00c10eb0 + 0xc10d10 /* -> 0x02c1f04c */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10eb4 + 0xc10d24 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10eb8 + 0xc10d30 /* -> 0x02b1d994: MethodInfo Method$UniqueRandomPicker<string>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ebc + 0xc10d3c /* -> 0x02b1f74c: MethodInfo Method$UniqueRandomPicker<Texture2D>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ec0 + 0xc10d48 /* -> 0x02b1f750: UniqueRandomPicker<Texture2D>_TypeInfo (UniqueRandomPicker_Texture2D__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ec4 + 0xc10d54 /* -> 0x02b1d99c: UniqueRandomPicker<string>_TypeInfo (UniqueRandomPicker_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ec8 + 0xc10d60 /* -> 0x02b1f754: string "Death3" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ecc + 0xc10d6c /* -> 0x02b1f758: string "Death1" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ed0 + 0xc10d78 /* -> 0x02b1f75c: string "Death2" */));
    *pcVar6 = '\x01';
  }
  uVar7 = *(undefined4 *)(param_1 + 0x44) /* this->_thugVariations */;
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c10ed4 + 0xc10d8c /* -> 0x02b1f750: UniqueRandomPicker<Texture2D>_TypeInfo (UniqueRandomPicker_Texture2D__c*) */));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar7,**(undefined4 **)(_UNK_00c10ed8 + 0xc10da8 /* -> 0x02b1f74c: MethodInfo Method$UniqueRandomPicker<Texture2D>..ctor() */));
  *(undefined4 *)(param_1 + 0x48) /* this->ThugVariation */ = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x48) /* this->ThugVariation */,uVar3);
  iVar4 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c10edc + 0xc10dd0 /* -> 0x02b1d738: string[]_TypeInfo (Il2CppClass*) */),3);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = **(undefined4 **)(_UNK_00c10ee0 + 0xc10df0 /* -> 0x02b1f758: string "Death1" */);
  if (*(int *)(iVar4 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar4 + 0x10),uVar3);
  uVar3 = **(undefined4 **)(_UNK_00c10ee4 + 0xc10e28 /* -> 0x02b1f75c: string "Death2" */);
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar4 + 0x14),uVar3);
  uVar3 = **(undefined4 **)(_UNK_00c10ee8 + 0xc10e58 /* -> 0x02b1f754: string "Death3" */);
  if (*(uint *)(iVar4 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar4 + 0x18),uVar3);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c10eec + 0xc10e7c /* -> 0x02b1d99c: UniqueRandomPicker<string>_TypeInfo (UniqueRandomPicker_string__c*) */));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,iVar4,**(undefined4 **)(_UNK_00c10ef0 + 0xc10e94 /* -> 0x02b1d994: MethodInfo Method$UniqueRandomPicker<string>..ctor() */));
  puVar5 = (undefined4 *)(param_1 + 0x4c) /* this->GenericDeadAnim */;
  *puVar5 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar5 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar5 & 0x1ffff) >> 0xc);
  return;
}


