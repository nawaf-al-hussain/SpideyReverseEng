// ManageEnemies::RandomIdlePosition
// ELF VA: 0xbfeae8  (Ghidra address 0xc0eae8, image base 0x10000)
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

void il2cpp_ManageEnemies__RandomIdlePosition(float *param_1,int param_2,int param_3)

{
  float *__sinx;
  float fVar1;
  int iVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  float __x;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  
  pcVar4 = (char *)(_UNK_00c0ede8 + 0xc0eb10 /* -> 0x02c1f064 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0edec + 0xc0eb24 /* -> 0x02b1d9fc: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0edf0 + 0xc0eb30 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0edf4 + 0xc0eb3c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_2 + 0x30);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_60,iVar5,0);
  fVar12 = fStack_58;
  fVar13 = fStack_60;
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = *(undefined4 *)(param_3 + 0x60);
  uVar8 = *(undefined4 *)(param_3 + 100);
  __sinx = (float *)il2cpp_UnityEngine_Random__Range(0,0x40c90fdb,0);
  sincosf(__x,__sinx,&fStack_64);
  fVar1 = (float)il2cpp_UnityEngine_Random__Range(uVar6,uVar8,0);
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar12 = fVar12 + fStack_64 * fVar1;
  fVar13 = fVar13 + fStack_68 * fVar1;
  if (*(int *)(iVar5 + 0xc) < 1) {
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_60,iVar5,0);
    *param_1 = fVar13;
    param_1[1] = fStack_5c;
    param_1[2] = fVar12;
    return;
  }
  iVar5 = 0;
  puVar10 = *(undefined4 **)(_UNK_00c0edf8 + 0xc0ec14 /* -> 0x02b1da00: MethodInfo Method$System.Collections.Generic.List<EnemyNPC>.get_Item() */);
  piVar11 = *(int **)(_UNK_00c0edfc + 0xc0ec1c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  pcVar4 = (char *)(_UNK_00c0ee00 + 0xc0ec28 /* -> 0x02c1eacd */);
  piVar9 = *(int **)(_UNK_00c0ee04 + 0xc0ec2c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  do {
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) <= iVar5) {
      if (param_3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_60,iVar5,0);
      *param_1 = fVar13;
      param_1[1] = fStack_5c;
      param_1[2] = fVar12;
      return;
    }
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar5,*puVar10);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar7,param_3,0);
    if (iVar2 != 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar14 = *(float *)(iVar7 + 0x94);
      fVar1 = *(float *)(iVar7 + 0x9c);
      if (*pcVar4 == '\0') {
        FUN_00a4122c(piVar9);
        *pcVar4 = '\x01';
      }
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = *(int *)(iVar7 + 0x5c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar1 = fVar12 - fVar1;
      fVar14 = fVar13 - fVar14;
      fVar3 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar7,0);
      if (SQRT(fVar1 * fVar1 + fVar14 * fVar14) < fVar3 * 1.5) {
        il2cpp_ManageEnemies__RandomIdlePosition(&fStack_60,param_2,param_3);
        param_1[2] = fStack_58;
        *(ulonglong *)param_1 = CONCAT44(fStack_5c,fStack_60);
        return;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


