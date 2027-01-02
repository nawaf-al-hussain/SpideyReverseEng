// FuserSwing::Parabola3D
// ELF VA: 0xbcef7c  (Ghidra address 0xbdef7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSwing) ----
//   FuserSwing+0x8  tether
//   FuserSwing+0xc  sub_tether
//   FuserSwing+0x10  fuser
//   FuserSwing+0x14  transform
//   FuserSwing+0x18  tetherLength
//   FuserSwing+0x1c  swingPathCurve
//   FuserSwing+0x20  swingAnimationCurve
//   FuserSwing+0x24  maxSwingAngle
//   FuserSwing+0x28  swingSpeed
//   FuserSwing+0x2c  swingTime
//   FuserSwing+0x30  swingSpeedCurve
//   FuserSwing+0x34  swingAssist
//   FuserSwing+0x38  swingGroundSafe
//   FuserSwing+0x3c  groundSafeCastHeight
//   FuserSwing+0x40  groundSafeMask
//   FuserSwing+0x44  _currentSwingStyles
//   FuserSwing+0x48  _swingStyles
//   FuserSwing+0x4c  _backSwingStyles
//   FuserSwing+0x50  _styles
//   FuserSwing+0x54  _backStyles
//   FuserSwing+0x58  _lastSwingEnd
//   FuserSwing+0x5c  airZipForce
//   FuserSwing+0x60  airZipHeight
//   FuserSwing+0x64  airZipJumpForce
//   FuserSwing+0x68  zipTries
//   FuserSwing+0x6c  _SwingPath_Debug
//   FuserSwing+0x70  swingVelocity
//   FuserSwing+0x74  swingDirection
//   FuserSwing+0x80  _rawSwingTime
//   FuserSwing+0x84  _webTime
//   FuserSwing+0x88  _tetherLerp
//   FuserSwing+0x8c  _smoothGroundSafe
//   FuserSwing+0x90  webAttachPoint
//   FuserSwing+0x9c  previousFrame
//   FuserSwing+0xa8  rotationClamp
//   FuserSwing+0xb0  tetherLengthNormalized
//   FuserSwing+0xb4  swingAnimMultiplier
//   FuserSwing+0xb8  swingIKLerp
//   FuserSwing+0xbc  swingSpeedMultiplier
//   FuserSwing+0xc0  swingLerp
//   FuserSwing+0xc4  swingStartNormal
//   FuserSwing+0xc8  swingCooldown
//   FuserSwing+0xcc  swingOnce
//   FuserSwing+0xcd  swingFullEnd
//   FuserSwing+0xd0  speedLines
//   FuserSwing+0xd4  inSafeGroundMode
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

void il2cpp_FuserSwing__Parabola3D
               (float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,float param_9,float param_10,float param_11,
               float param_12,float param_13,float param_14,float param_15,float param_16)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = _UNK_00bdf16c /* 0x00000000 */;
  iVar6 = *(int *)(param_2 + 0x1c);
  bVar1 = param_13 < 0.0;
  if (1.0 < param_13) {
    param_13 = 1.0;
  }
  if (bVar1) {
    param_13 = _UNK_00bdf16c /* 0x00000000 */;
  }
  fVar9 = param_13;
  if (param_13 < 0.0) {
    fVar9 = _UNK_00bdf16c /* 0x00000000 */;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar6,param_13,0);
  pcVar5 = (char *)(_UNK_00bdf174 + 0xbdeff8 /* -> 0x02c1ea49 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf178 + 0xbdf00c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar5 = '\x01';
  }
  pcVar5 = (char *)(_UNK_00bdf17c + 0xbdf028 /* -> 0x02c1ea4b */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf180 + 0xbdf03c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bdf184 + 0xbdf05c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar7 = SQRT(param_10 * param_10 + param_9 * param_9 + param_11 * param_11);
  if (fVar7 <= _UNK_00bdf170 /* 1e-05f */) {
    pfVar4 = *(float **)(**(int **)(_UNK_00bdf188 + 0xbdf0c0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    param_9 = *pfVar4;
    param_10 = pfVar4[1];
    param_11 = pfVar4[2];
  }
  else {
    param_11 = param_11 / fVar7;
    param_10 = param_10 / fVar7;
    param_9 = param_9 / fVar7;
  }
  fVar7 = param_4 + (param_7 - param_4) * fVar9 + fVar3 * param_10 * param_12;
  if (fVar7 < param_14 + param_15) {
    fVar8 = (param_14 + param_15) - fVar7;
    param_16 = fVar8 / param_16;
    bVar1 = param_16 < 0.0;
    if (1.0 < param_16) {
      param_16 = 1.0;
    }
    if (bVar1) {
      param_16 = fVar2;
    }
    if (param_16 < 0.0) {
      param_16 = fVar2;
    }
    fVar7 = fVar7 + fVar8 * param_16;
  }
  param_1[1] = fVar7;
  *param_1 = param_3 + (param_6 - param_3) * fVar9 + fVar3 * param_9 * param_12;
  param_1[2] = param_5 + (param_8 - param_5) * fVar9 + fVar3 * param_11 * param_12;
  return;
}


