// FuserCombat::GetExploaded
// ELF VA: 0xb2a1c0  (Ghidra address 0xb3a1c0, image base 0x10000)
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

void il2cpp_FuserCombat__GetExploaded
               (int param_1,float param_2,float param_3,float param_4,float param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  pcVar7 = (char *)(_UNK_00b3a5fc + 0xb3a1e8 /* -> 0x02c1eac2 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3a600 + 0xb3a200 /* -> 0x02b1d9e8: string "Explosion" */));
    *pcVar7 = '\x01';
  }
  iVar4 = il2cpp_Fuser__get_Current(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar4 + 0x51) != '\0') {
    return;
  }
  iVar4 = il2cpp_Fuser__get_Current(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar4 + 0x18) != '\0') {
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar4,0);
  fVar3 = fStack_68;
  fVar2 = fStack_6c;
  fVar10 = fStack_70;
  pcVar7 = (char *)(_UNK_00b3a604 + 0xb3a280 /* -> 0x02c1ea46 */);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3a608 + 0xb3a29c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b3a60c + 0xb3a2b0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar10 = SQRT((param_3 - fVar2) * (param_3 - fVar2) + (param_2 - fVar10) * (param_2 - fVar10) +
                (param_4 - fVar3) * (param_4 - fVar3));
  if (fVar10 != 8.0 && fVar10 < 8.0 == NAN(fVar10)) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x44);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserZipToPoint__CancleCrouch(iVar4,0);
  iVar4 = il2cpp_Fuser__get_Current(0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar4 + 0x21) != '\0') {
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar4,**(undefined4 **)(_UNK_00b3a610 + 0xb3a378 /* -> 0x02b1d9e8: string "Explosion" */),0);
  }
  il2cpp_FuserCombat__EnterCombatMode(param_1);
  iVar4 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar4,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_70,param_2 - fStack_70,param_3 - fStack_6c,param_4 - fStack_68,0,0);
  pcVar7 = (char *)(_UNK_00b3a614 + 0xb3a3f8 /* -> 0x02c1ea43 */);
  fStack_54 = fStack_70;
  fStack_50 = fStack_6c;
  fStack_4c = fStack_68;
  uStack_60 = 0;
  uStack_58 = 0;
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3a618 + 0xb3a41c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar7 = '\x01';
  }
  iVar5 = *(int *)(**(int **)(_UNK_00b3a61c + 0xb3a440 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_60 = *(undefined8 *)(iVar5 + 0x18);
  uStack_58 = *(undefined4 *)(iVar5 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_70,&fStack_54,&uStack_60,0);
  fVar3 = fStack_6c;
  fVar2 = fStack_70;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar4,fVar2,fVar3,fStack_68,uStack_64,0);
  pcVar7 = (char *)(_UNK_00b3a620 + 0xb3a4ac /* -> 0x02c1ead4 */);
  fVar10 = fVar10 * 0.125;
  bVar1 = fVar10 < 0.0;
  if (fVar10 != 1.0 && fVar10 < 1.0 == NAN(fVar10)) {
    fVar10 = 1.0;
  }
  fVar10 = (1.0 - fVar10) * FLOAT_00b3a5f8 /* 70g */ /* 70g */;
  if (bVar1) {
    fVar10 = FLOAT_00b3a5f8 /* 70g */ /* 70g */;
  }
  iVar4 = il2cpp_Fuser__get_Current(0);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3a624 + 0xb3a4f0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar7 = '\x01';
  }
  fVar10 = fVar10 * param_5;
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  dVar11 = (double)fVar10;
  dVar12 = (double)modf(SUB84(dVar11,0),(int)((ulonglong)dVar11 >> 0x20),&fStack_70);
  if (fVar10 < 0.0 == NAN(fVar10)) {
    if (dVar12 != 0.5) {
      dVar11 = (double)floor(SUB84(dVar11 + 0.5,0),(int)((ulonglong)(dVar11 + 0.5) >> 0x20));
      goto LAB_00b3a59c;
    }
    dVar11 = 1.0;
  }
  else {
    if (dVar12 != -0.5) {
      dVar11 = (double)ceil(SUB84(dVar11 + -0.5,0),(int)((ulonglong)(dVar11 + -0.5) >> 0x20));
      goto LAB_00b3a59c;
    }
    dVar11 = -1.0;
  }
  uVar6 = FUN_00b05754(fStack_70,fStack_6c);
  dVar11 = (double)CONCAT44(fStack_6c,fStack_70) + dVar11;
  if ((uVar6 & 1) == 0) {
    dVar11 = (double)CONCAT44(fStack_6c,fStack_70);
  }
LAB_00b3a59c:
  uVar9 = (undefined4)(longlong)dVar11;
  if (dVar11 == DOUBLE_00b3a5f0) {
    uVar9 = 0x80000000;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_Fuser__TakeDamage(iVar4,uVar9,0);
  if (iVar4 != 0) {
    il2cpp_FuserCombat__PlayDeadAnim(param_1);
  }
  return;
}


