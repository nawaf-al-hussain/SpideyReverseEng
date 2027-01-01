// Fuser::FixedUpdate
// ELF VA: 0xbdae38  (Ghidra address 0xbeae38, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Fuser) ----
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



void il2cpp_Fuser__FixedUpdate(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  if (0 < *(int *)(param_1 + 0x60) /* this->currentCombo */ /* this->currentCombo */) {
    fVar4 = *(float *)(param_1 + 0x5c) /* this->comboCooldown */ /* this->comboCooldown */;
    fVar1 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
    fVar4 = fVar4 - fVar1;
    *(float *)(param_1 + 0x5c) /* this->comboCooldown */ /* this->comboCooldown */ = fVar4;
    if (fVar4 <= 0.0) {
      *(undefined4 *)(param_1 + 0x60) /* this->currentCombo */ /* this->currentCombo */ = 0;
    }
  }
  fVar1 = *(float *)(param_1 + 0x34) /* this->TraversalSpeed */ /* this->TraversalSpeed */;
  if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
    fVar3 = *(float *)(param_1 + 0x3c) /* this->TraversalSpeedLimit */ /* this->TraversalSpeedLimit */;
    fVar4 = fVar1;
    if (fVar1 != fVar3 && fVar1 < fVar3 == (NAN(fVar1) || NAN(fVar3))) {
      fVar4 = fVar3;
    }
    if (fVar1 < 0.0) {
      fVar4 = FLOAT_00beaf30 /* 0g */ /* 0g */;
    }
    *(float *)(param_1 + 0x34) /* this->TraversalSpeed */ /* this->TraversalSpeed */ = fVar4;
  }
  if ((*(char *)(param_1 + 0x59) /* this->insideCombatZone */ /* this->insideCombatZone */ == '\0') && (*(int *)(param_1 + 0x1c) /* this->health */ /* this->health */ < 0x32)) {
    fVar4 = *(float *)(param_1 + 0x70) /* this->_healthBuffer */ /* this->_healthBuffer */;
    fVar1 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar4 = fVar4 + fVar1;
    *(float *)(param_1 + 0x70) /* this->_healthBuffer */ /* this->_healthBuffer */ = fVar4;
    if (*(int *)(param_1 + 0x1c) /* this->health */ /* this->health */ < 0x10) {
      fVar1 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar4 = fVar4 + fVar1;
      *(float *)(param_1 + 0x70) /* this->_healthBuffer */ /* this->_healthBuffer */ = fVar4;
    }
    iVar2 = *(int *)(param_1 + 0x1c) /* this->health */ /* this->health */;
    if (fVar4 < 1.0 == NAN(fVar4)) {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(param_1 + 0x70) /* this->_healthBuffer */ /* this->_healthBuffer */ = 0;
      *(int *)(param_1 + 0x1c) /* this->health */ /* this->health */ = iVar2;
    }
    if (0x30 < iVar2) {
      *(undefined4 *)(param_1 + 0x1c) /* this->health */ /* this->health */ = 0x32;
    }
  }
  return;
}


