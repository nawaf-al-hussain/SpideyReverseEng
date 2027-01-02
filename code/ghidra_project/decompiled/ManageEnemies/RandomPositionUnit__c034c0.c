// ManageEnemies::RandomPositionUnit
// ELF VA: 0xc034c0  (Ghidra address 0xc134c0, image base 0x10000)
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

void il2cpp_ManageEnemies__RandomPositionUnit
               (float *param_1,int param_2,undefined4 param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  
  pcVar5 = (char *)(_UNK_00c13760 + 0xc134e8 /* -> 0x02c1f063 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13764 + 0xc13504 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13768 + 0xc13510 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1376c + 0xc1351c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar5 = '\x01';
  }
  il2cpp_UnityEngine_Random__get_onUnitSphere(&fStack_70,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_70,fStack_70 * param_7,fStack_6c * param_7,fStack_68 * param_7,0,0);
  fVar1 = fStack_68;
  fVar10 = fStack_6c;
  fVar11 = fStack_70;
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar6 + 0xc) < 1) {
    *param_1 = param_4;
    param_1[1] = param_5;
    param_1[2] = param_6;
    return;
  }
  iVar6 = 0;
  fVar10 = fVar10 + param_5;
  fVar11 = fVar11 + param_4;
  puVar9 = *(undefined4 **)(_UNK_00c13770 + 0xc135e0 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
  piVar7 = *(int **)(_UNK_00c13774 + 0xc135e8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  pcVar5 = (char *)(_UNK_00c13778 + 0xc135f4 /* -> 0x02c1eacd */);
  piVar8 = *(int **)(_UNK_00c1377c + 0xc135f8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  do {
    iVar4 = *(int *)(param_2 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= iVar6) {
      *param_1 = fVar11;
      param_1[1] = fVar10;
      param_1[2] = fVar1 + param_6;
      return;
    }
    iVar4 = *(int *)(param_2 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar6,*puVar9);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,param_3,0);
    if (iVar2 != 0) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar12 = *(float *)(iVar4 + 0x94);
      fVar13 = *(float *)(iVar4 + 0x9c);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(piVar8);
        *pcVar5 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar4 = *(int *)(iVar4 + 0x5c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar13 = fVar10 - fVar13;
      fVar12 = fVar11 - fVar12;
      fVar3 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar4,0);
      if (SQRT(fVar13 * fVar13 + fVar12 * fVar12) < fVar3 * 1.5) {
        il2cpp_ManageEnemies__RandomPositionUnit
                  (&fStack_70,param_2,param_3,fVar11,fVar10,fVar1 + param_6,param_7);
        param_1[2] = fStack_68;
        *(ulonglong *)param_1 = CONCAT44(fStack_6c,fStack_70);
        return;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


