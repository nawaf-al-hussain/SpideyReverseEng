// ChallengeCheckpoint::Update
// ELF VA: 0xb22044  (Ghidra address 0xb32044, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ChallengeCheckpoint) ----
//   ChallengeCheckpoint+0x10  particles
//   ChallengeCheckpoint+0x14  checkpointObject
//   ChallengeCheckpoint+0x18  logoObject
//   ChallengeCheckpoint+0x1c  rotateSpeed
//   ChallengeCheckpoint+0x20  ready
//   ChallengeCheckpoint+0x0  _Main
//   ChallengeCheckpoint+0x4  _Rim
//   ChallengeCheckpoint+0x24  OnCheckpointReached
//   ChallengeCheckpoint+0x28  _timer
//   ChallengeCheckpoint+0x2c  _mat
//   ChallengeCheckpoint+0x30  _defaultMain
//   ChallengeCheckpoint+0x40  _defaultRim
//   ChallengeCheckpoint+0x50  _redMain
//   ChallengeCheckpoint+0x60  _redRim
//   ChallengeCheckpoint+0x0  value__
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
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_ChallengeCheckpoint__Update(int param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar19;
  undefined1 in_q5 [16];
  undefined1 auVar18 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar20 [16];
  
  pcVar6 = (char *)(_UNK_00b3246c + 0xb32064 /* -> 0x02c1ea90 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b32470 + 0xb32078 /* -> 0x02b1d898: ChallengeCheckpoint_TypeInfo (ChallengeCheckpoint_c*) */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x14) /* this->checkpointObject */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar7,0);
  fVar11 = _UNK_00b32460 /* 0x00000000 */;
  if (iVar7 != 0) {
    auVar20._4_12_ = in_q5._4_12_;
    auVar20._0_4_ = _UNK_00b32460 /* 0x00000000 */;
    if (*(char *)(param_1 + 0x20) /* this->ready */ != '\0') {
      iVar7 = *(int *)(param_1 + 0x18) /* this->logoObject */;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
      auVar18 = auVar20._4_12_;
      pcVar6 = (char *)(_UNK_00b32474 + 0xb320e4 /* -> 0x02c1ea43 */);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b32478 + 0xb320f8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
        auVar18 = auVar20._4_12_;
        *pcVar6 = '\x01';
      }
      fVar10 = *(float *)(param_1 + 0x1c) /* this->rotateSpeed */;
      iVar4 = *(int *)(**(int **)(_UNK_00b3247c + 0xb32110 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar13 = *(float *)(iVar4 + 0x20);
      auVar15._0_4_ = *(float *)(iVar4 + 0x1c) * fVar10;
      auVar15._4_12_ = auVar18;
      auVar16._12_4_ = auVar18._8_4_;
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = *(float *)(iVar4 + 0x18) * fVar10;
      fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar12 = auVar16._0_4_;
      fVar19 = auVar16._8_4_;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__Rotate
                (iVar7,fVar19 * fVar5,fVar12 * fVar5,fVar13 * fVar10 * fVar5);
      auVar20._4_12_ = auVar16._4_12_;
      auVar20._0_4_ = 0x3f800000;
      if (*(char *)(param_1 + 0x20) /* this->ready */ == '\0') {
        auVar20._0_4_ = _UNK_00b32460 /* 0x00000000 */;
      }
    }
    auVar17._12_4_ = auVar20._12_4_;
    auVar17._0_8_ = auVar20._0_8_;
    auVar17._8_4_ = *(undefined4 *)(param_1 + 0x28) /* this->_timer */;
    fVar10 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar7 = *(int *)(param_1 + 0x14) /* this->checkpointObject */;
    fVar10 = fVar10 * 5.0;
    fVar5 = fVar10;
    if (1.0 < fVar10) {
      fVar5 = 1.0;
    }
    if (fVar10 < 0.0) {
      fVar5 = fVar11;
    }
    *(float *)(param_1 + 0x28) /* this->_timer */ = auVar17._8_4_ + (auVar17._0_4_ - auVar17._8_4_) * fVar5;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
    pcVar6 = (char *)(_UNK_00b32480 + 0xb321f8 /* -> 0x02c1ead1 */);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b32484 + 0xb3220c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    fVar11 = *(float *)(param_1 + 0x28) /* this->_timer */;
    bVar1 = fVar11 < 0.0;
    piVar9 = *(int **)(_UNK_00b32488 + 0xb32238 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    iVar4 = *(int *)(*piVar9 + 0x5c);
    fVar5 = *(float *)(iVar4 + 0x14);
    if (1.0 < fVar11) {
      fVar11 = 1.0;
    }
    fVar10 = *(float *)(iVar4 + 0xc);
    fVar11 = _UNK_00b32464 /* 50f */ + fVar11 * _UNK_00b32464 /* 50f */;
    if (bVar1) {
      fVar11 = _UNK_00b32464 /* 50f */;
    }
    fVar13 = *(float *)(iVar4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale
              (iVar7,fVar10 * fVar11,fVar13 * fVar11,fVar5 * fVar11);
    iVar7 = *(int *)(param_1 + 0x18) /* this->logoObject */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b3248c + 0xb322d0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar6 = '\x01';
    }
    fVar11 = _UNK_00b32460 /* 0x00000000 */;
    fVar5 = *(float *)(param_1 + 0x28) /* this->_timer */;
    bVar1 = fVar5 < 0.0;
    iVar4 = *(int *)(*piVar9 + 0x5c);
    fVar10 = *(float *)(iVar4 + 0x14);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    fVar13 = *(float *)(iVar4 + 0xc);
    fVar12 = *(float *)(iVar4 + 0x10);
    fVar5 = _UNK_00b32460 /* 0x00000000 */ + fVar5 * _UNK_00b32468 /* 100f */;
    if (bVar1) {
      fVar5 = _UNK_00b32460 /* 0x00000000 */;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale(iVar7,fVar13 * fVar5,fVar12 * fVar5,fVar10 * fVar5)
    ;
    piVar9 = *(int **)(_UNK_00b32490 + 0xb3236c /* -> 0x02b1d898: ChallengeCheckpoint_TypeInfo (ChallengeCheckpoint_c*) */);
    iVar4 = *(int *)(param_1 + 0x2c) /* this->_mat */;
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar9;
    }
    fVar5 = *(float *)(param_1 + 0x28) /* this->_timer */;
    bVar1 = fVar5 < 0.0;
    auVar20 = FloatVectorSub(*(undefined1 (*) [16])(param_1 + 0x30) /* this->_defaultMain */,
                             *(undefined1 (*) [16])(param_1 + 0x50) /* this->_redMain */,2,0x20);
    uVar8 = **(undefined4 **)(iVar7 + 0x5c);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (bVar1) {
      fVar5 = fVar11;
    }
    auVar2._8_8_ = CONCAT44(fVar5,fVar5);
    auVar2._0_8_ = CONCAT44(fVar5,fVar5);
    auVar20 = FloatVectorMultiplyAccumulate(auVar20,auVar2,2,0x10);
    uVar14 = auVar20._0_8_;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44(fVar5);
      uVar14 = auVar20._0_8_;
    }
    il2cpp_UnityEngine_Material__SetColor(iVar4,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    fVar5 = *(float *)(param_1 + 0x28) /* this->_timer */;
    bVar1 = fVar5 < 0.0;
    auVar20 = FloatVectorSub(*(undefined1 (*) [16])(param_1 + 0x40) /* this->_defaultRim */,
                             *(undefined1 (*) [16])(param_1 + 0x60) /* this->_redRim */,2,0x20);
    iVar7 = *(int *)(param_1 + 0x2c) /* this->_mat */;
    uVar8 = *(undefined4 *)(*(int *)(*piVar9 + 0x5c) + 4);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (bVar1) {
      fVar5 = fVar11;
    }
    auVar3._8_8_ = CONCAT44(fVar5,fVar5);
    auVar3._0_8_ = CONCAT44(fVar5,fVar5);
    auVar20 = FloatVectorMultiplyAccumulate(auVar20,auVar3,2,0x10);
    uVar14 = auVar20._0_8_;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44(fVar5);
      uVar14 = auVar20._0_8_;
    }
    il2cpp_UnityEngine_Material__SetColor(iVar7,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  }
  return;
}


