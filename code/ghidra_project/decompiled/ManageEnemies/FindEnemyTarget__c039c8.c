// ManageEnemies::FindEnemyTarget
// ELF VA: 0xc039c8  (Ghidra address 0xc139c8, image base 0x10000)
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
il2cpp_ManageEnemies__FindEnemyTarget
          (int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7,int param_8)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  pcVar4 = (char *)(_UNK_00c14310 + 0xc139f0 /* -> 0x02c1f065 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14314 + 0xc13a04 /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14318 + 0xc13a10 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1431c + 0xc13a1c /* -> 0x02b1f778: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14320 + 0xc13a28 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14324 + 0xc13a34 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14328 + 0xc13a40 /* -> 0x02b1f76c: System.Collections.Generic.List<EnemyNPC>_TypeInfo (System_Collections_Generic_List_EnemyNPC__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1432c + 0xc13a4c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  pcVar4 = (char *)(_UNK_00c14330 + 0xc13a64 /* -> 0x02c1ea45 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14334 + 0xc13a7c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  pfVar1 = *(float **)(**(int **)(_UNK_00c14338 + 0xc13a9c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  if ((param_6 - pfVar1[1]) * (param_6 - pfVar1[1]) + (param_5 - *pfVar1) * (param_5 - *pfVar1) +
      (param_7 - pfVar1[2]) * (param_7 - pfVar1[2]) < _UNK_00c13e14 /* 0x2edbe6fe */) {
    uVar5 = *(undefined4 *)(param_1 + 0x10) /* this->OffmeshWaitingTime */;
    if (*(int *)(**(int **)(_UNK_00c1433c + 0xc13ae0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x30) /* this->_fuser */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_forward(&fStack_74,iVar2,0);
      uVar5 = il2cpp_ManageEnemies__FindEnemyTarget
                        (param_1,param_2,param_3,param_4,fStack_74,fStack_70,fStack_6c,0);
      return uVar5;
    }
    iVar2 = *(int *)(param_1 + 0x10) /* this->OffmeshWaitingTime */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar2,0);
    pcVar4 = (char *)(_UNK_00c14340 + 0xc13c30 /* -> 0x02c1ea46 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c14344 + 0xc13c4c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00c14348 + 0xc13c60 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    if (*(float *)(param_1 + 0x1c) /* this->enemyFindRadius */ <=
        SQRT((param_3 - fStack_70) * (param_3 - fStack_70) +
             (param_2 - fStack_74) * (param_2 - fStack_74) +
             (param_4 - fStack_6c) * (param_4 - fStack_6c))) {
      return 0;
    }
    return *(undefined4 *)(param_1 + 0x10) /* this->OffmeshWaitingTime */;
  }
  iVar2 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar2 + 0xc) < 1) {
LAB_00c142f0:
    uVar5 = 0;
  }
  else {
    iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c1434c + 0xc13b9c /* -> 0x02b1f76c: System.Collections.Generic.List<EnemyNPC>_TypeInfo (System_Collections_Generic_List_EnemyNPC__c*) */));
    il2cpp_System_Collections_Generic_List_object____ctor
              (iVar2,**(undefined4 **)(_UNK_00c14350 + 0xc13bb0 /* -> 0x02b1f778: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>..ctor() */));
    fVar17 = _UNK_00c14088 /* 1e-05f */;
    if (param_8 == 0) {
      iVar7 = 0;
      puVar6 = *(undefined4 **)(_UNK_00c14354 + 0xc13cf0 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
      pcVar10 = (char *)(_UNK_00c14358 + 0xc13cfc /* -> 0x02c1ea49 */);
      pcVar4 = (char *)(_UNK_00c1435c + 0xc13d00 /* -> 0x02c1ea4b */);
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
        iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,iVar7,*puVar6);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar3,0);
        fVar15 = fStack_6c;
        fVar14 = fStack_70;
        fVar13 = fStack_74;
        if (*pcVar10 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c14360 + 0xc13d98 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar10 = '\x01';
        }
        if (*pcVar4 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c14364 + 0xc13db8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar4 = '\x01';
        }
        if (*(int *)(**(int **)(_UNK_00c14368 + 0xc13dcc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        fVar14 = fVar14 - param_3;
        fVar13 = fVar13 - param_2;
        fVar15 = fVar15 - param_4;
        fVar12 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
        if (fVar12 <= fVar17) {
          pfVar1 = *(float **)(**(int **)(_UNK_00c1436c + 0xc13e24 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          fVar13 = *pfVar1;
          fVar14 = pfVar1[1];
          fVar15 = pfVar1[2];
        }
        else {
          fVar15 = fVar15 / fVar12;
          fVar14 = fVar14 / fVar12;
          fVar13 = fVar13 / fVar12;
        }
        if (0.75 < fVar14 * param_6 + fVar13 * param_5 + fVar15 * param_7) {
          iVar3 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,iVar7,*puVar6);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar5 = il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar3,**(undefined4 **)(_UNK_00c14370 + 0xc13e8c /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = *(int *)(iVar2 + 8);
          uVar8 = *(uint *)(iVar2 + 0xc);
          piVar9 = *(int **)(_UNK_00c14374 + 0xc13ec4 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          iVar11 = *piVar9;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          if (uVar8 < *(uint *)(iVar3 + 0xc)) {
            *(uint *)(iVar2 + 0xc) = uVar8 + 1;
            puVar6 = (undefined4 *)(iVar3 + uVar8 * 4 + 0x10);
            *puVar6 = uVar5;
            thunk_FUN_00a42ab8(puVar6,uVar5);
          }
          else {
            il2cpp_System_Collections_Generic_List_object___AddWithResize
                      (iVar2,uVar5,*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x10) + 0x60) + 0x38))
            ;
          }
          puVar6 = *(undefined4 **)(_UNK_00c14378 + 0xc13f24 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
          pcVar4 = (char *)(_UNK_00c1437c + 0xc13f2c /* -> 0x02c1ea4b */);
        }
        iVar7 = iVar7 + 1;
      }
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar13 = _UNK_00c1430c /* 0.2f */;
    fVar17 = _UNK_00c14308 /* 1e-05f */;
    if (*(int *)(iVar2 + 0xc) < 1) {
      iVar7 = 0;
      puVar6 = *(undefined4 **)(_UNK_00c14380 + 0xc13f64 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
      pcVar4 = (char *)(_UNK_00c14384 + 0xc13f70 /* -> 0x02c1ea49 */);
      pcVar10 = (char *)(_UNK_00c14388 + 0xc13f74 /* -> 0x02c1ea4b */);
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
        iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,iVar7,*puVar6);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar3,0);
        fVar12 = fStack_6c;
        fVar15 = fStack_70;
        fVar14 = fStack_74;
        if (*pcVar4 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c1438c + 0xc1400c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
          *pcVar4 = '\x01';
        }
        if (*pcVar10 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c14390 + 0xc1402c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
          *pcVar10 = '\x01';
        }
        if (*(int *)(**(int **)(_UNK_00c14394 + 0xc14040 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        fVar15 = fVar15 - param_3;
        fVar14 = fVar14 - param_2;
        fVar12 = fVar12 - param_4;
        fVar16 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar12 * fVar12);
        if (fVar16 <= fVar17) {
          pfVar1 = *(float **)(**(int **)(_UNK_00c14398 + 0xc14098 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
          fVar14 = *pfVar1;
          fVar15 = pfVar1[1];
          fVar12 = pfVar1[2];
        }
        else {
          fVar12 = fVar12 / fVar16;
          fVar15 = fVar15 / fVar16;
          fVar14 = fVar14 / fVar16;
        }
        if (fVar13 < fVar15 * param_6 + fVar14 * param_5 + fVar12 * param_7) {
          iVar3 = *(int *)(param_1 + 0x14) /* this->OffmeshCooldown */;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,iVar7,*puVar6);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar5 = il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar3,**(undefined4 **)(_UNK_00c1439c + 0xc14100 /* -> 0x02b1f23c: MethodInfo Method$UnityEngine.Component.GetComponent<EnemyNPC>() */));
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar11 = *(int *)(iVar2 + 8);
          uVar8 = *(uint *)(iVar2 + 0xc);
          piVar9 = *(int **)(_UNK_00c143a0 + 0xc14138 /* -> 0x02b1f6d8: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.Add() */);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          iVar3 = *piVar9;
          if (iVar11 == 0) {
            thunk_FUN_00a84e44();
          }
          if (uVar8 < *(uint *)(iVar11 + 0xc)) {
            *(uint *)(iVar2 + 0xc) = uVar8 + 1;
            puVar6 = (undefined4 *)(iVar11 + uVar8 * 4 + 0x10);
            *puVar6 = uVar5;
            thunk_FUN_00a42ab8(puVar6,uVar5);
          }
          else {
            il2cpp_System_Collections_Generic_List_object___AddWithResize
                      (iVar2,uVar5,*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x60) + 0x38));
          }
          puVar6 = *(undefined4 **)(_UNK_00c143a4 + 0xc14198 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
          pcVar10 = (char *)(_UNK_00c143a8 + 0xc141a0 /* -> 0x02c1ea4b */);
        }
        iVar7 = iVar7 + 1;
      }
      fVar17 = *(float *)(param_1 + 0x1c) /* this->enemyFindRadius */;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0xc) < 1) goto LAB_00c142f0;
    }
    else {
      fVar17 = *(float *)(param_1 + 0x1c) /* this->enemyFindRadius */;
    }
    fVar17 = fVar17 + fVar17;
    iVar7 = 0;
    uVar5 = 0;
    puVar6 = *(undefined4 **)(_UNK_00c143ac + 0xc141f4 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
    pcVar4 = (char *)(_UNK_00c143b0 + 0xc14200 /* -> 0x02c1ea46 */);
    piVar9 = *(int **)(_UNK_00c143b4 + 0xc14204 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
    while( true ) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0xc) <= iVar7) break;
      iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,iVar7,*puVar6);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_74,iVar3,0);
      fVar15 = fStack_6c;
      fVar14 = fStack_70;
      fVar13 = fStack_74;
      if (*pcVar4 == '\0') {
        FUN_00a4122c(piVar9);
        *pcVar4 = '\x01';
      }
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar13 = SQRT((param_3 - fVar14) * (param_3 - fVar14) +
                    (param_2 - fVar13) * (param_2 - fVar13) +
                    (param_4 - fVar15) * (param_4 - fVar15));
      if (fVar13 < fVar17) {
        if (param_8 != 0) {
          fVar17 = fVar13;
        }
        uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,iVar7,*puVar6);
      }
      iVar7 = iVar7 + 1;
    }
  }
  return uVar5;
}


