// FuserController::OnAnimatorMove
// ELF VA: 0xbde53c  (Ghidra address 0xbee53c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserController) ----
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

void il2cpp_FuserController__OnAnimatorMove(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x14) != '\0') {
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_50,iVar2,0);
    fVar6 = fStack_48;
    fVar5 = fStack_4c;
    fVar4 = fStack_50;
    iVar3 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__get_deltaPosition(&fStack_50,iVar3,0);
    fVar4 = fVar4 + fStack_50;
    fVar5 = fVar5 + fStack_4c;
    fVar6 = fVar6 + fStack_48;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position(iVar2,fVar4,fVar5,fVar6,0);
    iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_50,iVar2,0);
    fVar1 = fStack_44;
    fVar6 = fStack_48;
    fVar5 = fStack_4c;
    fVar4 = fStack_50;
    iVar3 = *(int *)(param_1 + 0x10) /* this->anim */;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__get_deltaRotation(&fStack_50,iVar3,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation
              (iVar2,(fVar4 * fStack_44 + fVar1 * fStack_50 + fVar5 * fStack_48) - fVar6 * fStack_4c
               ,(fVar5 * fStack_44 + fVar1 * fStack_4c + fVar6 * fStack_50) - fVar4 * fStack_48,
               (fVar6 * fStack_44 + fVar1 * fStack_48 + fVar4 * fStack_4c) - fVar5 * fStack_50,
               ((fVar1 * fStack_44 - fVar4 * fStack_50) - fVar5 * fStack_4c) - fVar6 * fStack_48,0);
    return;
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x50) != '\0') {
    iVar2 = *(int *)(param_1 + 0x48) /* this->combat */;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_FuserCombat__NeedRootMotion(iVar2,0);
    if (iVar2 != 0) goto LAB_00bee77c;
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x52) == '\0') {
    iVar2 = il2cpp_Fuser__get_Current();
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x58) == '\0') {
      return;
    }
  }
LAB_00bee77c:
  iVar2 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__get_deltaPosition(&fStack_50,iVar2,0);
  iVar2 = *(int *)(param_1 + 0x14) /* this->characterController */;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__Move(iVar2,fStack_50,0,fStack_48,0);
  return;
}


