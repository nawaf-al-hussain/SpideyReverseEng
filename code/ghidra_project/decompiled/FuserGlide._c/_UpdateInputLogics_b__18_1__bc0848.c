// FuserGlide.<>c::<UpdateInputLogics>b__18_1
// ELF VA: 0xbc0848  (Ghidra address 0xbd0848, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserGlide.<>c) ----
//   FuserGlide.<>c+0x0  <>9
//   FuserGlide.<>c+0x4  <>9__18_2
//   FuserGlide.<>c+0x8  <>9__18_1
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

void il2cpp_FuserGlide___c___UpdateInputLogics_b__18_1(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r5;
  int *piVar9;
  int unaff_r6;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int unaff_r8;
  int *piVar13;
  int unaff_r11;
  uint in_r12;
  undefined4 in_lr;
  undefined1 uVar14;
  undefined8 uVar15;
  
  pcVar5 = (char *)(_UNK_00bd0a18 + 0xbd0858 /* -> 0x02c1eee5 */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd0a1c + 0xbd086c /* -> 0x02b1f020: System.Action<string>_TypeInfo (System_Action_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd0a20 + 0xbd0878 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd0a24 + 0xbd0884 /* -> 0x02b1f024: MethodInfo Method$FuserGlide.<>c.<UpdateInputLogics>b__18_2() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd0a28 + 0xbd0890 /* -> 0x02b1effc: FuserGlide.<>c_TypeInfo (FuserGlide___c_c*) */));
    *pcVar5 = '\x01';
  }
  iVar6 = **(int **)(**(int **)(_UNK_00bd0a2c + 0xbd08a4 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x3c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar9 = (int *)(iVar6 + 0x1c);
  *piVar9 = 0;
  thunk_FUN_00aada6c(piVar9,0);
  piVar13 = *(int **)(_UNK_00bd0a30 + 0xbd08ec /* -> 0x02b1effc: FuserGlide.<>c_TypeInfo (FuserGlide___c_c*) */);
  iVar10 = *piVar9;
  iVar1 = *piVar13;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar13;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x5c);
  iVar12 = puVar3[1];
  if (iVar12 == 0) {
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      puVar3 = *(undefined4 **)(*piVar13 + 0x5c);
    }
    uVar7 = *puVar3;
    iVar12 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bd0a34 + 0xbd0938 /* -> 0x02b1f020: System.Action<string>_TypeInfo (System_Action_string__c*) */));
    il2cpp_System_Action_object____ctor(iVar12,uVar7,**(undefined4 **)(_UNK_00bd0a38 + 0xbd0958 /* -> 0x02b1f024: MethodInfo Method$FuserGlide.<>c.<UpdateInputLogics>b__18_2() */));
    piVar13 = (int *)(*(int *)(*piVar13 + 0x5c) + 4);
    *piVar13 = iVar12;
    thunk_FUN_00aada6c(piVar13,iVar12);
  }
  iVar8 = 0;
  iVar1 = il2cpp_System_Delegate__Combine(iVar10,iVar12,0);
  if (iVar1 == 0) {
    *piVar9 = 0;
  }
  else {
    puVar3 = *(undefined4 **)(_UNK_00bd0a3c + 0xbd09a0 /* -> 0x02b1f020: System.Action<string>_TypeInfo (System_Action_string__c*) */);
    uVar7 = *puVar3;
    iVar10 = thunk_FUN_00a7e138(iVar1,uVar7);
    if (iVar10 == 0) {
      FUN_00a41868(iVar1,uVar7);
    }
    uVar7 = *puVar3;
    *piVar9 = iVar10;
    iVar8 = thunk_FUN_00a7e138(iVar1,uVar7);
    if (iVar8 == 0) {
      FUN_00a41868(iVar1,uVar7);
      iVar8 = 0;
    }
  }
  thunk_FUN_00aada6c(piVar9,iVar8);
  pcVar5 = (char *)(_UNK_00b16e28 + 0xb16cec /* -> 0x02c1e9fe */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e2c + 0xb16d00 /* -> 0x02b1d34c: AdsManager_TypeInfo (AdsManager_c*) */),0,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e30 + 0xb16d0c /* -> 0x02b1d3d0: string "You've already watched the maximum number of ads allowed for today. Please come back tomorrow." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e34 + 0xb16d18 /* -> 0x02b1d3d4: string "Ad Limit Reached" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e38 + 0xb16d24 /* -> 0x02b1d3d8: string "Something Went Wrong!" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e3c + 0xb16d30 /* -> 0x02b1d3dc: string "The ad isn’t loaded yet. Please try again in a moment." */));
    *pcVar5 = '\x01';
  }
  if (*(char *)(iVar6 + 0x20) != '\0') {
    return;
  }
  iVar1 = **(int **)(**(int **)(_UNK_00b16e40 + 0xb16d50 /* -> 0x02b1d34c: AdsManager_TypeInfo (AdsManager_c*) */) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x11) == '\0') {
    uVar7 = **(undefined4 **)(_UNK_00b16e44 + 0xb16db4 /* -> 0x02b1d3dc: string "The ad isn’t loaded yet. Please try again in a moment." */);
    puVar3 = *(undefined4 **)(_UNK_00b16e48 + 0xb16dc0 /* -> 0x02b1d3d8: string "Something Went Wrong!" */);
  }
  else {
    if (*(int *)(iVar6 + 0x18) == 0) {
      il2cpp_UserRewardedAd__ErrorMessage
                (iVar6,**(undefined4 **)(_UNK_00b16e58 + 0xb16de4 /* -> 0x02b1d3d8: string "Something Went Wrong!" */),
                 **(undefined4 **)(_UNK_00b16e54 + 0xb16dd8 /* -> 0x02b1d3dc: string "The ad isn’t loaded yet. Please try again in a moment." */));
      pcVar5 = (char *)(_UNK_00b16c50 + 0xb16924 /* -> 0x02c1e9fd */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c54 + 0xb16938 /* -> 0x02b1d3a8: System.Action<LevelPlayAdError>_TypeInfo (System_Action_LevelPlayAdError__c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c58 + 0xb16944 /* -> 0x02b1d3ac: System.Action<LevelPlayAdInfo>_TypeInfo (System_Action_LevelPlayAdInfo__c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c5c + 0xb16950 /* -> 0x02b1d440: System.Action<LevelPlayAdInfo, LevelPlayReward>_TypeInfo (System_Action_LevelPlayAdInfo__LevelPlayReward__c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c60 + 0xb1695c /* -> 0x02b1d3b0: System.Action<LevelPlayAdInfo, LevelPlayAdError>_TypeInfo (System_Action_LevelPlayAdInfo__LevelPlayAdError__c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c64 + 0xb16968 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c68 + 0xb16974 /* -> 0x02b1d444: Unity.Services.LevelPlay.LevelPlayRewardedAd_TypeInfo (Unity_Services_LevelPlay_LevelPlayRewardedAd_c*) */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c6c + 0xb16980 /* -> 0x02b1d448: MethodInfo Method$UserRewardedAd.OnAdClosed() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c70 + 0xb1698c /* -> 0x02b1d44c: MethodInfo Method$UserRewardedAd.OnAdDisplayFailed() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c74 + 0xb16998 /* -> 0x02b1d450: MethodInfo Method$UserRewardedAd.OnAdDisplayed() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c78 + 0xb169a4 /* -> 0x02b1d454: MethodInfo Method$UserRewardedAd.OnAdLoadFailed() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c7c + 0xb169b0 /* -> 0x02b1d458: MethodInfo Method$UserRewardedAd.OnAdLoaded() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c80 + 0xb169bc /* -> 0x02b1d45c: MethodInfo Method$UserRewardedAd.OnAdRewarded() */));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c84 + 0xb169c8 /* -> 0x02b1d460: string "Rewarded Ad Unit ID is null or empty" */));
        *pcVar5 = '\x01';
      }
      uVar7 = *(undefined4 *)(iVar6 + 0x10);
      iVar1 = il2cpp_System_String__IsNullOrEmpty(uVar7,0);
      if (iVar1 == 0) {
        piVar9 = (int *)(iVar6 + 0x18);
        iVar1 = *piVar9;
        if (iVar1 == 0) {
          uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16c90 + 0xb16a38 /* -> 0x02b1d444: Unity.Services.LevelPlay.LevelPlayRewardedAd_TypeInfo (Unity_Services_LevelPlay_LevelPlayRewardedAd_c*) */));
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd___ctor(uVar2,uVar7,0,0);
          *(undefined4 *)(iVar6 + 0x18) = uVar2;
          thunk_FUN_00aada6c(piVar9,uVar2);
          iVar1 = *(int *)(iVar6 + 0x18);
          puVar3 = *(undefined4 **)(_UNK_00b16c94 + 0xb16a70 /* -> 0x02b1d3ac: System.Action<LevelPlayAdInfo>_TypeInfo (System_Action_LevelPlayAdInfo__c*) */);
          uVar7 = thunk_FUN_00a7e24c(*puVar3);
          il2cpp_System_Action_object____ctor
                    (uVar7,iVar6,**(undefined4 **)(_UNK_00b16c98 + 0xb16a8c /* -> 0x02b1d458: MethodInfo Method$UserRewardedAd.OnAdLoaded() */),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdLoaded(iVar1,uVar7,0);
          iVar1 = *(int *)(iVar6 + 0x18);
          uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16c9c + 0xb16ac0 /* -> 0x02b1d3a8: System.Action<LevelPlayAdError>_TypeInfo (System_Action_LevelPlayAdError__c*) */));
          il2cpp_System_Action_object____ctor
                    (uVar7,iVar6,**(undefined4 **)(_UNK_00b16ca0 + 0xb16adc /* -> 0x02b1d454: MethodInfo Method$UserRewardedAd.OnAdLoadFailed() */),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdLoadFailed(iVar1,uVar7,0);
          iVar1 = *(int *)(iVar6 + 0x18);
          uVar7 = thunk_FUN_00a7e24c(*puVar3);
          il2cpp_System_Action_object____ctor
                    (uVar7,iVar6,**(undefined4 **)(_UNK_00b16ca4 + 0xb16b24 /* -> 0x02b1d450: MethodInfo Method$UserRewardedAd.OnAdDisplayed() */),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdDisplayed(iVar1,uVar7,0);
          iVar1 = *(int *)(iVar6 + 0x18);
          uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16ca8 + 0xb16b58 /* -> 0x02b1d3b0: System.Action<LevelPlayAdInfo, LevelPlayAdError>_TypeInfo (System_Action_LevelPlayAdInfo__LevelPlayAdError__c*) */));
          il2cpp_System_Action_object__object____ctor
                    (uVar7,iVar6,**(undefined4 **)(_UNK_00b16cac + 0xb16b74 /* -> 0x02b1d44c: MethodInfo Method$UserRewardedAd.OnAdDisplayFailed() */),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdDisplayFailed(iVar1,uVar7,0);
          iVar1 = *(int *)(iVar6 + 0x18);
          uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16cb0 + 0xb16ba8 /* -> 0x02b1d440: System.Action<LevelPlayAdInfo, LevelPlayReward>_TypeInfo (System_Action_LevelPlayAdInfo__LevelPlayReward__c*) */));
          il2cpp_System_Action_object__object____ctor
                    (uVar7,iVar6,**(undefined4 **)(_UNK_00b16cb4 + 0xb16bc4 /* -> 0x02b1d45c: MethodInfo Method$UserRewardedAd.OnAdRewarded() */),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdRewarded(iVar1,uVar7,0);
          iVar1 = *(int *)(iVar6 + 0x18);
          uVar7 = thunk_FUN_00a7e24c(*puVar3);
          il2cpp_System_Action_object____ctor
                    (uVar7,iVar6,**(undefined4 **)(_UNK_00b16cb8 + 0xb16c0c /* -> 0x02b1d448: MethodInfo Method$UserRewardedAd.OnAdClosed() */),0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdClosed(iVar1,uVar7,0);
          iVar1 = *piVar9;
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
            iVar1 = 0;
          }
        }
        pcVar5 = (char *)(_UNK_024858a0 + 0x2485808 /* -> 0x02c248d7 */);
        if (*pcVar5 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_024858a4 + 0x248581c /* -> 0x02b3562c: Unity.Services.LevelPlay.IPlatformRewardedAd_TypeInfo (Unity_Services_LevelPlay_IPlatformRewardedAd_c*) */),0);
          *pcVar5 = '\x01';
        }
        piVar9 = *(int **)(iVar1 + 0x2c);
        if (piVar9 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *piVar9;
        uVar4 = (uint)*(ushort *)(iVar6 + 0xb6);
        if (uVar4 != 0) {
          piVar13 = (int *)(*(int *)(iVar6 + 0x58) + 4);
          do {
            if (piVar13[-1] == **(int **)(_UNK_024858a8 + 0x2485844 /* -> 0x02b3562c: Unity.Services.LevelPlay.IPlatformRewardedAd_TypeInfo (Unity_Services_LevelPlay_IPlatformRewardedAd_c*) */)) {
              puVar3 = (undefined4 *)(iVar6 + *piVar13 * 8 + 0x150);
              goto LAB_0248588c;
            }
            uVar4 = uVar4 - 1;
            piVar13 = piVar13 + 2;
          } while (uVar4 != 0);
        }
        puVar3 = (undefined4 *)FUN_00a7b0a8(piVar9,**(int **)(_UNK_024858a8 + 0x2485844 /* -> 0x02b3562c: Unity.Services.LevelPlay.IPlatformRewardedAd_TypeInfo (Unity_Services_LevelPlay_IPlatformRewardedAd_c*) */),0x12);
LAB_0248588c:
                    /* WARNING: Could not recover jumptable at 0x0248589c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar3)(piVar9,puVar3[1]);
        return;
      }
      if (*(int *)(**(int **)(_UNK_00b16c88 + 0xb169f4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar7 = **(undefined4 **)(_UNK_00b16c8c + 0xb16a14 /* -> 0x02b1d460: string "Rewarded Ad Unit ID is null or empty" */);
      goto il2cpp_UnityEngine_Debug__LogError;
    }
    iVar1 = il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__IsPlacementCapped(0,0);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar6 + 0x20) = 1;
      il2cpp_UserRewardedAd__ShowLoading(1,1);
      iVar1 = il2cpp_UserRewardedAd___ShowRewardedAd_g___showAd_18_0(iVar6,0);
      uVar15 = CONCAT44(iVar1,iVar6);
      uVar14 = iVar1 == 0;
      if ((bool)uVar14) {
        thunk_FUN_00aa1508(*(undefined4 *)(iRam02673360 + 0x26732ec),0,0);
        unaff_r4 = thunk_FUN_00a7e24c();
        uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam02673364 + 0x2673300));
        il2cpp_System_NullReferenceException___ctor(unaff_r4,uVar7,0);
      }
      else {
        iVar1 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
        uVar14 = iVar1 == 0;
        if (!(bool)uVar14) goto il2cpp_UnityEngine_MonoBehaviour__StartCoroutineManaged2;
        thunk_FUN_00aa1508(*(undefined4 *)(iRam0267336c + 0x2673320));
        unaff_r4 = thunk_FUN_00a7e24c();
        uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam02673370 + 0x2673334));
        il2cpp_System_ArgumentException___ctor(unaff_r4,uVar7,0);
        unaff_r5 = iVar6;
      }
      uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam02673368 + 0x2673350));
      FUN_00a41360(unaff_r4,uVar7);
      in_lr = 0x2673360;
      uVar15 = FUN_00a411d4();
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      if ((bool)uVar14) {
        register0x00000054 =
             (BADSPACEBASE *)
             (unaff_r8 * (unaff_r11 + -(unaff_r8 >> 0x1f)) + unaff_r11 * 2 + -(unaff_r8 >> 0x1f));
        unaff_r6 = (int)register0x00000054 - (in_r12 >> 6);
      }
