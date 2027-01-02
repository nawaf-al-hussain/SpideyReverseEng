// FuserSwing::AirZipTo
// ELF VA: 0xbcf18c  (Ghidra address 0xbdf18c, image base 0x10000)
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

void il2cpp_FuserSwing__AirZipTo
               (int param_1,float param_2,float param_3,float param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  pcVar6 = (char *)(_UNK_00bdf4d8 + 0xbdf1b4 /* -> 0x02c1ef09 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf4dc + 0xbdf1cc /* -> 0x02b1f02c: string "SwingMirror" */));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar7,param_5,param_6,param_7,0);
  iVar7 = *(int *)(param_1 + 0x14) /* this->transform */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar7,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_58,param_2 - fStack_58,param_3 - fStack_54,param_4 - fStack_50,0,0);
  pcVar6 = (char *)(_UNK_00bdf4e0 + 0xbdf288 /* -> 0x02c1ea43 */);
  fStack_3c = fStack_58;
  fStack_38 = fStack_54;
  fStack_34 = fStack_50;
  uStack_48 = 0;
  uStack_40 = 0;
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf4e4 + 0xbdf2ac /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar6 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00bdf4e8 + 0xbdf2d0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_48 = *(undefined8 *)(iVar4 + 0x18);
  uStack_40 = *(undefined4 *)(iVar4 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_58,&fStack_3c,&uStack_48,0);
  fVar3 = fStack_50;
  fVar2 = fStack_54;
  fVar1 = fStack_58;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar7,fVar1,fVar2,fVar3,uStack_4c,0);
  iVar7 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar7 + 0x58) = *(float *)(iVar7 + 0x20) * 3.0;
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x14) /* this->transform */;
  *(undefined1 *)(iVar7 + 0x23) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar4,0);
  fVar1 = fStack_58;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_58,iVar8,fVar1,fStack_54,fStack_50,0);
  iVar7 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetBool
            (iVar7,**(undefined4 **)(_UNK_00bdf4ec + 0xbdf404 /* -> 0x02b1f02c: string "SwingMirror" */),0.0 < fStack_58,0);
  iVar7 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x38);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserGlide__SuddentStopGlide(iVar7);
  iVar7 = *(int *)(param_1 + 0x10) /* this->fuser */;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  uVar5 = il2cpp_Fuser__get_AirZipAnimation(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar7,uVar5,0x3e4ccccd,1,0);
  iVar7 = *(int *)(param_1 + 0x10) /* this->fuser */;
  uVar5 = il2cpp_FuserSwing__ZipForce(param_1,0x40000000,0.0 < fStack_58,1);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar7,uVar5,0);
  return;
}


