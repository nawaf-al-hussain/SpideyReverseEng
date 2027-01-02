// Unloaded::Awake
// ELF VA: 0xbeae7c  (Ghidra address 0xbfae7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Unloaded) ----
//   Unloaded+0x10  _loading
//   Unloaded+0x14  _debugTxt
//   Unloaded+0x18  _progressBar
//   Unloaded+0x0  Instance
//   Unloaded+0x1c  controller
//   Unloaded+0x20  properties
//   Unloaded+0x24  loadedTextures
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

void il2cpp_Unloaded__Awake(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar2 = (char *)(_UNK_00bfafbc + 0xbfae90 /* -> 0x02c1ef8a */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfafc0 + 0xbfaea4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfafc4 + 0xbfaeb0 /* -> 0x02b1f4c4: Unloaded_TypeInfo (Unloaded_c*) */));
    *pcVar2 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00bfafc8 + 0xbfaec4 /* -> 0x02b1f4c4: Unloaded_TypeInfo (Unloaded_c*) */);
  piVar5 = *(int **)(_UNK_00bfafcc + 0xbfaed0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar3 = **(undefined4 **)(*piVar6 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    uVar3 = **(undefined4 **)(*piVar6 + 0x5c);
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,param_1,0);
    if (iVar1 != 0) {
      iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
      if (*(int *)(*piVar5 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      if (*(char *)(_UNK_02678588 + 0x2678540 /* -> 0x02c26798 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02678554 + _UNK_0267858c /* 0x004b4c54 */),0);
        return;
      }
      if (*(int *)(**(int **)(_UNK_02678590 + 0x2678568 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      if (*(char *)(_UNK_026784b8 + 0x2678410 /* -> 0x02c26797 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02678424 + _UNK_026784bc /* 0x004d08b4 */));
        return;
      }
      if (*(int *)(**(int **)(_UNK_026784c4 + 0x2678444 /* -> 0x02b38cd8: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.Marshal<Object>() */) + 0x1c) == 0) {
        FUN_00a7ad34();
        return;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 8);
      }
      if (*(int *)(**(int **)(_UNK_026784c8 + 0x267846c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_026784cc + 0x2678488 /* -> 0x02c267c4 */);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026784d0 + 0x2678498 /* -> 0x004b5021 */);
        *(code **)(_UNK_026784d4 + 0x26784a8 /* -> 0x02c267c4 */) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x026784b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(uVar3,0);
      return;
    }
  }
  **(undefined4 **)(*piVar6 + 0x5c) = param_1;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar6 + 0x5c),param_1);
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
  uVar3 = extraout_r3;
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
    uVar3 = extraout_r3_00;
  }
  if (*(char *)(_UNK_026788c4 + 0x26787f4 /* -> 0x02c267a4 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02678808 + _UNK_026788c8 /* 0x004d0e5c */),0);
    return;
  }
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              (0,**(undefined4 **)(_UNK_026788d4 + 0x2678840 /* -> 0x02b27c74: string "target" */),0,uVar3,unaff_r4,unaff_r5,unaff_r11,
               unaff_lr);
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar1 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              (iVar1,**(undefined4 **)(_UNK_026788d8 + 0x2678868 /* -> 0x02b27c74: string "target" */),0,uVar3,unaff_r4,unaff_r5,
               unaff_r11,unaff_lr);
  }
  if (*(int *)(**(int **)(_UNK_026788dc + 0x267887c /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_026788e0 + 0x2678898 /* -> 0x02c267cc */);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026788e4 + 0x26788a8 /* -> 0x004c139d */);
    *(code **)(_UNK_026788e8 + 0x26788b8 /* -> 0x02c267cc */) = UNRECOVERED_JUMPTABLE_00;
  }
                    /* WARNING: Could not recover jumptable at 0x026788c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(iVar4);
  return;
}


