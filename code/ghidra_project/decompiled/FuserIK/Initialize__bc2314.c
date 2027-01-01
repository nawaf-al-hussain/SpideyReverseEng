// FuserIK::Initialize
// ELF VA: 0xbc2314  (Ghidra address 0xbd2314, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserIK) ----
//   FuserIK+0x8  fuser
//   FuserIK+0xc  transform
//   FuserIK+0x10  swingIk
//   FuserIK+0x14  mirror
//   FuserIK+0x18  _r_Hand
//   FuserIK+0x24  _l_Hand
//   FuserIK+0x30  _r_Hand_Weight
//   FuserIK+0x34  _l_Hand_Weight
//   FuserIK+0x38  smooth
//   FuserIK+0x3c  maxYaw
//   FuserIK+0x40  maxPitch
//   FuserIK+0x44  _initialLocalRot
//   FuserIK+0x54  headBone
//   FuserIK+0x58  neckBone
//   FuserIK+0x5c  _camera
//   FuserIK+0x60  _smoothHeadIK
//   FuserIK+0x70  _smoothNeckIK
//   FuserIK+0x80  _lookOnce
//   FuserIK+0x84  _lookWeight
//   FuserIK+0x88  neckRatio
//   FuserIK+0x8c  headRatio
//   FuserIK+0x90  fwdViewTimer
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



void il2cpp_FuserIK__Initialize(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  piVar2 = (int *)(param_1 + 8);
  *piVar2 = param_2;
  thunk_FUN_00aada6c(piVar2);
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  *(undefined4 *)(param_1 + 0xc) /* this->transform */ /* this->transform */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0xc) /* this->transform */ /* this->transform */,uVar1);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar3,10,0);
  *(undefined4 *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */,uVar1);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar3,9,0);
  *(undefined4 *)(param_1 + 0x58) /* this->neckBone */ /* this->neckBone */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x58) /* this->neckBone */ /* this->neckBone */,uVar1);
  iVar3 = *(int *)(param_1 + 0x54) /* this->headBone */ /* this->headBone */;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_localRotation(&uStack_28,iVar3,0);
  *(undefined8 *)(param_1 + 0x44) /* this->_initialLocalRot */ /* this->_initialLocalRot */ = uStack_28;
  *(undefined8 *)(param_1 + 0x4c) = uStack_20;
  *(undefined8 *)(param_1 + 0x60) /* this->_smoothHeadIK */ /* this->_smoothHeadIK */ = uStack_28;
  *(undefined8 *)(param_1 + 0x68) = uStack_20;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  *(undefined4 *)(param_1 + 0x5c) /* this->_camera */ /* this->_camera */ = uVar1;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x5c) /* this->_camera */ /* this->_camera */,uVar1);
  return;
}


