// ManageEnemies::MakeEnemyShoot
// ELF VA: 0xc01c54  (Ghidra address 0xc11c54, image base 0x10000)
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

undefined4 il2cpp_ManageEnemies__MakeEnemyShoot(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  
  pcVar5 = (char *)(_UNK_00c11ed0 + 0xc11c6c /* -> 0x02c1f05d */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ed4 + 0xc11c80 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ed8 + 0xc11c8c /* -> 0x02b1f770: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Clear() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11edc + 0xc11c98 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ee0 + 0xc11ca4 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ee4 + 0xc11cb0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  iVar1 = il2cpp_ManageEnemies___attackCondition(param_1);
  uVar6 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x30) /* this->_fuser */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x48);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
    uVar6 = *(undefined4 *)(iVar1 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar7 + 0xc);
    iVar8 = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    if (0 < iVar1) {
      il2cpp_System_Array__Clear(*(undefined4 *)(iVar7 + 8),0,iVar1,0);
    }
    puVar10 = *(undefined4 **)(_UNK_00c11ee8 + 0xc11d34 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
    piVar9 = *(int **)(_UNK_00c11eec + 0xc11d3c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= iVar8) break;
      iVar1 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar1,iVar8,*puVar10);
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,uVar6,0);
      if (iVar7 != 0) {
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0x38) == 0) {
          uVar2 = *(uint *)(iVar1 + 0x24);
          bVar12 = uVar2 == 1;
          if (bVar12) {
            uVar2 = (uint)*(byte *)(iVar1 + 0x3c);
          }
          if (bVar12 && uVar2 == 0) {
            iVar7 = *(int *)(param_1 + 0x58) /* this->_availableShooter */;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar11 = *(int *)(iVar7 + 8);
            uVar2 = *(uint *)(iVar7 + 0xc);
            piVar3 = *(int **)(_UNK_00c11ef0 + 0xc11e08 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */);
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
            iVar4 = *piVar3;
            if (iVar11 == 0) {
              thunk_FUN_00a84e44();
            }
            if (uVar2 < *(uint *)(iVar11 + 0xc)) {
              *(uint *)(iVar7 + 0xc) = uVar2 + 1;
              piVar3 = (int *)(iVar11 + uVar2 * 4 + 0x10);
              *piVar3 = iVar1;
              thunk_FUN_00a42ab8(piVar3,iVar1);
            }
            else {
              il2cpp_System_Collections_Generic_List_object___AddWithResize
                        (iVar7,iVar1,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38)
                        );
            }
          }
        }
      }
      iVar8 = iVar8 + 1;
    }
    iVar1 = il2cpp_ManageEnemies__ShootRecursive(param_1);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar6 = 0;
    iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
    if (iVar7 != 0) {
      *(int *)(param_1 + 0x40) /* this->_lastShootedNPC */ = iVar1;
      thunk_FUN_00a42ab8((int *)(param_1 + 0x40) /* this->_lastShootedNPC */,iVar1);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_EnemyNPC__Attack(iVar1);
      uVar6 = 1;
    }
  }
  return uVar6;
}


