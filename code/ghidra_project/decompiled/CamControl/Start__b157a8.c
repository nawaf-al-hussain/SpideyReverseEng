// CamControl::Start
// ELF VA: 0xb157a8  (Ghidra address 0xb257a8, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CamControl__Start(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pcVar3 = (char *)(_UNK_00b258dc + 0xb257bc /* -> 0x02c1ea56 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b258e0 + 0xb257d0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    *pcVar3 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_Camera__get_main(0);
  *(undefined4 *)(param_1 + 0x10) /* this->mainCam */ = uVar1;
  thunk_FUN_00aada6c();
  iVar4 = **(int **)(**(int **)(_UNK_00b258e4 + 0xb257fc /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0xa4) /* this->pauseMenu */ = *(undefined4 *)(iVar4 + 0x14);
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xa4) /* this->pauseMenu */);
  iVar4 = *(int *)(param_1 + 0x58) /* this->properties */;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar4 + 0xc);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_00a84e94();
  }
  uVar1 = il2cpp_CamControl__CopyProperties(iVar2,*(undefined4 *)(iVar4 + 0x10));
  *(undefined4 *)(param_1 + 0x54) /* this->currentProperties */ = uVar1;
  thunk_FUN_00aada6c();
  pcVar3 = (char *)(_UNK_00b258e8 + 0xb25868 /* -> 0x02c1ea43 */);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b258ec + 0xb2587c /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00b258f0 + 0xb25894 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  fVar6 = *(float *)(iVar4 + 0x1c) * FLOAT_00b258d8 /* 1.8g */;
  fVar7 = *(float *)(iVar4 + 0x20) * FLOAT_00b258d8 /* 1.8g */;
  fVar5 = *(float *)(iVar4 + 0x18) * FLOAT_00b258d8 /* 1.8g */;
  *(undefined4 *)(param_1 + 0x90) /* this->_cutsceneLerp */ = 0x41200000;
  *(float *)(param_1 + 0x28) = fVar6;
  *(float *)(param_1 + 0x2c) = fVar7;
  *(float *)(param_1 + 0x24) /* this->originOffset */ = fVar5;
  uVar1 = il2cpp_CamControl__UpdateFOV(param_1);
  *(undefined4 *)(param_1 + 0x94) /* this->_smoothFOV */ = uVar1;
  return;
}


