// FuserController::OnAnimatorIK
// ELF VA: 0xbdee54  (Ghidra address 0xbeee54, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

void il2cpp_FuserController__OnAnimatorIK(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  iVar5 = *(int *)(param_1 + 0x34) /* this->inverseKinematics */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar6 = (char *)(_UNK_00bd27e8 + 0xbd2480 /* -> 0x02c1eee8 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd27ec + 0xbd2494 /* -> 0x02b1f02c: string "SwingMirror" */),0);
    *pcVar6 = '\x01';
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar11 = _UNK_00bd27e0 /* 0x00000000 */;
  if (*(int *)(iVar3 + 0x10) == 0x40) {
    iVar3 = *(int *)(iVar5 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar2 = il2cpp_UnityEngine_Animator__GetBool
                      (iVar3,**(undefined4 **)(_UNK_00bd27f0 + 0xbd24f0 /* -> 0x02b1f02c: string "SwingMirror" */),0);
    iVar3 = *(int *)(iVar5 + 0xc);
    cVar1 = *(char *)(iVar5 + 0x14);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    fVar9 = fStack_64;
    fVar10 = fStack_68;
    fVar11 = fStack_6c;
    iVar3 = *(int *)(iVar5 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x58);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    fVar14 = fStack_64;
    fVar13 = fStack_68;
    fVar12 = fStack_6c;
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    pcVar6 = (char *)(_UNK_00bd27f4 + 0xbd25b0 /* -> 0x02c1ea49 */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd27f8 + 0xbd25c4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    pcVar6 = (char *)(_UNK_00bd27fc + 0xbd25d8 /* -> 0x02c1ea4b */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd2800 + 0xbd25ec /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar6 = '\x01';
    }
    fVar14 = fVar14 - fStack_64;
    fVar13 = fVar13 - fStack_68;
    fVar12 = fVar12 - fStack_6c;
    if (*(int *)(**(int **)(_UNK_00bd2804 + 0xbd260c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar8 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
    if (fVar8 <= _UNK_00bd27e4 /* 1e-05f */) {
      pfVar4 = *(float **)(**(int **)(_UNK_00bd2808 + 0xbd266c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
    }
    else {
      fVar14 = fVar14 / fVar8;
      fVar13 = fVar13 / fVar8;
      fVar12 = fVar12 / fVar8;
    }
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(iVar5 + 8);
    iVar7 = *(int *)(iVar5 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x58);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar15 = *(undefined4 *)(iVar3 + 0xb8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar9 = fVar9 + fVar14 * 3.0;
    fVar10 = fVar10 + fVar13 * 3.0;
    fVar11 = fVar11 + fVar12 * 3.0;
    fVar13 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar7,uVar15,0);
    fVar12 = _UNK_00bd27e0 /* 0x00000000 */;
    if ((cVar1 == '\0' & bVar2) == 0) {
      *(float *)(iVar5 + 0x24) = fVar11;
      *(float *)(iVar5 + 0x28) = fVar10;
      *(float *)(iVar5 + 0x2c) = fVar9;
      fVar11 = fVar13;
    }
    else {
      *(float *)(iVar5 + 0x18) = fVar11;
      *(float *)(iVar5 + 0x1c) = fVar10;
      *(float *)(iVar5 + 0x20) = fVar9;
      fVar11 = fVar12;
      fVar12 = fVar13;
    }
  }
  else {
    *(undefined1 *)(iVar5 + 0x14) = 0;
    fVar12 = fVar11;
  }
  il2cpp_FuserIK__SetIK
            (iVar5,3,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
             *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x30));
  il2cpp_FuserIK__SetIK
            (iVar5,2,*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
             *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x34));
  *(float *)(iVar5 + 0x30) = *(float *)(iVar5 + 0x30) + (fVar12 - *(float *)(iVar5 + 0x30));
  *(float *)(iVar5 + 0x34) = *(float *)(iVar5 + 0x34) + (fVar11 - *(float *)(iVar5 + 0x34));
  return;
}