il2cpp_UnityEngine_MonoBehaviour__StartCoroutineManaged2:
      iVar6 = (int)uVar15;
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(int *)((int)register0x00000054 + -8) = unaff_r6;
      *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
      pcVar5 = (char *)(_UNK_02673408 + 0x267338c /* -> 0x02c2670f */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_0267340c + 0x26733a0 /* -> 0x02b3964c: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<MonoBehaviour>() */));
        *pcVar5 = '\x01';
      }
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar6 + 8);
      if (iVar1 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar6,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
        *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,(int)((ulonglong)uVar15 >> 0x20));
      return;
    }
    uVar7 = **(undefined4 **)(_UNK_00b16e4c + 0xb16d9c /* -> 0x02b1d3d0: string "You've already watched the maximum number of ads allowed for today. Please come back tomorrow." */);
    puVar3 = *(undefined4 **)(_UNK_00b16e50 + 0xb16da8 /* -> 0x02b1d3d4: string "Ad Limit Reached" */);
  }
  uVar2 = *puVar3;
  pcVar5 = (char *)(_UNK_00b17074 + 0xb16e7c /* -> 0x02c1e9ff */);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17078 + 0xb16e90 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b1707c + 0xb16e9c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17080 + 0xb16ea8 /* -> 0x02b1d3e4: MainMenuManager_TypeInfo (MainMenuManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17084 + 0xb16eb4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17088 + 0xb16ec0 /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b1708c + 0xb16ecc /* -> 0x02b1d3ec: string "No way to access MessageBox" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17090 + 0xb16ed8 /* -> 0x02b1d30c: string "" */));
    *pcVar5 = '\x01';
  }
  if (*(char *)(iVar6 + 0x21) == '\0') {
    piVar13 = *(int **)(_UNK_00b17094 + 0xb16ef8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
    piVar9 = *(int **)(_UNK_00b17098 + 0xb16f04 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    uVar11 = **(undefined4 **)(*piVar13 + 0x5c);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = 0;
    iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar11,0,0);
    if (iVar6 != 0) {
      iVar6 = **(int **)(*piVar13 + 0x5c);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_GameManager__CreateMessageBox(iVar6,0);
    }
    piVar13 = *(int **)(_UNK_00b1709c + 0xb16f6c /* -> 0x02b1d3e4: MainMenuManager_TypeInfo (MainMenuManager_c*) */);
    uVar11 = **(undefined4 **)(*piVar13 + 0x5c);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar11,0,0);
    if (iVar6 != 0) {
      iVar6 = **(int **)(*piVar13 + 0x5c);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_MainMenuManager__CreateMessageBox(iVar6,0);
    }
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
    if (iVar6 != 0) {
      if (*(int *)(**(int **)(_UNK_00b170a0 + 0xb17000 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar7 = **(undefined4 **)(_UNK_00b170a4 + 0xb17020 /* -> 0x02b1d3ec: string "No way to access MessageBox" */);
il2cpp_UnityEngine_Debug__LogError:
      pcVar5 = (char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_02627a30 + 0x2627934 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */),0);
        FUN_00a4122c(*(undefined4 *)(_UNK_02627a34 + 0x2627940 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */));
        *pcVar5 = '\x01';
      }
      piVar9 = *(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      pcVar5 = (char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_02627a40 + 0x2627984 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
        *pcVar5 = '\x01';
      }
      iVar6 = *piVar9;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar9;
      }
      piVar9 = *(int **)(*(int *)(iVar6 + 0x5c) + 4);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *piVar9;
      uVar4 = (uint)*(ushort *)(iVar6 + 0xb6);
      if (uVar4 != 0) {
        piVar13 = (int *)(*(int *)(iVar6 + 0x58) + 4);
        do {
          if (piVar13[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
            puVar3 = (undefined4 *)(iVar6 + *piVar13 * 8 + 0xd8);
            goto LAB_02627a10;
          }
          uVar4 = uVar4 - 1;
          piVar13 = piVar13 + 2;
        } while (uVar4 != 0);
      }
      puVar3 = (undefined4 *)FUN_00a7b0a8(piVar9,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(piVar9,0,uVar7,puVar3[1]);
      return;
    }
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar1,uVar2,uVar7,**(undefined4 **)(_UNK_00b170a8 + 0xb1704c /* -> 0x02b1d3e8: string "Okay" */),
               **(undefined4 **)(_UNK_00b170ac + 0xb17058 /* -> 0x02b1d30c: string "" */),0,0);
  }
  return;
}


