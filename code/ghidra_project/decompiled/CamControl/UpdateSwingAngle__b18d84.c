// CamControl::UpdateSwingAngle
// ELF VA: 0xb18d84  (Ghidra address 0xb28d84, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (CamControl) ----
//   CamControl+0x10  mainCam
//   CamControl+0x14  yaw
//   CamControl+0x18  pitch
//   CamControl+0x1c  roll
//   CamControl+0x20  swingPitch
//   CamControl+0x24  originOffset
//   CamControl+0x30  _dontRotate
//   CamControl+0x31  _deadCam
//   CamControl+0x32  _cutscene
//   CamControl+0x33  _disableFOV
//   CamControl+0x34  ignoreColliders
//   CamControl+0x38  fuser
//   CamControl+0x3c  pitchClamp
//   CamControl+0x44  sensitive
//   CamControl+0x48  collision
//   CamControl+0x4c  DynamicFOV
//   CamControl+0x50  ParallelTarget
//   CamControl+0x54  currentProperties
//   CamControl+0x58  properties
//   CamControl+0x5c  SwingCurve
//   CamControl+0x60  _cameraAnimator
//   CamControl+0x64  camModType
//   CamControl+0x68  _finisherDrive
//   CamControl+0x70  camAnimation
//   CamControl+0x74  _optionSensitivity
//   CamControl+0x78  _optionFOV
//   CamControl+0x7c  _optionFOVLerp
//   CamControl+0x80  _cutsceneTransition
//   CamControl+0x8c  _cutsenceFOV
//   CamControl+0x90  _cutsceneLerp
//   CamControl+0x94  _smoothFOV
//   CamControl+0x98  _parallelFOV
//   CamControl+0x9c  _phoneOffset
//   CamControl+0xa0  _smoothCollider
//   CamControl+0xa4  pauseMenu
//   CamControl+0xa8  _velFOV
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

void il2cpp_CamControl__UpdateSwingAngle(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float afStack_5c [3];
  
  iVar3 = *(int *)(param_1 + 0x58) /* this->properties */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x58) /* this->properties */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x20);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar4 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar5 = *(int *)(param_1 + 0x58) /* this->properties */;
  fVar7 = *(float *)(iVar4 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar5 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x20);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  fVar1 = FLOAT_00b290ac /* 0g */;
  fVar9 = *(float *)(param_1 + 0x18) /* this->pitch */;
  fVar6 = param_2;
  if (param_2 != 1.0 && param_2 < 1.0 == NAN(param_2)) {
    fVar6 = 1.0;
  }
  if (param_2 < 0.0) {
    fVar6 = FLOAT_00b290ac /* 0g */;
  }
  *(float *)(iVar3 + 0x10) = fVar7 + fVar6 * (*(float *)(iVar4 + 0x14) - fVar7);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  iVar3 = *(int *)(param_1 + 0x58) /* this->properties */;
  fVar2 = fVar2 * 4.0;
  fVar7 = fVar2;
  if (fVar2 != 1.0 && fVar2 < 1.0 == NAN(fVar2)) {
    fVar7 = 1.0;
  }
  if (fVar2 < 0.0) {
    fVar7 = fVar1;
  }
  *(float *)(param_1 + 0x18) /* this->pitch */ = fVar9 + (15.0 - fVar9) * fVar7;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar3 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(param_1 + 0x58) /* this->properties */;
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x20);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  iVar5 = *(int *)(param_1 + 0x58) /* this->properties */;
  fVar7 = *(float *)(iVar4 + 0x18);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar5 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x20);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  fVar9 = *(float *)(iVar4 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x38) /* this->fuser */;
  *(float *)(iVar3 + 0x18) = fVar7 + fVar6 * (fVar9 - fVar7);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(afStack_5c,iVar3,0);
  fVar7 = FLOAT_00b290b4 /* 360g */;
  fVar8 = afStack_5c[0] + FLOAT_00b290b0 /* -35g */ + -30.0;
  fVar2 = (float)floorf(fVar8 / FLOAT_00b290b4 /* 360g */);
  fVar9 = FLOAT_00b290b8 /* -360g */;
  fVar8 = fVar8 + fVar2 * FLOAT_00b290b8 /* -360g */;
  fVar2 = fVar8;
  if (fVar8 != fVar7 && fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7))) {
    fVar2 = fVar7;
  }
  fVar7 = *(float *)(param_1 + 0x20) /* this->swingPitch */;
  if (fVar8 < 0.0) {
    fVar2 = fVar1;
  }
  fVar8 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar8 = fVar8 * 8.0;
  if (fVar2 != FLOAT_00b290bc /* 180g */ && fVar2 < FLOAT_00b290bc /* 180g */ == (NAN(fVar2) || NAN(FLOAT_00b290bc /* 180g */))) {
    fVar2 = fVar2 + fVar9;
  }
  fVar9 = fVar8;
  if (fVar8 != 1.0 && fVar8 < 1.0 == NAN(fVar8)) {
    fVar9 = 1.0;
  }
  if (fVar8 < 0.0) {
    fVar9 = fVar1;
  }
  *(float *)(param_1 + 0x20) /* this->swingPitch */ = fVar7 + fVar9 * ((fVar6 * fVar2 + 30.0) - fVar7);
  return;
}


