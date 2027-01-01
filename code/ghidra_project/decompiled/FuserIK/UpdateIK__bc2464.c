// FuserIK::UpdateIK
// ELF VA: 0xbc2464  (Ghidra address 0xbd2464, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserIK) ----
//   FuserIK+0x8  fuser
//   FuserIK+0xc  transform
//   FuserIK+0x10  swingIk
//   FuserIK+0x14  mirror
//   FuserIK+0x18  _r_Hand
//   FuserIK+0x24  _l_Hand
//   FuserIK+0x30  _r_Hand_Weight
//   FuserIK+0x34  _l_Hand_Weight
//   FuserIK+0x38  smooth
//   FuserIK+0x3c  maxYaw
//   FuserIK+0x40  maxPitch
//   FuserIK+0x44  _initialLocalRot
//   FuserIK+0x54  headBone
//   FuserIK+0x58  neckBone
//   FuserIK+0x5c  _camera
//   FuserIK+0x60  _smoothHeadIK
//   FuserIK+0x70  _smoothNeckIK
//   FuserIK+0x80  _lookOnce
//   FuserIK+0x84  _lookWeight
//   FuserIK+0x88  neckRatio
//   FuserIK+0x8c  headRatio
//   FuserIK+0x90  fwdViewTimer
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

void il2cpp_FuserIK__UpdateIK(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  pcVar5 = (char *)(_UNK_00bd27e8 + 0xbd2480 /* -> 0x02c1eee8 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd27ec + 0xbd2494 /* -> 0x02b1f02c: string "SwingMirror" */));
    *pcVar5 = '\x01';
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar10 = FLOAT_00bd27e0 /* 0g */ /* 0g */;
  if (*(int *)(iVar3 + 0x10) == 0x40) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar2 = il2cpp_UnityEngine_Animator__GetBool
                      (iVar3,**(undefined4 **)(_UNK_00bd27f0 + 0xbd24f0 /* -> 0x02b1f02c: string "SwingMirror" */),0);
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    cVar1 = *(char *)(param_1 + 0x14) /* this->mirror */ /* this->mirror */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    fVar8 = fStack_64;
    fVar9 = fStack_68;
    fVar10 = fStack_6c;
    iVar3 = *(int *)(param_1 + 8);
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
    fVar13 = fStack_64;
    fVar12 = fStack_68;
    fVar11 = fStack_6c;
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    pcVar5 = (char *)(_UNK_00bd27f4 + 0xbd25b0 /* -> 0x02c1ea49 */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd27f8 + 0xbd25c4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar5 = '\x01';
    }
    pcVar5 = (char *)(_UNK_00bd27fc + 0xbd25d8 /* -> 0x02c1ea4b */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd2800 + 0xbd25ec /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar5 = '\x01';
    }
    fVar13 = fVar13 - fStack_64;
    fVar12 = fVar12 - fStack_68;
    fVar11 = fVar11 - fStack_6c;
    if (*(int *)(**(int **)(_UNK_00bd2804 + 0xbd260c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar7 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    if (fVar7 == FLOAT_00bd27e4 /* 1e-05g */ /* 1e-05g */ || fVar7 < FLOAT_00bd27e4 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar7) || NAN(FLOAT_00bd27e4 /* 1e-05g */ /* 1e-05g */))) {
      pfVar4 = *(float **)(**(int **)(_UNK_00bd2808 + 0xbd266c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar11 = *pfVar4;
      fVar12 = pfVar4[1];
      fVar13 = pfVar4[2];
    }
    else {
      fVar13 = fVar13 / fVar7;
      fVar12 = fVar12 / fVar7;
      fVar11 = fVar11 / fVar7;
    }
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0x10) /* this->swingIk */ /* this->swingIk */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x58);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar14 = *(undefined4 *)(iVar3 + 0xb8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar8 = fVar8 + fVar13 * 3.0;
    fVar9 = fVar9 + fVar12 * 3.0;
    fVar10 = fVar10 + fVar11 * 3.0;
    fVar12 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar6,uVar14,0);
    fVar11 = FLOAT_00bd27e0 /* 0g */ /* 0g */;
    if ((cVar1 == '\0' & bVar2) == 0) {
      *(float *)(param_1 + 0x24) /* this->_l_Hand */ /* this->_l_Hand */ = fVar10;
      *(float *)(param_1 + 0x28) = fVar9;
      *(float *)(param_1 + 0x2c) = fVar8;
      fVar10 = fVar12;
    }
    else {
      *(float *)(param_1 + 0x18) /* this->_r_Hand */ /* this->_r_Hand */ = fVar10;
      *(float *)(param_1 + 0x1c) = fVar9;
      *(float *)(param_1 + 0x20) = fVar8;
      fVar10 = fVar11;
      fVar11 = fVar12;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x14) /* this->mirror */ /* this->mirror */ = 0;
    fVar11 = fVar10;
  }
  il2cpp_FuserIK__SetIK
            (param_1,3,*(undefined4 *)(param_1 + 0x18) /* this->_r_Hand */ /* this->_r_Hand */,*(undefined4 *)(param_1 + 0x1c),
             *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x30) /* this->_r_Hand_Weight */ /* this->_r_Hand_Weight */);
  il2cpp_FuserIK__SetIK
            (param_1,2,*(undefined4 *)(param_1 + 0x24) /* this->_l_Hand */ /* this->_l_Hand */,*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x34) /* this->_l_Hand_Weight */ /* this->_l_Hand_Weight */);
  *(float *)(param_1 + 0x30) /* this->_r_Hand_Weight */ /* this->_r_Hand_Weight */ = *(float *)(param_1 + 0x30) /* this->_r_Hand_Weight */ /* this->_r_Hand_Weight */ + (fVar11 - *(float *)(param_1 + 0x30) /* this->_r_Hand_Weight */ /* this->_r_Hand_Weight */);
  *(float *)(param_1 + 0x34) /* this->_l_Hand_Weight */ /* this->_l_Hand_Weight */ = *(float *)(param_1 + 0x34) /* this->_l_Hand_Weight */ /* this->_l_Hand_Weight */ + (fVar10 - *(float *)(param_1 + 0x34) /* this->_l_Hand_Weight */ /* this->_l_Hand_Weight */);
  return;
}


