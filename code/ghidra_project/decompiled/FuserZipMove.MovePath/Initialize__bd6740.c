// FuserZipMove.MovePath::Initialize
// ELF VA: 0xbd6740  (Ghidra address 0xbe6740, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipMove.MovePath) ----
//   FuserZipMove.MovePath+0x8  A
//   FuserZipMove.MovePath+0x14  B
//   FuserZipMove.MovePath+0x20  WebAttach
//   FuserZipMove.MovePath+0x2c  UI
//   FuserZipMove.MovePath+0x38  Dir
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

void il2cpp_FuserZipMove_MovePath__Initialize(int param_1,int param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__TransformPoint(&uStack_68,param_2,uVar3,uVar5,uVar6,0);
  uVar3 = *(undefined4 *)(param_1 + 0x14) /* this->B */ /* this->B */;
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x10) = uStack_60;
  *(undefined8 *)(param_1 + 8) = uStack_68;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__TransformPoint(&uStack_78,param_2,uVar3,uVar5,uVar6,0);
  uVar3 = *(undefined4 *)(param_1 + 0x20) /* this->WebAttach */ /* this->WebAttach */;
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x1c) = uStack_70;
  *(undefined8 *)(param_1 + 0x14) /* this->B */ /* this->B */ = uStack_78;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__TransformPoint(&uStack_88,param_2,uVar3,uVar5,uVar6,0);
  uVar5 = *(undefined4 *)(param_1 + 0x2c) /* this->UI */ /* this->UI */;
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x28) = uStack_80;
  *(undefined8 *)(param_1 + 0x20) /* this->WebAttach */ /* this->WebAttach */ = uStack_88;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__TransformPoint(&uStack_98,param_2,uVar5,uVar3,uVar6,0);
  fVar7 = *(float *)(param_1 + 8);
  fVar8 = *(float *)(param_1 + 0xc);
  fVar10 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14) /* this->B */ /* this->B */;
  fVar11 = *(float *)(param_1 + 0x18);
  fVar12 = *(float *)(param_1 + 0x1c);
  pcVar4 = (char *)(_UNK_00be696c + 0xbe6888 /* -> 0x02c1ea49 */);
  *(undefined4 *)(param_1 + 0x34) = uStack_90;
  cVar1 = *pcVar4;
  *(undefined8 *)(param_1 + 0x2c) /* this->UI */ /* this->UI */ = uStack_98;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be6970 + 0xbe68a8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  pcVar4 = (char *)(_UNK_00be6974 + 0xbe68bc /* -> 0x02c1ea4b */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be6978 + 0xbe68d0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar4 = '\x01';
  }
  fVar12 = fVar12 - fVar10;
  fVar11 = fVar11 - fVar8;
  fVar9 = fVar9 - fVar7;
  if (*(int *)(**(int **)(_UNK_00be697c + 0xbe68f0 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar7 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar12 * fVar12);
  if (fVar7 == FLOAT_00be6968 /* 1e-05g */ /* 1e-05g */ || fVar7 < FLOAT_00be6968 /* 1e-05g */ /* 1e-05g */ != (NAN(fVar7) || NAN(FLOAT_00be6968 /* 1e-05g */ /* 1e-05g */))) {
    pfVar2 = *(float **)(**(int **)(_UNK_00be6980 + 0xbe693c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar9 = *pfVar2;
    fVar11 = pfVar2[1];
    fVar12 = pfVar2[2];
  }
  else {
    fVar12 = fVar12 / fVar7;
    fVar11 = fVar11 / fVar7;
    fVar9 = fVar9 / fVar7;
  }
  *(float *)(param_1 + 0x38) /* this->Dir */ /* this->Dir */ = fVar9;
  *(float *)(param_1 + 0x3c) = fVar11;
  *(float *)(param_1 + 0x40) = fVar12;
  return;
}


