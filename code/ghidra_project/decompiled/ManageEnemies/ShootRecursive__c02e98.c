// ManageEnemies::ShootRecursive
// ELF VA: 0xc02e98  (Ghidra address 0xc12e98, image base 0x10000)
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

undefined4
il2cpp_ManageEnemies__ShootRecursive
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 unaff_r4;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  pcVar4 = (char *)(_UNK_00c13068 + 0xc12eac /* -> 0x02c1f05e */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1306c + 0xc12ec0 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13070 + 0xc12ecc /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13074 + 0xc12ed8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
    param_4 = extraout_r3;
  }
  iVar5 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  iVar5 = *(int *)(iVar5 + 0xc);
  if (iVar5 == 0) {
    return 0;
  }
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      param_4 = extraout_r3_03;
    }
    uVar1 = **(undefined4 **)(_UNK_00c13080 + 0xc12fac /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
  }
  else {
    if (iVar5 != 2) {
      uVar3 = 0;
      puVar7 = *(undefined4 **)(_UNK_00c13078 + 0xc12fc8 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
      piVar8 = *(int **)(_UNK_00c1307c + 0xc12fd0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
        uVar1 = il2cpp_UnityEngine_Random__Range(0,iVar5,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,uVar1,*puVar7);
        uVar6 = *(undefined4 *)(param_1 + 0x40) /* this->_lastShootedNPC */;
        if (*(int *)(*piVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,uVar6,0);
        if (3 < uVar3) break;
        uVar3 = uVar3 + 1;
        if (iVar2 == 0) {
          return uVar1;
        }
      }
      return uVar1;
    }
    iVar5 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00c13084 + 0xc12f30 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
    uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,0,*puVar7);
    uVar6 = *(undefined4 *)(param_1 + 0x40) /* this->_lastShootedNPC */;
    if (*(int *)(**(int **)(_UNK_00c13088 + 0xc12f44 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,uVar6,0);
    iVar5 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
    param_4 = extraout_r3_01;
    if (iVar2 != 0) {
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
        param_4 = extraout_r3_02;
      }
      uVar1 = *puVar7;
      uVar3 = 1;
      goto LAB_00c13060;
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      param_4 = extraout_r3_04;
    }
    uVar1 = *puVar7;
  }
  uVar3 = 0;
LAB_00c13060:
  if (*(uint *)(iVar5 + 0xc) <= uVar3) {
    il2cpp_System_ThrowHelper__ThrowArgumentOutOfRange_IndexException
              (0,uVar3,uVar1,param_4,unaff_r4,unaff_r5);
  }
  iVar5 = *(int *)(iVar5 + 8);
  if (iVar5 == 0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    return *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10);
  }
  uVar1 = thunk_FUN_00a84e94();
  return uVar1;
}


