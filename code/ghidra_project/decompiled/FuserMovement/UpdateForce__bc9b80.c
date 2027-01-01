// FuserMovement::UpdateForce
// ELF VA: 0xbc9b80  (Ghidra address 0xbd9b80, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserMovement) ----
//   FuserMovement+0x8  fuser
//   FuserMovement+0xc  transform
//   FuserMovement+0x10  JogSpeed
//   FuserMovement+0x14  SprintSpeed
//   FuserMovement+0x18  CrouchSpeed
//   FuserMovement+0x1c  SwimSpeed
//   FuserMovement+0x20  JumpHeight
//   FuserMovement+0x28  PointLaunchHeight
//   FuserMovement+0x2c  PointLaunchForce
//   FuserMovement+0x30  JumpHoldTime
//   FuserMovement+0x34  JumpHoldStart
//   FuserMovement+0x38  force
//   FuserMovement+0x44  GravitySpeedFallOff
//   FuserMovement+0x48  moveDir
//   FuserMovement+0x54  _jumpCooldown
//   FuserMovement+0x58  _gravity
//   FuserMovement+0x5c  landTrigger
//   FuserMovement+0x5d  rollLand
//   FuserMovement+0x5e  surf
//   FuserMovement+0x5f  _waterOnce
//   FuserMovement+0x60  _waterSurfForce
//   FuserMovement+0x64  _heroLandTimer
//   FuserMovement+0x68  _jumpHoldOnce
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

void il2cpp_FuserMovement__UpdateForce(int param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  fVar6 = *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */;
  if (fVar6 != FLOAT_00bd9ef0 /* 0.1g */ /* 0.1g */ && fVar6 < FLOAT_00bd9ef0 /* 0.1g */ /* 0.1g */ == (NAN(fVar6) || NAN(FLOAT_00bd9ef0 /* 0.1g */ /* 0.1g */))) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(param_1 + 0xc) /* this->transform */ /* this->transform */;
    iVar3 = *(int *)(iVar3 + 0x14);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar5,0);
    il2cpp_Vector3Extensions__SetY(&fStack_6c,fStack_6c,fStack_68,fStack_64,0,0);
    fVar7 = *(float *)(param_1 + 0x60) /* this->_waterSurfForce */ /* this->_waterSurfForce */;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__Move
              (iVar3,fStack_6c * fVar7 * fVar6,fStack_68 * fVar7 * fVar6,fStack_64 * fVar7 * fVar6,0
              );
  }
  pcVar4 = (char *)(_UNK_00bd9efc + 0xbd9c64 /* -> 0x02c1ea4b */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd9f00 + 0xbd9c78 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  fVar6 = *(float *)(param_1 + 0x38) /* this->force */ /* this->force */;
  fVar9 = *(float *)(param_1 + 0x3c);
  fVar7 = *(float *)(param_1 + 0x40);
  if (*(int *)(**(int **)(_UNK_00bd9f04 + 0xbd9c8c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar6 = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar7 * fVar7);
  if (fVar6 != FLOAT_00bd9ef4 /* 0.2g */ /* 0.2g */ && fVar6 < FLOAT_00bd9ef4 /* 0.2g */ /* 0.2g */ == (NAN(fVar6) || NAN(FLOAT_00bd9ef4 /* 0.2g */ /* 0.2g */))) {
    iVar3 = *(int *)(param_1 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar7 = *(float *)(param_1 + 0x38) /* this->force */ /* this->force */;
    fVar9 = *(float *)(param_1 + 0x3c);
    fVar10 = *(float *)(param_1 + 0x40);
    iVar3 = *(int *)(iVar3 + 0x14);
    fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__Move(iVar3,fVar7 * fVar6,fVar9 * fVar6,fVar10 * fVar6,0)
    ;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar6 = 1.5;
  if (*(char *)(iVar3 + 0x45) == '\0') {
    fVar6 = 0.75;
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar3 + 0x32) != '\0') {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar6 = *(float *)(iVar3 + 0x38);
    bVar1 = fVar6 < 0.0;
    if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
      fVar6 = 1.0;
    }
    fVar6 = 2.0 - fVar6;
    if (bVar1) {
      fVar6 = 2.0;
    }
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar7 = fVar6;
  if (*(int *)(iVar3 + 0x10) == 1) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar7 = 15.0;
    if (*(char *)(iVar3 + 0x21) == '\0') {
      fVar7 = fVar6;
    }
  }
  fVar10 = *(float *)(param_1 + 0x38) /* this->force */ /* this->force */;
  pcVar4 = (char *)(_UNK_00bd9f08 + 0xbd9e2c /* -> 0x02c1ea45 */);
  fVar9 = *(float *)(param_1 + 0x3c);
  fVar6 = *(float *)(param_1 + 0x40);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd9f0c + 0xbd9e48 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  pfVar2 = *(float **)(**(int **)(_UNK_00bd9f10 + 0xbd9e5c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar11 = *pfVar2;
  fVar12 = pfVar2[1];
  fVar13 = pfVar2[2];
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar8 = 1.5;
  if (*(char *)(iVar3 + 0x4c) == '\0') {
    fVar8 = fVar7;
  }
  fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar7 = fVar7 * fVar8;
  bVar1 = fVar7 < 0.0;
  if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
    fVar7 = 1.0;
  }
  if (bVar1) {
    fVar7 = FLOAT_00bd9ef8 /* 0g */ /* 0g */;
  }
  *(float *)(param_1 + 0x40) = fVar6 + (fVar13 - fVar6) * fVar7;
  *(float *)(param_1 + 0x3c) = fVar9 + (fVar12 - fVar9) * fVar7;
  *(float *)(param_1 + 0x38) /* this->force */ /* this->force */ = fVar10 + (fVar11 - fVar10) * fVar7;
  return;
}


