// FuserSwing::FinalForce
// ELF VA: 0xbcebec  (Ghidra address 0xbdebec, image base 0x10000)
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

void il2cpp_FuserSwing__FinalForce(float *param_1,int param_2)

{
  float *pfVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar2 = (char *)(_UNK_00bdef44 + 0xbdec0c /* -> 0x02c1ef0d */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdef48 + 0xbdec20 /* -> 0x02b1d648: string "Swing" */));
    *pcVar2 = '\x01';
  }
  il2cpp_FuserSwing___FinalForce_g__CamAllign_61_0(&fStack_4c,param_2);
  fVar6 = fStack_44;
  fVar7 = fStack_4c;
  fVar9 = *(float *)(param_2 + 0x70);
  pcVar2 = (char *)(_UNK_00bdef4c + 0xbdec5c /* -> 0x02c1ea4b */);
  fVar8 = fStack_48;
  if (fStack_48 < 0.0) {
    fVar8 = -fStack_48;
  }
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdef50 + 0xbdec74 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar2 = '\x01';
  }
  fVar6 = fVar6 * fVar9;
  fVar7 = fVar7 * fVar9;
  fVar8 = fVar8 * fVar9;
  piVar5 = *(int **)(_UNK_00bdef54 + 0xbdec94 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) < 10.0) {
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_4c,iVar3,0);
    pcVar4 = (char *)(_UNK_00bdef58 + 0xbded00 /* -> 0x02c1ea43 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdef5c + 0xbded20 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    iVar3 = *(int *)(**(int **)(_UNK_00bdef60 + 0xbded38 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    fVar7 = fStack_4c * 20.0 + *(float *)(iVar3 + 0x18) * 25.0;
    fVar8 = fStack_48 * 20.0 + *(float *)(iVar3 + 0x1c) * 25.0;
    fVar6 = fStack_44 * 20.0 + *(float *)(iVar3 + 0x20) * 25.0;
  }
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdef64 + 0xbded6c /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
    *pcVar2 = '\x01';
  }
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar9 = _UNK_00bdef34 /* 45f */;
  fVar10 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
  if (_UNK_00bdef34 /* 45f */ < fVar10) {
    pcVar4 = (char *)(_UNK_00bdef68 + 0xbdedb4 /* -> 0x02c1ea49 */);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdef6c + 0xbdedc8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar4 = '\x01';
    }
    if (*pcVar2 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdef70 + 0xbdede8 /* -> 0x02b1d1fc: System.Math_TypeInfo (System_Math_c*) */));
      *pcVar2 = '\x01';
    }
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    if (fVar10 <= _UNK_00bdef38 /* 1e-05f */) {
      pfVar1 = *(float **)(**(int **)(_UNK_00bdef74 + 0xbdee30 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
      fVar7 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar6 = pfVar1[2];
    }
    else {
      fVar6 = fVar6 / fVar10;
      fVar8 = fVar8 / fVar10;
      fVar7 = fVar7 / fVar10;
    }
    fVar6 = fVar6 * fVar9;
    fVar8 = fVar8 * fVar9;
    fVar7 = fVar7 * fVar9;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar3,**(undefined4 **)(_UNK_00bdef78 + 0xbdee7c /* -> 0x02b1d648: string "Swing" */),0);
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x30);
  fVar10 = *(float *)(param_2 + 0xbc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar3 + 0x58) = fVar9 * fVar10 * *(float *)(iVar3 + 0x20);
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = fVar9 + _UNK_00bdef3c /* 0.1f */;
  fVar10 = *(float *)(param_2 + 0xbc);
  fVar8 = fVar8 * _UNK_00bdef40 /* 0.3f */;
  *(undefined1 *)(iVar3 + 0x23) = 1;
  param_1[2] = fVar6 * fVar9 * fVar10 * 3.0;
  param_1[1] = fVar8 * fVar9 * fVar10 * 3.0;
  *param_1 = fVar7 * fVar9 * fVar10 * 3.0;
  return;
}


