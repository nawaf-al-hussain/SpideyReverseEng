// FuserMovement::ForceFall
// ELF VA: 0xbc55b0  (Ghidra address 0xbd55b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserMovement) ----
//   FuserMovement+0x8  fuser
//   FuserMovement+0xc  transform
//   FuserMovement+0x10  JogSpeed
//   FuserMovement+0x14  SprintSpeed
//   FuserMovement+0x18  CrouchSpeed
//   FuserMovement+0x1c  SwimSpeed
//   FuserMovement+0x20  JumpHeight
//   FuserMovement+0x28  PointLaunchHeight
//   FuserMovement+0x2c  PointLaunchForce
//   FuserMovement+0x30  JumpHoldTime
//   FuserMovement+0x34  JumpHoldStart
//   FuserMovement+0x38  force
//   FuserMovement+0x44  GravitySpeedFallOff
//   FuserMovement+0x48  moveDir
//   FuserMovement+0x54  _jumpCooldown
//   FuserMovement+0x58  _gravity
//   FuserMovement+0x5c  landTrigger
//   FuserMovement+0x5d  rollLand
//   FuserMovement+0x5e  surf
//   FuserMovement+0x5f  _waterOnce
//   FuserMovement+0x60  _waterSurfForce
//   FuserMovement+0x64  _heroLandTimer
//   FuserMovement+0x68  _jumpHoldOnce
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

void il2cpp_FuserMovement__ForceFall(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar5 = (char *)(_UNK_00bd5620 + 0xbd55c4 /* -> 0x02c1eefe */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd5624 + 0xbd55d8 /* -> 0x02b1f010: string "Fall" */));
    *pcVar5 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = **(int **)(_UNK_00bd5628 + 0xbd5614 /* -> 0x02b1f010: string "Fall" */);
  pcVar5 = (char *)(_UNK_02607c9c + 0x2607ac0 /* -> 0x02c2564b */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_02607ca0 + 0x2607ad4 /* -> 0x02b38b60: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<Animator>() */),iVar2,1,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_02607ca4 + 0x2607ae0 /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_02607ca8 + 0x2607aec /* -> 0x02b388a0: MethodInfo Method$System.ReadOnlySpan<char>.get_Length() */));
    *pcVar5 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar4,0);
  }
  if (iVar2 == 0) {
    uStack_2c = 0;
    uStack_30 = 0;
  }
  else if (*(int *)(iVar2 + 8) == 0) {
    uVar1 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar1 = il2cpp_System_UIntPtr__op_Explicit(uVar1,0);
    uStack_1c = 0;
    uStack_20 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_20,uVar1,0,0);
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
  }
  else {
    pcVar5 = (char *)(_UNK_02607cac + 0x2607b4c /* -> 0x02c21338 */);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_02607cb0 + 0x2607b60 /* -> 0x02b21da0: MethodInfo Method$System.ReadOnlySpan<char>..ctor() */));
      *pcVar5 = '\x01';
    }
    uStack_28 = il2cpp_System_String__GetRawStringData(iVar2,0);
    uStack_24 = *(undefined4 *)(iVar2 + 8);
    uVar1 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_28,**(undefined4 **)(_UNK_02607cb4 + 0x2607b80 /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_30,uVar1,uStack_24,0);
  }
  pcVar3 = *(code **)(_UNK_02607cb8 + 0x2607c0c /* -> 0x02c256c0 */);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)FUN_00a411e8(_UNK_02607cbc + 0x2607c1c /* -> 0x004d0434 */);
    *(code **)(_UNK_02607cc0 + 0x2607c2c /* -> 0x02c256c0 */) = pcVar3;
  }
  (*pcVar3)(iVar6,&uStack_30,1);
  return;
}


