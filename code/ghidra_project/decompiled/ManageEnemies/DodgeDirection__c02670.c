// ManageEnemies::DodgeDirection
// ELF VA: 0xc02670  (Ghidra address 0xc12670, image base 0x10000)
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

void il2cpp_ManageEnemies__DodgeDirection
               (undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_60;
  float fStack_58;
  
  pcVar7 = (char *)(_UNK_00c12ac8 + 0xc12698 /* -> 0x02c1f05a */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12acc + 0xc126b0 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12ad0 + 0xc126bc /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    *pcVar7 = '\x01';
  }
  pcVar7 = (char *)(_UNK_00c12ad4 + 0xc126d4 /* -> 0x02c1ea45 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12ad8 + 0xc126e8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  puVar3 = *(undefined8 **)(**(int **)(_UNK_00c12adc + 0xc126fc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar14 = *puVar3;
  *(undefined4 *)(param_6 + 1) = *(undefined4 *)(puVar3 + 1);
  *param_6 = uVar14;
  iVar8 = *(int *)(param_2 + 0x18);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar8 + 0xc) < 1) {
    *(undefined4 *)param_1 = param_3;
    *(undefined4 *)((int)param_1 + 4) = param_4;
    *(undefined4 *)(param_1 + 1) = param_5;
  }
  else {
    iVar8 = *(int *)(param_2 + 0x18);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(param_2 + 0x18);
    if (*(int *)(iVar8 + 0xc) == 1) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar9 = *(undefined4 **)(_UNK_00c12ae0 + 0xc1276c /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,0,*puVar9);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar8,0);
      *(float *)(param_6 + 1) = fStack_58;
      *param_6 = uStack_60;
      iVar8 = *(int *)(param_2 + 0x18);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,0,*puVar9);
      iVar8 = *(int *)(param_2 + 0x18);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,0,*puVar9);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      il2cpp_ManageEnemies___DodgeDirection_g___Dir_38_0(&uStack_70,param_2,uVar5);
      il2cpp_ManageEnemies__DashWorkaround(&uStack_70,param_2,uVar4,uStack_70,uStack_6c,uStack_68);
      *(undefined4 *)(param_1 + 1) = uStack_68;
      *param_1 = CONCAT44(uStack_6c,uStack_70);
    }
    else {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = 0;
      puVar9 = *(undefined4 **)(_UNK_00c12ae4 + 0xc1289c /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,0,*puVar9);
      pcVar7 = (char *)(_UNK_00c12ae8 + 0xc128bc /* -> 0x02c1ea46 */);
      piVar11 = *(int **)(_UNK_00c12aec + 0xc128c0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
      fVar12 = _UNK_00c12ac4 /* 0x7f7fffff */;
      while( true ) {
        iVar6 = *(int *)(param_2 + 0x18);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar6 + 0xc) <= iVar10) break;
        iVar6 = *(int *)(param_2 + 0x18);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,iVar10,*puVar9);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
        fVar13 = fStack_58;
        uVar14 = uStack_60;
        iVar6 = *(int *)(param_2 + 0x30);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
        fVar2 = fStack_58;
        uVar1 = uStack_60;
        if (*pcVar7 == '\0') {
          FUN_00a4122c(piVar11);
          *pcVar7 = '\x01';
        }
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar14 = FloatVectorSub(uVar14,uVar1,2,0x20);
        uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
        fVar13 = SQRT((float)uVar14 + (float)((ulonglong)uVar14 >> 0x20) +
                      (fVar13 - fVar2) * (fVar13 - fVar2));
        if (fVar13 < fVar12) {
          iVar8 = *(int *)(param_2 + 0x18);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar10,*puVar9);
          fVar12 = fVar13;
        }
        iVar10 = iVar10 + 1;
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
      *(float *)(param_6 + 1) = fStack_58;
      *param_6 = uStack_60;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      il2cpp_ManageEnemies___DodgeDirection_g___Dir_38_0(&uStack_70,param_2,uVar4);
      il2cpp_ManageEnemies__DashWorkaround(&uStack_70,param_2,iVar8,uStack_70,uStack_6c,uStack_68);
      *(undefined4 *)(param_1 + 1) = uStack_68;
      *param_1 = CONCAT44(uStack_6c,uStack_70);
    }
  }
  return;
}


