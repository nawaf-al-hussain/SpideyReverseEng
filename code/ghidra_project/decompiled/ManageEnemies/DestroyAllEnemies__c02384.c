// ManageEnemies::DestroyAllEnemies
// ELF VA: 0xc02384  (Ghidra address 0xc12384, image base 0x10000)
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

void il2cpp_ManageEnemies__DestroyAllEnemies(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_r6;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00c124e8 + 0xc12398 /* -> 0x02c1f057 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124ec + 0xc123ac /* -> 0x02b1f770: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Clear() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124f0 + 0xc123b8 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124f4 + 0xc123c4 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124f8 + 0xc123d0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (-1 < iVar4 + -1) {
    puVar7 = *(undefined4 **)(_UNK_00c124fc + 0xc12400 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
    piVar6 = *(int **)(_UNK_00c12500 + 0xc12408 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    do {
      iVar5 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = iVar4 + -1;
      iVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,iVar4,*puVar7);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar5,0,0);
      if (iVar1 != 0) {
        il2cpp_ManageEnemies__RemoveEnemy(param_1,iVar5);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
        if (*(int *)(*piVar6 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      }
    } while (0 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar4 + 0xc);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  if (iVar5 < 1) {
    return;
  }
  puVar7 = *(undefined4 **)(iVar4 + 8);
  if (puVar7 == (undefined4 *)0x0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cab0 + _UNK_01e2cb64 /* 0x00d01994 */),0,iVar5,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  if (iVar5 < 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cae4 + _UNK_01e2cb6c /* 0x00d04720 */),0,iVar5,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  iVar4 = FUN_00a4f754(puVar7,0);
  if (0 < iVar4) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb04 + _UNK_01e2cb78 /* 0x00d04700 */));
    return;
  }
  iVar1 = il2cpp_System_Array__get_Length(puVar7);
  if (-(iVar1 - iVar5) == iVar4 || -iVar4 < iVar1 - iVar5) {
    iVar1 = func_0x00b09090(*puVar7);
    FUN_00b0638c((int)puVar7 + iVar1 * -iVar4 + 0x10,iVar1 * iVar5);
    return;
  }
  thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb24 + _UNK_01e2cb80 /* 0x00d046e0 */));
  return;
}


