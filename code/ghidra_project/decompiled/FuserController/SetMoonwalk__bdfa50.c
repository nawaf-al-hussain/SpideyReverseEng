// FuserController::SetMoonwalk
// ELF VA: 0xbdfa50  (Ghidra address 0xbefa50, image base 0x10000)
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

void il2cpp_FuserController__SetMoonwalk(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar5 = (char *)(_UNK_00befb44 + 0xbefa68 /* -> 0x02c1ef41 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00befb48 + 0xbefa7c /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00befb4c + 0xbefa88 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00befb50 + 0xbefa94 /* -> 0x02b1f248: string "Custom1" */));
    *pcVar5 = '\x01';
  }
  piVar6 = (int *)(param_1 + 0x10) /* this->anim */;
  iVar8 = *piVar6;
  if (*(int *)(**(int **)(_UNK_00befb54 + 0xbefaac /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
  if (iVar8 != 0) {
    uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (param_1,**(undefined4 **)(_UNK_00befb58 + 0xbefae4 /* -> 0x02b1d2bc: MethodInfo Method$UnityEngine.Component.GetComponent<Animator>() */));
    *(undefined4 *)(param_1 + 0x10) /* this->anim */ = uVar1;
    thunk_FUN_00a42ab8(piVar6,uVar1);
  }
  iVar7 = *piVar6;
  iVar8 = **(int **)(_UNK_00befb5c + 0xbefb08 /* -> 0x02b1f248: string "Custom1" */);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = _UNK_00befb40 /* 0x00000000 */;
  if (param_2 != 0) {
    uVar1 = 0x3f800000;
  }
  if (*(char *)(_UNK_026075f8 + 0x260741c /* -> 0x02c25649 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02607430 + _UNK_026075fc /* 0x00541730 */));
    return;
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar7 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar7,0,uVar1,0);
  }
  if (iVar8 == 0) {
    uStack_2c = 0;
    uStack_30 = 0;
  }
  else if (*(int *)(iVar8 + 8) == 0) {
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_1c = 0;
    uStack_20 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_20,uVar2,0,0);
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
  }
  else {
    if (*(char *)(_UNK_02607608 + 0x26074a8 /* -> 0x02c21338 */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_026074bc + _UNK_0260760c /* 0x0052a8e4 */));
      return;
    }
    uStack_28 = il2cpp_System_String__GetRawStringData(iVar8,0);
    uStack_24 = *(undefined4 *)(iVar8 + 8);
    uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_28,**(undefined4 **)(_UNK_02607610 + 0x26074dc /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_30,uVar2,uStack_24,0);
  }
  pcVar3 = *(code **)(_UNK_02607614 + 0x2607568 /* -> 0x02c256b8 */);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)FUN_00a411e8(_UNK_02607618 + 0x2607578 /* -> 0x004c043f */);
    *(code **)(_UNK_0260761c + 0x2607588 /* -> 0x02c256b8 */) = pcVar3;
  }
  (*pcVar3)(iVar4,&uStack_30,uVar1);
  return;
}


