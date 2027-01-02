// FuserController::SetCutsceneMode
// ELF VA: 0xbdf224  (Ghidra address 0xbef224, image base 0x10000)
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__SetCutsceneMode(int param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  pcVar4 = (char *)(_UNK_00bef590 + 0xbef240 /* -> 0x02c1ef3d */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef594 + 0xbef254 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef598 + 0xbef260 /* -> 0x02b1f018: string "Air" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef59c + 0xbef26c /* -> 0x02b1d650: string "Lean" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5a0 + 0xbef278 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5a4 + 0xbef284 /* -> 0x02b1f030: string "Locomotion" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5a8 + 0xbef290 /* -> 0x02b1d878: string "Null" */));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x30) /* this->movement */;
  pcVar4 = (char *)(_UNK_00bef5ac + 0xbef2a8 /* -> 0x02c1ea45 */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef5b0 + 0xbef2bc /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined8 **)(**(int **)(_UNK_00bef5b4 + 0xbef2d4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uVar8 = *puVar1;
  uVar2 = *(undefined4 *)(puVar1 + 1);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar5 + 0x40) = uVar2;
  *(undefined8 *)(iVar5 + 0x38) = uVar8;
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x14) /* this->characterController */;
  *(char *)(iVar5 + 0x14) = (char)param_2;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Collider__set_enabled(iVar6,param_2 ^ 1,0);
  iVar5 = *(int *)(param_1 + 0x38) /* this->glide */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserGlide__SuddentStopGlide(iVar5,0);
  if (param_2 == 0) {
    return;
  }
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x10) /* this->anim */;
  *(undefined4 *)(iVar5 + 0x10) = 1;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar6,**(undefined4 **)(_UNK_00bef5b8 + 0xbef3a0 /* -> 0x02b1f030: string "Locomotion" */),0,0,0);
  iVar5 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar5,**(undefined4 **)(_UNK_00bef5bc + 0xbef3d0 /* -> 0x02b1f018: string "Air" */),1,0,0);
  iVar5 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00bef5c0 + 0xbef408 /* -> 0x02b1d878: string "Null" */);
  il2cpp_UnityEngine_Animator__Play(iVar5,*puVar7,3,0,0);
  iVar5 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar5,*puVar7,4,0,0);
  iVar5 = il2cpp_Fuser__get_Current();
  iVar6 = il2cpp_Fuser__get_Current();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar6 + 0x46) = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(param_1 + 0x30) /* this->movement */;
  *(undefined1 *)(iVar5 + 0x45) = 0;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserMovement__ForceNoLand(iVar6,0);
  iVar5 = *(int *)(param_1 + 0x18) /* this->webLine */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WebLine__StopAndCreateFake(iVar5,0);
  iVar5 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar5,**(undefined4 **)(_UNK_00bef5c4 + 0xbef4c8 /* -> 0x02b1d650: string "Lean" */),0,0);
  iVar5 = *(int *)(param_1 + 0x10) /* this->anim */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar5,**(undefined4 **)(_UNK_00bef5c8 + 0xbef4f8 /* -> 0x02b1d654: string "Speed" */),0,0);
  iVar5 = *(int *)(param_1 + 0x30) /* this->movement */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar3 = *(int **)(_UNK_00bef5cc + 0xbef51c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar2 = *(undefined4 *)(param_1 + 0x7c) /* this->_speedLines */;
  *(undefined4 *)(iVar5 + 0x58) = 0;
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0x7c) /* this->_speedLines */;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar5 + 0x18) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x34) /* this->inverseKinematics */;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar5 + 0x84) = 0;
  return;
}


