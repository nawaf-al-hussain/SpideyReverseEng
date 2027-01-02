// ManageEnemies::MakeEnemyAttack
// ELF VA: 0xc0197c  (Ghidra address 0xc1197c, image base 0x10000)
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

undefined4 il2cpp_ManageEnemies__MakeEnemyAttack(int param_1)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  int iStack_64;
  undefined8 uStack_60;
  float fStack_58;
  
  pcVar5 = (char *)(_UNK_00c11c2c + 0xc1199c /* -> 0x02c1f05c */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11c30 + 0xc119b0 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11c34 + 0xc119bc /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11c38 + 0xc119c8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  iVar3 = il2cpp_ManageEnemies___attackCondition(param_1);
  uVar6 = 0;
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x30) /* this->_fuser */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x48);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(param_1 + 0x30) /* this->_fuser */;
    uVar6 = *(undefined4 *)(iVar3 + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = 0;
    iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar3,0);
    fVar2 = fStack_58;
    uVar1 = uStack_60;
    puVar9 = *(undefined4 **)(_UNK_00c11c3c + 0xc11a6c /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
    piVar10 = *(int **)(_UNK_00c11c40 + 0xc11a74 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    iStack_64 = 0;
    fVar13 = _UNK_00c11c28 /* 0x7f7fffff */;
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0xc) <= iVar7) break;
      iVar3 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,iVar7,*puVar9);
      if (*(int *)(*piVar10 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar8 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,uVar6,0);
      if (iVar8 != 0) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = *(uint *)(iVar3 + 0x38);
        bVar11 = uVar4 == 0;
        if (bVar11) {
          uVar4 = (uint)*(byte *)(iVar3 + 0x3c);
        }
        if (bVar11 && uVar4 == 0) {
          iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar8,0);
          fVar12 = fStack_58;
          uVar14 = uStack_60;
          if (*(char *)(_UNK_00c11c44 + 0xc11b4c /* -> 0x02c1ea46 */) == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00c11c48 + 0xc11b60 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
            *(undefined1 *)(_UNK_00c11c4c + 0xc11b70 /* -> 0x02c1ea46 */) = 1;
          }
          if (*(int *)(**(int **)(_UNK_00c11c50 + 0xc11b7c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar14 = FloatVectorSub(uVar1,uVar14,2,0x20);
          uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
          fVar12 = SQRT((float)uVar14 + (float)((ulonglong)uVar14 >> 0x20) +
                        (fVar2 - fVar12) * (fVar2 - fVar12));
          if ((fVar12 < fVar13) && (fVar12 < *(float *)(iVar3 + 0x58))) {
            fVar13 = fVar12;
            iStack_64 = iVar3;
          }
        }
      }
      iVar7 = iVar7 + 1;
    }
    if (*(int *)(*piVar10 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar6 = 0;
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(iStack_64,0,0);
    if (iVar3 != 0) {
      if (iStack_64 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_EnemyNPC__Attack(iStack_64);
      uVar6 = 1;
    }
  }
  return uVar6;
}


