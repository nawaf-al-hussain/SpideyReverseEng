// GameAnalyticsSDK_Wrapper_GA_Wrapper::Initialize
// ELF VA: 0xb80878  (Ghidra address 0xb90878, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (GameAnalyticsSDK_Wrapper_GA_Wrapper) ----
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

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__Initialize(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_25 [13];
  
  pcVar6 = (char *)(_UNK_00b908d8 + 0xb90890 /* -> 0x02c1ed2a */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b908dc + 0xb908a4 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b908e0 + 0xb908b8 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar6 = (char *)(_UNK_00b8bc30 + 0xb8b814 /* -> 0x02c1ecf3 */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc34 + 0xb8b828 /* -> 0x02b1e6d0: UnityEngine.AndroidJavaClass_TypeInfo (UnityEngine_AndroidJavaClass_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc38 + 0xb8b834 /* -> 0x02b1e6d4: MethodInfo Method$UnityEngine.AndroidJavaObject.GetStatic<AndroidJavaObject>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc3c + 0xb8b840 /* -> 0x02b1e6d8: MethodInfo Method$System.Array.Empty<object>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc40 + 0xb8b84c /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc44 + 0xb8b858 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc48 + 0xb8b864 /* -> 0x02b1e6dc: string "com.unity3d.player.UnityPlayer" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc4c + 0xb8b870 /* -> 0x02b1e6e0: string "setEnabledErrorReporting" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc50 + 0xb8b87c /* -> 0x02b1e6e4: string "com.gameanalytics.sdk.GAPlatform" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc54 + 0xb8b888 /* -> 0x02b1e6e8: string "initialize" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc58 + 0xb8b894 /* -> 0x02b1e6ec: string "currentActivity" */));
    *pcVar6 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00b8bc5c + 0xb8b8a8 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */);
  iVar1 = *piVar7;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar7;
  }
  iVar4 = **(int **)(_UNK_00b8bc60 + 0xb8b8c8 /* -> 0x02b1e6d8: MethodInfo Method$System.Array.Empty<object>() */);
  iVar2 = *(int *)(iVar4 + 0x1c);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar2 == 0) {
    FUN_00a7ad34(iVar4);
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  iVar2 = *(int *)(iVar2 + 8);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8();
  }
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = *(int *)(*(int *)(iVar4 + 0x1c) + 8);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8();
  }
  uVar5 = **(undefined4 **)(iVar2 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8bc64 + 0xb8b94c /* -> 0x02b1e6e8: string "initialize" */),uVar5,0);
  puVar9 = *(undefined4 **)(_UNK_00b8bc68 + 0xb8b960 /* -> 0x02b1e6d0: UnityEngine.AndroidJavaClass_TypeInfo (UnityEngine_AndroidJavaClass_c*) */);
  iVar1 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_AndroidJavaClass___ctor(iVar1,**(undefined4 **)(_UNK_00b8bc6c + 0xb8b978 /* -> 0x02b1e6dc: string "com.unity3d.player.UnityPlayer" */),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_AndroidJavaObject__GetStatic_object_
                    (iVar1,**(undefined4 **)(_UNK_00b8bc74 + 0xb8b9a4 /* -> 0x02b1e6ec: string "currentActivity" */),
                     **(undefined4 **)(_UNK_00b8bc70 + 0xb8b998 /* -> 0x02b1e6d4: MethodInfo Method$UnityEngine.AndroidJavaObject.GetStatic<AndroidJavaObject>() */));
  puVar8 = *(undefined4 **)(_UNK_00b8bc78 + 0xb8b9c4 /* -> 0x02b1df6c: object[]_TypeInfo (Il2CppClass*) */);
  iVar4 = **(int **)(*piVar7 + 0x5c);
  piVar7 = (int *)thunk_FUN_00a7d340(*puVar8,1);
  iVar2 = il2cpp_GameAnalyticsSDK_GameAnalytics__get_SettingsGA(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  auStack_25[0] = *(undefined1 *)(iVar2 + 0x116);
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b8bc7c + 0xb8b9fc /* -> 0x02b1d400 */) + 0x14),auStack_25);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar2 != 0) &&
     (iVar3 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar7 + 0x20)), iVar3 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar7[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar7[4] = iVar2;
  thunk_FUN_00a42ab8(piVar7 + 4,iVar2);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar4,**(undefined4 **)(_UNK_00b8bc80 + 0xb8ba84 /* -> 0x02b1e6e0: string "setEnabledErrorReporting" */),piVar7,0);
  iVar2 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_AndroidJavaClass___ctor(iVar2,**(undefined4 **)(_UNK_00b8bc84 + 0xb8baa8 /* -> 0x02b1e6e4: string "com.gameanalytics.sdk.GAPlatform" */),0);
  piVar7 = (int *)thunk_FUN_00a7d340(*puVar8,1);
  puVar9 = *(undefined4 **)(_UNK_00b8bc88 + 0xb8bad0 /* -> 0x02b1e6e8: string "initialize" */);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar1 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar7 + 0x20)), iVar4 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar7[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar7[4] = iVar1;
  thunk_FUN_00a42ab8(piVar7 + 4,iVar1);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic(iVar2,*puVar9,piVar7,0);
  iVar1 = **(int **)(**(int **)(_UNK_00b8bc8c + 0xb8bb4c /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */) + 0x5c);
  piVar7 = (int *)thunk_FUN_00a7d340(*puVar8,2);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((param_1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_1,*(undefined4 *)(*piVar7 + 0x20)), iVar2 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar7[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar7[4] = param_1;
  thunk_FUN_00a42ab8(piVar7 + 4,param_1);
  if ((param_2 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_2,*(undefined4 *)(*piVar7 + 0x20)), iVar2 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if ((uint)piVar7[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar7[5] = param_2;
  thunk_FUN_00a42ab8(piVar7 + 5,param_2);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic(iVar1,*puVar9,piVar7,0);
  return;
}


