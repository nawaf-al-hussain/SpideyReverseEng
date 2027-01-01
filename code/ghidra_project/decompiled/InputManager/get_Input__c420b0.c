// InputManager::get_Input
// ELF VA: 0xc420b0  (Ghidra address 0xc520b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (InputManager) ----
//   InputManager+0x0  _input
//   InputManager+0x10  _lastZipInputTime
//   InputManager+0x14  _zipInputCount
//   InputManager+0x18  _cheatPunishment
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

undefined4 il2cpp_InputManager__get_Input(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  pcVar2 = (char *)(_UNK_00c521ec + 0xc520c0 /* -> 0x02c1f20f */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c521f0 + 0xc520d4 /* -> 0x02b200d4: MethodInfo Method$UnityEngine.GameObject.AddComponent<InputManager>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c521f4 + 0xc520e0 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c521f8 + 0xc520ec /* -> 0x02b200d8: InputManager_TypeInfo (InputManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c521fc + 0xc520f8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c52200 + 0xc52104 /* -> 0x02b200dc: string "InputManager" */));
    *pcVar2 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00c52204 + 0xc52118 /* -> 0x02b200d8: InputManager_TypeInfo (InputManager_c*) */);
  piVar5 = *(int **)(_UNK_00c52208 + 0xc52124 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  uVar3 = **(undefined4 **)(*piVar4 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c5220c + 0xc52160 /* -> 0x02b1d4d8: UnityEngine.GameObject_TypeInfo (UnityEngine_GameObject_c*) */));
    il2cpp_UnityEngine_GameObject___ctor(iVar1,**(undefined4 **)(_UNK_00c52210 + 0xc52178 /* -> 0x02b200dc: string "InputManager" */),0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                      (iVar1,**(undefined4 **)(_UNK_00c52214 + 0xc52198 /* -> 0x02b200d4: MethodInfo Method$UnityEngine.GameObject.AddComponent<InputManager>() */));
    **(undefined4 **)(*piVar4 + 0x5c) = uVar3;
    thunk_FUN_00aada6c(*(undefined4 *)(*piVar4 + 0x5c));
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__DontDestroyOnLoad(iVar1,0);
  }
  return **(undefined4 **)(*piVar4 + 0x5c);
}


