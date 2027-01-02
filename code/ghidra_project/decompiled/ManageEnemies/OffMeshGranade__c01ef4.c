// ManageEnemies::OffMeshGranade
// ELF VA: 0xc01ef4  (Ghidra address 0xc11ef4, image base 0x10000)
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

void il2cpp_ManageEnemies__OffMeshGranade(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  pcVar5 = (char *)(_UNK_00c1234c + 0xc11f14 /* -> 0x02c1f058 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12350 + 0xc11f28 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12354 + 0xc11f34 /* -> 0x02b1f764: ManageEnemies_TypeInfo (ManageEnemies_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12358 + 0xc11f40 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1235c + 0xc11f4c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */));
    *pcVar5 = '\x01';
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_4c = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_48 = uStack_64;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  iVar2 = il2cpp_ManageEnemies___attackCondition(param_1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x30) /* this->_fuser */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
    il2cpp_ManageEnemies__GetPositionOnNavMesh
              (&fStack_78,0x3f800000,fStack_78,uStack_74,fStack_70,0x3f800000);
    fVar12 = fStack_70;
    uVar14 = CONCAT44(uStack_74,fStack_78);
    pcVar5 = (char *)(_UNK_00c12360 + 0xc11fec /* -> 0x02c1ea45 */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c12364 + 0xc12004 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar5 = '\x01';
    }
    piVar9 = *(int **)(_UNK_00c12368 + 0xc12018 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    puVar3 = *(undefined8 **)(*piVar9 + 0x5c);
    uVar14 = FloatVectorSub(uVar14,*puVar3,2,0x20);
    fVar12 = fVar12 - *(float *)(puVar3 + 1);
    uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
    if (_UNK_00c12348 /* 0x2edbe6fe */ <= (float)uVar14 + (float)((ulonglong)uVar14 >> 0x20) + fVar12 * fVar12) {
      fVar12 = _UNK_00c12344 /* 0x00000000 */;
    }
    else {
      fVar13 = *(float *)(param_1 + 0x50) /* this->_offmeshTimer */;
      fVar12 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar12 = fVar13 + fVar12;
    }
    *(float *)(param_1 + 0x50) /* this->_offmeshTimer */ = fVar12;
    fVar12 = (float)il2cpp_UnityEngine_Time__get_time(0);
    if (*(float *)(param_1 + 0x54) /* this->_offMeshCooldown */ < fVar12) {
      piVar6 = *(int **)(_UNK_00c1236c + 0xc12090 /* -> 0x02b1f764: ManageEnemies_TypeInfo (ManageEnemies_c*) */);
      fVar12 = *(float *)(param_1 + 0x50) /* this->_offmeshTimer */;
      iVar2 = *piVar6;
      if (*(int *)(iVar2 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar2 = *piVar6;
      }
      if (*(float *)(*(int *)(iVar2 + 0x5c) + 0x10) < fVar12) {
        fVar12 = (float)il2cpp_UnityEngine_Time__get_time(0);
        iVar2 = *piVar6;
        if (*(int *)(iVar2 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar2 = *piVar6;
        }
        iVar7 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
        *(float *)(param_1 + 0x54) /* this->_offMeshCooldown */ = fVar12 + *(float *)(*(int *)(iVar2 + 0x5c) + 0x14);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                          (iVar7,0,**(undefined4 **)(_UNK_00c12370 + 0xc12114 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
        fVar13 = fStack_70;
        fVar12 = fStack_78;
        iVar2 = *(int *)(param_1 + 0x30) /* this->_fuser */;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
        if (SQRT((fVar13 - fStack_70) * (fVar13 - fStack_70) +
                 (fVar12 - fStack_78) * (fVar12 - fStack_78)) < 30.0) {
          iVar2 = *(int *)(param_1 + 0x30) /* this->_fuser */;
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
          fVar13 = fStack_70;
          uVar1 = uStack_74;
          fVar12 = fStack_78;
          pcVar5 = (char *)(_UNK_00c12374 + 0xc12214 /* -> 0x02c1eacb */);
          if (*pcVar5 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00c12378 + 0xc12234 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
            *pcVar5 = '\x01';
          }
          iVar2 = *(int *)(*piVar9 + 0x5c);
          uVar8 = *(undefined4 *)(iVar2 + 0x24);
          uVar11 = *(undefined4 *)(iVar2 + 0x28);
          uVar10 = *(undefined4 *)(iVar2 + 0x2c);
          uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x28) /* this->m_GranadeMask */,0);
          if (*(int *)(**(int **)(_UNK_00c1237c + 0xc1226c /* -> 0x02b1d634: UnityEngine.Physics_TypeInfo (UnityEngine_Physics_c*) */) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar2 = il2cpp_UnityEngine_Physics__Raycast
                            (fVar12,uVar1,fVar13,uVar8,uVar11,uVar10,&uStack_68,0x41200000,uVar4,0);
          if (iVar2 != 0) {
            iVar2 = il2cpp_ManageEnemies__ValidAvailableNPC(param_1);
            if (*(int *)(**(int **)(_UNK_00c12380 + 0xc122d4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
            if (iVar7 != 0) {
              il2cpp_UnityEngine_RaycastHit__get_point(&fStack_78,&uStack_68,0);
              if (iVar2 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_EnemyNPC__ThrowGranade(iVar2,fStack_78,uStack_74,fStack_70);
            }
          }
        }
      }
    }
  }
  return;
}


