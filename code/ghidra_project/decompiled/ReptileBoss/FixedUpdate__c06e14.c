// ReptileBoss::FixedUpdate
// ELF VA: 0xc06e14  (Ghidra address 0xc16e14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ReptileBoss) ----
//   ReptileBoss+0x0  MaxHealth
//   ReptileBoss+0x10  _manager
//   ReptileBoss+0x14  agent
//   ReptileBoss+0x18  _fuser
//   ReptileBoss+0x1c  SpitSFX
//   ReptileBoss+0x20  SpitPoint
//   ReptileBoss+0x24  tongueLoop
//   ReptileBoss+0x28  tongueBones
//   ReptileBoss+0x2c  tongueFactor
//   ReptileBoss+0x30  Siliva
//   ReptileBoss+0x34  RunSpeed
//   ReptileBoss+0x38  AttackRange
//   ReptileBoss+0x3c  AttackTime
//   ReptileBoss+0x44  anim
//   ReptileBoss+0x48  GranadePrefab
//   ReptileBoss+0x4c  GranadePoint
//   ReptileBoss+0x50  DashSpeed
//   ReptileBoss+0x54  DashArrow
//   ReptileBoss+0x58  DashArrowMaterial
//   ReptileBoss+0x5c  combatBounds
//   ReptileBoss+0x60  excludeBounds
//   ReptileBoss+0x64  Egg
//   ReptileBoss+0x68  SmallFries
//   ReptileBoss+0x6c  EggEffect
//   ReptileBoss+0x70  HealthBar
//   ReptileBoss+0x74  HealthBarValue
//   ReptileBoss+0x78  Hurt
//   ReptileBoss+0x7c  Claw
//   ReptileBoss+0x80  ClawSwipe
//   ReptileBoss+0x84  Footstep
//   ReptileBoss+0x88  _tongueAttack
//   ReptileBoss+0x89  _dashAttack
//   ReptileBoss+0x8a  _dashAttackMove
//   ReptileBoss+0x8b  _isSpitting
//   ReptileBoss+0x8c  _dashDir
//   ReptileBoss+0x98  currentSpawn
//   ReptileBoss+0x9c  attackSpeed
//   ReptileBoss+0xa0  _tick1
//   ReptileBoss+0xa4  _attackTimer
//   ReptileBoss+0xa8  _healthLerp
//   ReptileBoss+0xac  EggCount
//   ReptileBoss+0xb4  BurstCount
//   ReptileBoss+0xbc  BombCounter
//   ReptileBoss+0xc0  DashCounter
//   ReptileBoss+0xc4  Run
//   ReptileBoss+0xc5  attackAnim
//   ReptileBoss+0xc8  enemyNPCs
//   ReptileBoss+0xcc  _dashHitCooldown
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__FixedUpdate(int param_1)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint *puVar7;
  float fVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  int *piVar18;
  char *pcVar19;
  float fVar20;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  pcVar13 = (char *)(iRam00c1771c + 0xc16e34);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17720 + 0xc16e48 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17724 + 0xc16e54 /* -> 0x02b1f7b8: string "Run" */));
    *pcVar13 = '\x01';
  }
  iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar14 + 0x3d) == '\0') {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar14 + 0x3c) != '\0') {
    return;
  }
  piVar15 = (int *)(param_1 + 0x18) /* this->_fuser */;
  iVar14 = *piVar15;
  if (*(int *)(**(int **)(_UNK_00c17728 + 0xc16eb4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar14 = il2cpp_UnityEngine_Object__op_Equality(iVar14,0,0);
  if (iVar14 != 0) {
    iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x90);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    *piVar15 = *(int *)(iVar14 + 0x30);
    if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
      return;
    }
    puVar7 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar15 >> 0x11) * 4 + 0xad1d04);
    do {
      bVar2 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar2);
    *puVar7 = *puVar7 | 1 << (((uint)piVar15 & 0x1ffff) >> 0xc);
    return;
  }
  iVar14 = *(int *)(param_1 + 0x14) /* this->agent */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar14,0);
  if (iVar14 == 0) {
    return;
  }
  iVar14 = il2cpp_ReptileBoss__get_CanAttack(param_1);
  if (iVar14 != 0) {
    fVar20 = *(float *)(param_1 + 0xa4) /* this->_attackTimer */;
    fVar8 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
    fVar20 = fVar20 - fVar8;
    *(float *)(param_1 + 0xa4) /* this->_attackTimer */ = fVar20;
    if (fVar20 < 0.0) {
      uVar9 = il2cpp_UnityEngine_Random__Range
                        (*(undefined4 *)(param_1 + 0x3c) /* this->AttackTime */,*(undefined4 *)(param_1 + 0x40),0);
      *(undefined4 *)(param_1 + 0xa4) /* this->_attackTimer */ = uVar9;
      il2cpp_ReptileBoss__RandomAttack(param_1);
    }
  }
  iVar14 = *(int *)(param_1 + 0x14) /* this->agent */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar14,0);
  if (iVar14 != 0) {
    iVar14 = *(int *)(param_1 + 0x14) /* this->agent */;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar8 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_remainingDistance(iVar14,0);
    iVar14 = *(int *)(param_1 + 0x14) /* this->agent */;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar20 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_stoppingDistance(iVar14,0);
    *(bool *)(param_1 + 0xc4) /* this->Run */ = fVar20 < fVar8;
  }
  iVar14 = *(int *)(param_1 + 0x14) /* this->agent */;
  fVar8 = *(float *)(param_1 + 0x34) /* this->RunSpeed */ * 3.0;
  if (*(char *)(param_1 + 0x9c) /* this->attackSpeed */ == '\0') {
    fVar8 = *(float *)(param_1 + 0x34) /* this->RunSpeed */;
  }
  if (*(char *)(param_1 + 0x89) /* this->_dashAttack */ != '\0') {
    fVar8 = *(float *)(param_1 + 0x50) /* this->DashSpeed */;
  }
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AI_NavMeshAgent__set_speed(iVar14,fVar8,0);
  iVar14 = *piVar15;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = il2cpp_UnityEngine_Component__get_transform(iVar14,0);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
  fVar17 = fStack_68;
  fVar20 = fStack_6c;
  fVar8 = fStack_70;
  iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_70,fVar8 - fStack_70,fVar20 - fStack_6c,fVar17 - fStack_68,0,0);
  fVar17 = fStack_68;
  fVar20 = fStack_6c;
  fVar8 = fStack_70;
  pcVar13 = (char *)(_UNK_00c1772c + 0xc17108 /* -> 0x02c1ea49 */);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17730 + 0xc17124 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar13 = '\x01';
  }
  pcVar19 = (char *)(_UNK_00c17734 + 0xc17138 /* -> 0x02c1ea4b */);
  if (*pcVar19 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17738 + 0xc1714c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar19 = '\x01';
  }
  piVar18 = *(int **)(_UNK_00c1773c + 0xc17160 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar3 = _UNK_00c1753c /* 1e-05f */;
  fStack_54 = SQRT(fVar20 * fVar20 + fVar8 * fVar8 + fVar17 * fVar17);
  if (fStack_54 <= _UNK_00c1753c /* 1e-05f */) {
    pfVar10 = *(float **)(**(int **)(_UNK_00c17740 + 0xc171ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fStack_54 = *pfVar10;
    fStack_50 = pfVar10[1];
    fStack_4c = pfVar10[2];
  }
  else {
    fStack_4c = fVar17 / fStack_54;
    fStack_50 = fVar20 / fStack_54;
    fStack_54 = fVar8 / fStack_54;
  }
  if (*(char *)(param_1 + 0xc4) /* this->Run */ != '\0') {
    iVar14 = *(int *)(param_1 + 0x14) /* this->agent */;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AI_NavMeshAgent__get_destination(&fStack_70,iVar14,0);
    fVar17 = fStack_68;
    fVar20 = fStack_6c;
    fVar8 = fStack_70;
    iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_70,fVar8 - fStack_70,fVar20 - fStack_6c,fVar17 - fStack_68,0,0);
    fVar17 = fStack_68;
    fVar20 = fStack_6c;
    fVar8 = fStack_70;
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c17744 + 0xc1727c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar13 = '\x01';
    }
    if (*pcVar19 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c17748 + 0xc1729c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar19 = '\x01';
    }
    if (*(int *)(*piVar18 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fStack_54 = SQRT(fVar20 * fVar20 + fVar8 * fVar8 + fVar17 * fVar17);
    if (fStack_54 <= fVar3) {
      pfVar10 = *(float **)(**(int **)(_UNK_00c1774c + 0xc172f0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fStack_54 = *pfVar10;
      fStack_50 = pfVar10[1];
      fStack_4c = pfVar10[2];
    }
    else {
      fStack_4c = fVar17 / fStack_54;
      fStack_50 = fVar20 / fStack_54;
      fStack_54 = fVar8 / fStack_54;
    }
  }
  if (*(char *)(param_1 + 0x89) /* this->_dashAttack */ != '\0') {
    fStack_54 = *(float *)(param_1 + 0x8c) /* this->_dashDir */;
    fStack_50 = *(float *)(param_1 + 0x90);
    fStack_4c = *(float *)(param_1 + 0x94);
  }
  pcVar13 = (char *)(_UNK_00c17750 + 0xc17328 /* -> 0x02c1ea43 */);
  uStack_60 = 0;
  uStack_58 = 0;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17754 + 0xc17350 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar13 = '\x01';
  }
  iVar14 = *(int *)(**(int **)(_UNK_00c17758 + 0xc17370 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_60 = *(undefined8 *)(iVar14 + 0x18);
  uStack_58 = *(undefined4 *)(iVar14 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_70,&fStack_54,&uStack_60,0);
  uVar9 = uStack_64;
  fVar17 = fStack_68;
  fVar20 = fStack_6c;
  fVar8 = fStack_70;
  if (*(char *)(param_1 + 0x8b) /* this->_isSpitting */ == '\0') {
    iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    iVar11 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_70,iVar11,0);
    uVar6 = uStack_64;
    fVar5 = fStack_68;
    fVar4 = fStack_6c;
    fVar3 = fStack_70;
    fVar12 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
    FUN_00bffc58(&fStack_70,fVar3,fVar4,fVar5,uVar6,fVar8,fVar20,fVar17,uVar9,fVar12 * 6.0,0);
    fVar17 = fStack_68;
    fVar20 = fStack_6c;
    fVar8 = fStack_70;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar14,fVar8,fVar20,fVar17,uStack_64,0);
  }
  iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((0.0 < *(float *)(iVar14 + 0xa8)) || (*(char *)(param_1 + 0x8b) /* this->_isSpitting */ != '\0')) goto LAB_00c17610;
  iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (*(char *)(param_1 + 0x89) /* this->_dashAttack */ == '\0') {
    iVar11 = iVar14;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
      iVar11 = *(int *)(param_1 + 0x10) /* this->_manager */;
    }
    if (*(char *)(iVar14 + 0x3e) == '\0') {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *(int *)(iVar11 + 0x90);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar14 + 0x34) != '\0') {
        iVar11 = *(int *)(param_1 + 0x10) /* this->_manager */;
        goto LAB_00c175a0;
      }
      iVar11 = *(int *)(param_1 + 0x10) /* this->_manager */;
      if (*(char *)(param_1 + 0x88) /* this->_tongueAttack */ != '\0') goto LAB_00c175a0;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar16 = *(int *)(param_1 + 0x10) /* this->_manager */;
      if (*(int *)(iVar11 + 0x38) != 1) {
        if (iVar16 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar16 + 0x38) != 0) goto LAB_00c17610;
        iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar14 = il2cpp_EnemyNPC__GenerateStancePosition(iVar14);
        if (iVar14 == 0) goto LAB_00c17610;
        iVar11 = *(int *)(param_1 + 0x10) /* this->_manager */;
        iVar14 = iVar11;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
          iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        fVar20 = *(float *)(iVar14 + 0x94);
        fVar17 = *(float *)(iVar14 + 0x98);
        fVar8 = *(float *)(iVar14 + 0x9c);
        iVar11 = *(int *)(iVar11 + 0x5c);
        goto LAB_00c175e8;
      }
      if (iVar16 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *piVar15;
      iVar11 = *(int *)(iVar16 + 0x5c);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
    }
    else {
LAB_00c175a0:
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(iVar11 + 0x5c);
      iVar14 = param_1;
    }
    iVar14 = il2cpp_UnityEngine_Component__get_transform(iVar14,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
    fVar8 = fStack_68;
    fVar20 = fStack_70;
    fVar17 = fStack_6c;
  }
  else {
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar14 + 0x5c);
    iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
    fVar17 = 10.0;
    if (*(char *)(param_1 + 0x8a) /* this->_dashAttackMove */ == '\0') {
      fVar17 = fRam00c17718;
    }
    fVar8 = fStack_68 + *(float *)(param_1 + 0x94) * fVar17;
    fVar20 = fStack_70 + *(float *)(param_1 + 0x8c) /* this->_dashDir */ * fVar17;
    fVar17 = fStack_6c + *(float *)(param_1 + 0x90) * fVar17;
  }
LAB_00c175e8:
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AI_NavMeshAgent__SetDestination(iVar11,fVar20,fVar17,fVar8,0);
LAB_00c17610:
  iVar14 = *(int *)(param_1 + 0x44) /* this->anim */;
  cVar1 = *(char *)(param_1 + 0xc4) /* this->Run */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetBool
            (iVar14,**(undefined4 **)(_UNK_00c1775c + 0xc17644 /* -> 0x02b1f7b8: string "Run" */),cVar1 != '\0',0);
  iVar14 = *(int *)(param_1 + 0x10) /* this->_manager */;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar14 + 0x3e) = 0;
  return;
}


