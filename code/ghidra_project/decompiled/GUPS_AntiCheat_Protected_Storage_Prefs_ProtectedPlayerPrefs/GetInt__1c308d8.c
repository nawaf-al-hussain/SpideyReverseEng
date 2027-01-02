// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::GetInt
// ELF VA: 0x1c308d8  (Ghidra address 0x1c408d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs) ----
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

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetInt
          (int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  char *pcVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar6 = (char *)(_UNK_01c40950 + 0x1c408f0 /* -> 0x02c2103a */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_01c40954 + 0x1c40904 /* -> 0x02b22520: MethodInfo Method$GUPS.AntiCheat.Protected.Storage.Prefs.ProtectedPlayerPrefs.Get<int>() */));
    *pcVar6 = '\x01';
  }
  uVar2 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName(param_1);
  iVar3 = il2cpp_UnityEngine_PlayerPrefs__HasKey(uVar2,0);
  if (iVar3 == 0) {
    if (*(char *)(_UNK_026664ac + 0x2666304 /* -> 0x02c2657c */) == '\0') {
      uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666318 + _UNK_026664b0 /* 0x004e2584 */));
      return uVar2;
    }
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_28 = 0;
    if (param_1 == 0) {
      uStack_24 = 0;
      uStack_28 = 0;
    }
    else if (*(int *)(param_1 + 8) == 0) {
      uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
      uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
      uStack_14 = 0;
      uStack_18 = 0;
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_18,uVar2,0,0);
      uStack_28 = uStack_18;
      uStack_24 = uStack_14;
    }
    else {
      if (*(char *)(_UNK_026664b8 + 0x2666360 /* -> 0x02c21338 */) == '\0') {
        uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666374 + _UNK_026664bc /* 0x004cba2c */));
        return uVar2;
      }
      uStack_20 = il2cpp_System_String__GetRawStringData(param_1,0,0);
      uStack_1c = *(undefined4 *)(param_1 + 8);
      uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                        (&uStack_20,**(undefined4 **)(_UNK_026664c0 + 0x2666394 /* -> 0x02b3889c: MethodInfo Method$System.ReadOnlySpan<char>.GetPinnableReference() */));
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,uStack_1c,0);
    }
    pcVar5 = *(code **)(_UNK_026664c4 + 0x266641c /* -> 0x02c26594 */);
    if (pcVar5 == (code *)0x0) {
      pcVar5 = (code *)FUN_00a411e8(_UNK_026664c8 + 0x266642c /* -> 0x004b3675 */);
      *(code **)(_UNK_026664cc + 0x266643c /* -> 0x02c26594 */) = pcVar5;
    }
    uVar2 = (*pcVar5)(&uStack_28,param_2);
    return uVar2;
  }
  iVar3 = **(int **)(_UNK_01c40958 + 0x1c40930 /* -> 0x02b22520: MethodInfo Method$GUPS.AntiCheat.Protected.Storage.Prefs.ProtectedPlayerPrefs.Get<int>() */);
  puVar4 = *(undefined4 **)(iVar3 + 0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00a7ad34(iVar3);
    puVar4 = *(undefined4 **)(iVar3 + 0x1c);
  }
  uVar2 = *puVar4;
  if (*(int *)(*(int *)(*(int *)(_UNK_00efa8fc + 0xefa870 /* -> 0x02b1d400 */) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = il2cpp_System_Type__GetTypeFromHandle(uVar2,0);
  piVar1 = (int *)il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get
                            (uVar2,param_1,0);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x1c) + 4);
  if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
    iVar3 = FUN_00a7acd8(iVar3);
  }
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(*piVar1 + 0x20) != *(int *)(iVar3 + 0x20)) {
    FUN_00a41868(piVar1,iVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (undefined4 *)thunk_FUN_00a7e3ec(piVar1);
  return *puVar4;
}


