// FuserCombat::GetHit
// ELF VA: 0xb294b0  (Ghidra address 0xb394b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserCombat) ----
//   FuserCombat+0x8  fuser
//   FuserCombat+0xc  transform
//   FuserCombat+0x10  _hitboxes
//   FuserCombat+0x14  m_layerMask
//   FuserCombat+0x18  _manager
//   FuserCombat+0x1c  _enemySnap
//   FuserCombat+0x24  _enemyDashDistance
//   FuserCombat+0x28  _dashCurve
//   FuserCombat+0x2c  _finisherMoves
//   FuserCombat+0x30  _finisher
//   FuserCombat+0x34  _combatCooldown
//   FuserCombat+0x38  _combatDashCooldown
//   FuserCombat+0x3c  _combatModeCooldown
//   FuserCombat+0x40  _movingToEnemy
//   FuserCombat+0x44  _dodgePoint
//   FuserCombat+0x50  _DashAnim
//   FuserCombat+0x54  _debug
//   FuserCombat+0x58  _HitStop
//   FuserCombat+0x5c  _attackingNPC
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

void il2cpp_FuserCombat__GetHit(int param_1,int param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar4 = (char *)(_UNK_00b39b60 + 0xb394d8 /* -> 0x02c1eabf */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b39b64 + 0xb394ec /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b39b68 + 0xb394f8 /* -> 0x02b1d9c8: string "Hit_Add" */));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x51) != '\0') {
    return;
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x18) != '\0') {
    return;
  }
  uVar8 = **(undefined4 **)(_UNK_00b39b6c + 0xb39554 /* -> 0x02b1d9c8: string "Hit_Add" */);
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = 7;
  if ((*(char *)(iVar1 + 0x21) != '\0') && (*(char *)(param_1 + 0x40) /* this->_movingToEnemy */ /* this->_movingToEnemy */ == '\0')) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar1,0);
    fVar9 = fStack_60;
    fVar10 = fStack_64;
    fVar12 = fStack_68;
    iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar1,0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_68,fVar12 - fStack_68,fVar10 - fStack_64,fVar9 - fStack_60,0,0);
    fVar9 = fStack_60;
    fVar10 = fStack_64;
    fVar12 = fStack_68;
    pcVar4 = (char *)(_UNK_00b39b70 + 0xb39634 /* -> 0x02c1ea49 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b39b74 + 0xb39650 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    pcVar4 = (char *)(_UNK_00b39b78 + 0xb39664 /* -> 0x02c1ea4b */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b39b7c + 0xb39678 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar4 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00b39b80 + 0xb3968c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar11 = SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar9 * fVar9);
    if (fVar11 == FLOAT_00b3993c /* 1e-05g */ /* 1e-05g */ || fVar11 < FLOAT_00b3993c /* 1e-05g */ /* 1e-05g */ != (NAN(fVar11) || NAN(FLOAT_00b3993c /* 1e-05g */ /* 1e-05g */)))
    {
      pfVar2 = *(float **)(**(int **)(_UNK_00b39b84 + 0xb396d8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar12 = *pfVar2;
      fVar10 = pfVar2[1];
      fVar9 = pfVar2[2];
    }
    else {
      fVar9 = fVar9 / fVar11;
      fVar10 = fVar10 / fVar11;
      fVar12 = fVar12 / fVar11;
    }
    uVar8 = il2cpp_FuserCombat__GetAnimDirection(param_1,fVar12,fVar10,fVar9,1);
    uVar6 = 3;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar1,uVar8,uVar6,0,0);
  iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  iVar7 = **(int **)(**(int **)(_UNK_00b39b88 + 0xb39754 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar1,0);
  fVar9 = fStack_60;
  fVar10 = fStack_64;
  fVar12 = fStack_68;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GameManager__PlayerHurtAudio(iVar7,fVar12,fVar10,fVar9,0);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x80);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x48);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar1,0);
  fVar12 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 0x3c) /* this->_combatModeCooldown */ /* this->_combatModeCooldown */ = fVar12 + 8.0;
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x10) = 0x20;
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_Fuser__BreakCombo(iVar1,0);
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_EnemyNPC__AttackDamage(param_2,0);
  pcVar4 = (char *)(_UNK_00b39b8c + 0xb39884 /* -> 0x02c1ead4 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b39b90 + 0xb39898 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  param_3 = (float)(longlong)iVar7 * param_3;
  if (*(int *)(**(int **)(_UNK_00b39b94 + 0xb398b0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  dVar13 = (double)param_3;
  dVar14 = (double)modf(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20),&fStack_68);
  if (param_3 < 0.0 == NAN(param_3)) {
    if (dVar14 != 0.5) {
      dVar13 = (double)floor(SUB84(dVar13 + 0.5,0),(int)((ulonglong)(dVar13 + 0.5) >> 0x20));
      goto LAB_00b39950;
    }
    dVar13 = 1.0;
  }
  else {
    if (dVar14 != -0.5) {
      dVar13 = (double)ceil(SUB84(dVar13 + -0.5,0),(int)((ulonglong)(dVar13 + -0.5) >> 0x20));
      goto LAB_00b39950;
    }
    dVar13 = -1.0;
  }
  dVar14 = (double)CONCAT44(fStack_64,fStack_68);
  uVar3 = FUN_00b05754(fStack_68,fStack_64);
  dVar13 = dVar14 + dVar13;
  if ((uVar3 & 1) == 0) {
    dVar13 = dVar14;
  }
LAB_00b39950:
  uVar8 = (undefined4)(longlong)dVar13;
  if (dVar13 == DOUBLE_00b39b58) {
    uVar8 = 0x80000000;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_Fuser__TakeDamage(iVar1,uVar8,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar7,0);
    fVar9 = fStack_60;
    fVar10 = fStack_64;
    fVar12 = fStack_68;
    iVar7 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar7,0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_68,fVar12 - fStack_68,fVar10 - fStack_64,fVar9 - fStack_60,0,0);
    pcVar4 = (char *)(_UNK_00b39b98 + 0xb39a44 /* -> 0x02c1ea43 */);
    fStack_4c = fStack_68;
    fStack_48 = fStack_64;
    fStack_44 = fStack_60;
    uStack_58 = 0;
    uStack_50 = 0;
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b39b9c + 0xb39a68 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    iVar7 = *(int *)(**(int **)(_UNK_00b39ba0 + 0xb39a8c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uStack_58 = *(undefined8 *)(iVar7 + 0x18);
    uStack_50 = *(undefined4 *)(iVar7 + 0x20);
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_68,&fStack_4c,&uStack_58,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar1,fStack_68,fStack_64,fStack_60,uStack_5c,0);
    il2cpp_FuserCombat__PlayDeadAnim(param_1);
  }
  *(int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */ = param_2;
  thunk_FUN_00aada6c((int *)(param_1 + 0x5c) /* this->_attackingNPC */ /* this->_attackingNPC */,param_2);
  iVar1 = *(int *)(param_1 + 0x18) /* this->_manager */ /* this->_manager */;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar5 = (int *)(iVar1 + 0x10);
  *piVar5 = param_2;
  thunk_FUN_00aada6c(piVar5,param_2);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x94);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x34) = 0x3f400000;
  *(undefined1 *)(iVar1 + 0x30) = 1;
  return;
}


