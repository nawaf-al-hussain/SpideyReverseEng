// GameAnalyticsSDK_Wrapper_GA_Wrapper::StartSession
// ELF VA: 0xb80690  (Ghidra address 0xb90690, image base 0x10000)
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

/* WARNING: Removing unreachable block (ram,0x025fef28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__StartSession(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_r4;
  char *pcVar9;
  int iVar10;
  undefined4 *****pppppuVar11;
  uint unaff_r7;
  undefined4 ****appppuStack_48 [3];
  undefined1 uStack_39;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  pcVar9 = (char *)(_UNK_00b90738 + 0xb906a0 /* -> 0x02c1ed28 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b9073c + 0xb906b4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90740 + 0xb906c0 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90744 + 0xb906cc /* -> 0x02b1e780: string "Manual session handling is not enabled. \nPlease check the "Use manual session handling" option in the "Advanced" section of the Settings object." */));
    *pcVar9 = '\x01';
  }
  iVar2 = il2cpp_GameAnalyticsSDK_State_GAState__IsManualSessionHandlingEnabled();
  if (iVar2 != 0) {
    if (*(int *)(**(int **)(_UNK_00b90748 + 0xb906ec /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    pcVar9 = (char *)(_UNK_00b8eae4 + 0xb8e9f4 /* -> 0x02c1ed08 */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b8eae8 + 0xb8ea08 /* -> 0x02b1e6d8: MethodInfo Method$System.Array.Empty<object>() */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00b8eaec + 0xb8ea14 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */));
      FUN_00a4122c(*(undefined4 *)(_UNK_00b8eaf0 + 0xb8ea20 /* -> 0x02b1e728: string "startSession" */));
      *pcVar9 = '\x01';
    }
    piVar8 = *(int **)(_UNK_00b8eaf4 + 0xb8ea34 /* -> 0x02b1e668: GameAnalyticsSDK.Wrapper.GA_Wrapper_TypeInfo (GameAnalyticsSDK_Wrapper_GA_Wrapper_c*) */);
    iVar2 = *piVar8;
    if (*(int *)(iVar2 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar2 = *piVar8;
    }
    iVar10 = **(int **)(_UNK_00b8eaf8 + 0xb8ea54 /* -> 0x02b1e6d8: MethodInfo Method$System.Array.Empty<object>() */);
    iVar1 = *(int *)(iVar10 + 0x1c);
    iVar2 = **(int **)(iVar2 + 0x5c);
    if (iVar1 == 0) {
      FUN_00a7ad34(iVar10);
      iVar1 = *(int *)(iVar10 + 0x1c);
    }
    iVar1 = *(int *)(iVar1 + 8);
    if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
      iVar1 = FUN_00a7acd8();
    }
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = *(int *)(*(int *)(iVar10 + 0x1c) + 8);
    if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
      iVar1 = FUN_00a7acd8();
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    uStack_18 = unaff_r4;
    uVar3 = il2cpp_UnityEngine_AndroidJNIHelper__GetMethodID
                      (*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc),
                       **(undefined4 **)(_UNK_00b8eafc + 0xb8ead8 /* -> 0x02b1e728: string "startSession" */),iVar1,1);
    uStack_24 = uStack_18;
    iStack_2c = **(int **)(_UNK_025fefec + 0x25fee14 /* -> 0x02b20eb4 */);
    if (*(char *)(_UNK_025fefe8 + 0x25fee0c /* -> 0x02c2555f */) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_025fee34 + _UNK_025feff0 /* 0x00549b60 */));
      return;
    }
    if (iVar1 != 0) {
      unaff_r7 = *(uint *)(iVar1 + 0xc);
    }
    pppppuVar11 = (undefined4 *****)0x0;
    uStack_34 = 0;
    pppppuStack_38 = (undefined4 *****)0x0;
    uStack_39 = 0;
    if (iVar1 != 0 && unaff_r7 != 0) {
      if ((unaff_r7 & 0x1fffffff) != 0) {
        pppppuVar11 = appppuStack_48 + unaff_r7 * -2;
      }
      FUN_00b0638c(pppppuVar11);
      if (0x7fffffff < unaff_r7) {
        il2cpp_System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pppppuStack_38 = pppppuVar11;
      uStack_34 = unaff_r7;
      if (0 < (int)unaff_r7) {
        il2cpp_UnityEngine_AndroidJNISafe__PushLocalFrame(unaff_r7);
        il2cpp_UnityEngine_AndroidJNIHelper__CreateJNIArgArray(iVar1,pppppuVar11,unaff_r7);
      }
    }
    else {
      uStack_34 = 0;
      unaff_r7 = 0;
      pppppuStack_38 = (undefined4 *****)0x0;
    }
    appppuStack_48[2] = (undefined4 ****)&uStack_39;
    appppuStack_48[0] = (undefined4 ****)0x0;
    appppuStack_48[1] = &pppppuStack_38;
    if (*(int *)(iVar2 + 0xc) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_AndroidJNISafe__CallStaticVoidMethod
              (*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc),uVar3,pppppuVar11,unaff_r7);
    iVar2 = *(int *)((uint)&pppppuStack_38 | 4);
    uStack_39 = 0 < iVar2;
    if (0 < iVar2) {
      pcVar5 = *(code **)(_UNK_025feffc + 0x25feef8 /* -> 0x02c25278 */);
      if (pcVar5 == (code *)0x0) {
        pcVar5 = (code *)FUN_00a411e8(_UNK_025ff000 + 0x25fef08 /* -> 0x004ae237 */);
        *(code **)(_UNK_025ff004 + 0x25fef18 /* -> 0x02c25278 */) = pcVar5;
      }
      (*pcVar5)(0);
    }
    if (**(int **)(_UNK_025ff008 + 0x25fef40 /* -> 0x02b20eb4 */) == iStack_2c) {
      return;
    }
    __stack_chk_fail();
    return;
  }
  if (*(int *)(**(int **)(_UNK_00b9074c + 0xb90710 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar3 = **(undefined4 **)(_UNK_00b90750 + 0xb90730 /* -> 0x02b1e780: string "Manual session handling is not enabled. \nPlease check the "Use manual session handling" option in the "Advanced" section of the Settings object." */);
  if (*(char *)(_UNK_02627430 + 0x2627324 /* -> 0x02c25c84 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627338 + _UNK_02627434 /* 0x00505f8c */),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_0262743c + 0x2627358 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627440 + 0x2627374 /* -> 0x02c24ba0 */) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627388 + _UNK_02627444 /* 0x00505f3c */));
    return;
  }
  iVar2 = **(int **)(_UNK_0262743c + 0x2627358 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar8 = *(int **)(*(int *)(iVar2 + 0x5c) + 4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *piVar8;
  uVar6 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar7[-1] == **(int **)(_UNK_02627448 + 0x26273cc /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
        puVar4 = (undefined4 *)(iVar2 + *piVar7 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 2;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627448 + 0x26273cc /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar8,3,uVar3,puVar4[1]);
  return;
}


