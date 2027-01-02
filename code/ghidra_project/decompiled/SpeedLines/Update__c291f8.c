// SpeedLines::Update
// ELF VA: 0xc291f8  (Ghidra address 0xc391f8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SpeedLines) ----
//   SpeedLines+0x10  _particleSystem
//   SpeedLines+0x14  vignette
//   SpeedLines+0x18  Weight
//   SpeedLines+0x1c  _currentWeight
//   SpeedLines+0x0  _rotationAxis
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

void il2cpp_SpeedLines__Update(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  double dStack_48;
  
  pcVar6 = (char *)(_UNK_00c3952c + 0xc39214 /* -> 0x02c1f147 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c39530 + 0xc39228 /* -> 0x02b1fc44: SpeedLines_TypeInfo (SpeedLines_c*) */));
    *pcVar6 = '\x01';
  }
  fVar9 = *(float *)(param_1 + 0x18) /* this->Weight */;
  uStack_4c = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  fVar14 = *(float *)(param_1 + 0x1c) /* this->_currentWeight */;
  uStack_58 = 0;
  fVar1 = (float)il2cpp_UnityEngine_Time__get_deltaTime();
  fVar4 = FLOAT_00c39520 /* 0g */;
  fVar1 = fVar1 * 7.0;
  fVar10 = *(float *)(param_1 + 0x18) /* this->Weight */;
  fVar11 = fVar1;
  if (fVar1 != 1.0 && fVar1 < 1.0 == NAN(fVar1)) {
    fVar11 = 1.0;
  }
  if (fVar1 < 0.0) {
    fVar11 = FLOAT_00c39520 /* 0g */;
  }
  *(float *)(param_1 + 0x1c) /* this->_currentWeight */ = fVar14 + (fVar9 - fVar14) * fVar11;
  fVar1 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  iVar7 = *(int *)(param_1 + 0x10) /* this->_particleSystem */;
  fVar1 = fVar1 * 1.25;
  fVar11 = fVar1;
  if (fVar1 != 1.0 && fVar1 < 1.0 == NAN(fVar1)) {
    fVar11 = 1.0;
  }
  if (fVar1 < 0.0) {
    fVar11 = fVar4;
  }
  *(float *)(param_1 + 0x18) /* this->Weight */ = fVar10 + (fVar4 - fVar10) * fVar11;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  piVar8 = *(int **)(_UNK_00c39534 + 0xc392fc /* -> 0x02b1fc44: SpeedLines_TypeInfo (SpeedLines_c*) */);
  iVar2 = *piVar8;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar8;
  }
  pfVar3 = *(float **)(iVar2 + 0x5c);
  fVar11 = *pfVar3;
  fVar1 = pfVar3[1];
  fVar9 = pfVar3[2];
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__Rotate(iVar7,fVar11 * fVar4,fVar1 * fVar4,fVar9 * fVar4,0);
  iVar7 = *(int *)(param_1 + 0x14) /* this->vignette */;
  uVar12 = *(undefined4 *)(param_1 + 0x1c) /* this->_currentWeight */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,uVar12,0);
  iVar7 = *(int *)(param_1 + 0x10) /* this->_particleSystem */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_4c = il2cpp_UnityEngine_ParticleSystem__get_emission(iVar7,0);
  il2cpp_UnityEngine_ParticleSystem_EmissionModule__get_rateOverTime(&uStack_80,&uStack_4c,0);
  fVar4 = FLOAT_00c39524 /* 200g */;
  pcVar6 = (char *)(_UNK_00c39538 + 0xc393d4 /* -> 0x02c1ead4 */);
  fVar11 = *(float *)(param_1 + 0x1c) /* this->_currentWeight */;
  uStack_68 = CONCAT44(uStack_7c,uStack_80);
  uStack_58 = uStack_70;
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3953c + 0xc393fc /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar6 = '\x01';
  }
  fVar11 = fVar11 * fVar4;
  if (*(int *)(**(int **)(_UNK_00c39540 + 0xc39414 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  dVar13 = (double)fVar11;
  dVar15 = (double)modf(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20),&dStack_48);
  if (fVar11 < 0.0 == NAN(fVar11)) {
    if (dVar15 != 0.5) {
      dVar13 = (double)floor(SUB84(dVar13 + 0.5,0),(int)((ulonglong)(dVar13 + 0.5) >> 0x20));
      goto LAB_00c394b0;
    }
    dVar13 = 1.0;
  }
  else {
    if (dVar15 != -0.5) {
      dVar13 = (double)ceil(SUB84(dVar13 + -0.5,0),(int)((ulonglong)(dVar13 + -0.5) >> 0x20));
      goto LAB_00c394b0;
    }
    dVar13 = -1.0;
  }
  uVar5 = FUN_00b05754(SUB84(dStack_48,0),(int)((ulonglong)dStack_48 >> 0x20));
  dVar13 = dStack_48 + dVar13;
  if ((uVar5 & 1) == 0) {
    dVar13 = dStack_48;
  }
LAB_00c394b0:
  fVar4 = (float)(longlong)(int)(longlong)dVar13;
  if (dVar13 == DOUBLE_00c39518) {
    fVar4 = FLOAT_00c39528 /* -2.14748e+09g */;
  }
  il2cpp_UnityEngine_ParticleSystem_MinMaxCurve__set_constant(&uStack_68,fVar4,0);
  il2cpp_UnityEngine_ParticleSystem_EmissionModule__set_rateOverTime
            (&uStack_4c,(undefined4)uStack_68,uStack_68._4_4_,(undefined4)uStack_60,uStack_60._4_4_,
             (undefined4)uStack_58,uStack_58._4_4_,0);
  return;
}


