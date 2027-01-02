// SuitMenu::<SwitchTab>b__61_0
// ELF VA: 0xc2e8ac  (Ghidra address 0xc3e8ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (SuitMenu) ----
//   SuitMenu+0x10  _pauseMenu
//   SuitMenu+0x14  _home
//   SuitMenu+0x18  _tabs
//   SuitMenu+0x1c  _abilityTab
//   SuitMenu+0x20  _suitName
//   SuitMenu+0x24  _renderer
//   SuitMenu+0x28  _suitRendererContainer
//   SuitMenu+0x2c  _currentTab
//   SuitMenu+0x30  _mainSuit
//   SuitMenu+0x34  _previewSuit
//   SuitMenu+0x38  _hologramSuit
//   SuitMenu+0x3c  _container
//   SuitMenu+0x40  _prefab
//   SuitMenu+0x44  _equipEffect
//   SuitMenu+0x48  EquipButton
//   SuitMenu+0x4c  _equipButtonTxt
//   SuitMenu+0x50  _equipLocked
//   SuitMenu+0x54  AbilityButton
//   SuitMenu+0x58  _abilityPreview
//   SuitMenu+0x5c  _abilityTitle
//   SuitMenu+0x60  _abilityDescription
//   SuitMenu+0x64  AbilityEquipButton
//   SuitMenu+0x68  _SuitNameTxt
//   SuitMenu+0x6c  _SuitDescriptionTxt
//   SuitMenu+0x70  _deleteButton
//   SuitMenu+0x74  _suitNameSlider
//   SuitMenu+0x78  adWatched
//   SuitMenu+0x7c  _suitInstances
//   SuitMenu+0x80  _suitInstancesOutlines
//   SuitMenu+0x84  _suits
//   SuitMenu+0x88  _NonSelectedColor
//   SuitMenu+0x98  _SelectedColor
//   SuitMenu+0xa8  currentSuit
//   SuitMenu+0x0  IS_SUIT_STUDIO_SKIN
//   SuitMenu+0xac  _suitStudioPrefab
//   SuitMenu+0xb0  _noSuitsText
//   SuitMenu+0xb4  ss_currentSuit
//   SuitMenu+0xb8  ss_suitPath
//   SuitMenu+0xbc  ss_thumbnailPath
//   SuitMenu+0xc0  ss_suitAccessoriesPath
//   SuitMenu+0xc4  ss_suitList
//   SuitMenu+0xc8  ss_suitAccessoriesList
//   SuitMenu+0xcc  ss_suitAccessoriesData
//   SuitMenu+0xd0  ss_instances
//   SuitMenu+0xd4  ss_current
//   SuitMenu+0xd8  ss_current_name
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

void il2cpp_SuitMenu___SwitchTab_b__61_0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  
  pcVar4 = (char *)(_UNK_00c3ea08 + 0xc3e8c0 /* -> 0x02c1f15d */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3ea0c + 0xc3e8d4 /* -> 0x02b1f020: System.Action<string>_TypeInfo (System_Action_string__c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3ea10 + 0xc3e8e0 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3ea14 + 0xc3e8ec /* -> 0x02b1fd0c: MethodInfo Method$SuitMenu.<SwitchTab>b__61_1() */));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c3ea18 + 0xc3e900 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */) + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar5 + 0x3c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = 0;
  piVar8 = (int *)(iVar5 + 0x1c);
  *piVar8 = 0;
  thunk_FUN_00a42ab8(piVar8,0);
  iVar6 = *piVar8;
  puVar11 = *(undefined4 **)(_UNK_00c3ea1c + 0xc3e94c /* -> 0x02b1f020: System.Action<string>_TypeInfo (System_Action_string__c*) */);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_System_Action_object____ctor(uVar1,param_1,**(undefined4 **)(_UNK_00c3ea20 + 0xc3e968 /* -> 0x02b1fd0c: MethodInfo Method$SuitMenu.<SwitchTab>b__61_1() */),0);
  iVar6 = il2cpp_System_Delegate__Combine(iVar6,uVar1,0);
  if (iVar6 == 0) {
    *piVar8 = 0;
  }
  else {
    uVar1 = *puVar11;
    iVar10 = thunk_FUN_00a7e138(iVar6,uVar1);
    if (iVar10 == 0) {
      FUN_00a41868(iVar6,uVar1);
    }
    uVar1 = *puVar11;
    *piVar8 = iVar10;
    iVar10 = thunk_FUN_00a7e138(iVar6,uVar1);
    if (iVar10 == 0) {
      FUN_00a41868(iVar6,uVar1);
      iVar10 = 0;
    }
  }
  thunk_FUN_00a42ab8(piVar8,iVar10);
  pcVar4 = (char *)(_UNK_00b16e28 + 0xb16cec /* -> 0x02c1e9fe */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e2c + 0xb16d00 /* -> 0x02b1d34c: AdsManager_TypeInfo (AdsManager_c*) */),0,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e30 + 0xb16d0c /* -> 0x02b1d3d0: string "You've already watched the maximum number of ads allowed for today. Please come back tomorrow." */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e34 + 0xb16d18 /* -> 0x02b1d3d4: string "Ad Limit Reached" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e38 + 0xb16d24 /* -> 0x02b1d3d8: string "Something Went Wrong!" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e3c + 0xb16d30 /* -> 0x02b1d3dc: string "The ad isn’t loaded yet. Please try again in a moment." */));
    *pcVar4 = '\x01';
  }
  if (*(char *)(iVar5 + 0x20) != '\0') {
    return;
  }
  iVar6 = **(int **)(**(int **)(_UNK_00b16e40 + 0xb16d50 /* -> 0x02b1d34c: AdsManager_TypeInfo (AdsManager_c*) */) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x11) == '\0') {
    uVar1 = **(undefined4 **)(_UNK_00b16e44 + 0xb16db4 /* -> 0x02b1d3dc: string "The ad isn’t loaded yet. Please try again in a moment." */);
    puVar11 = *(undefined4 **)(_UNK_00b16e48 + 0xb16dc0 /* -> 0x02b1d3d8: string "Something Went Wrong!" */);
  }
  else {
    if (*(int *)(iVar5 + 0x18) == 0) {
      il2cpp_UserRewardedAd__ErrorMessage
                (iVar5,**(undefined4 **)(_UNK_00b16e58 + 0xb16de4 /* -> 0x02b1d3d8: string "Something Went Wrong!" */),
                 **(undefined4 **)(_UNK_00b16e54 + 0xb16dd8 /* -> 0x02b1d3dc: string "The ad isn’t loaded yet. Please try again in a moment." */));
      pcVar4 = (char *)(_UNK_00b16c50 + 0xb16924 /* -> 0x02c1e9fd */);
      if (*pcVar4 == '\0') {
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
        *pcVar4 = '\x01';
      }
      uVar1 = *(undefined4 *)(iVar5 + 0x10);
      iVar6 = il2cpp_System_String__IsNullOrEmpty(uVar1,0);
      if (iVar6 == 0) {
        piVar8 = (int *)(iVar5 + 0x18);
        iVar6 = *piVar8;
        if (iVar6 == 0) {
          uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16c90 + 0xb16a38 /* -> 0x02b1d444: Unity.Services.LevelPlay.LevelPlayRewardedAd_TypeInfo (Unity_Services_LevelPlay_LevelPlayRewardedAd_c*) */));
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd___ctor(uVar2,uVar1,0,0);
          *(undefined4 *)(iVar5 + 0x18) = uVar2;
          thunk_FUN_00a42ab8(piVar8,uVar2);
          iVar6 = *(int *)(iVar5 + 0x18);
          puVar11 = *(undefined4 **)(_UNK_00b16c94 + 0xb16a70 /* -> 0x02b1d3ac: System.Action<LevelPlayAdInfo>_TypeInfo (System_Action_LevelPlayAdInfo__c*) */);
          uVar1 = thunk_FUN_00a7e24c(*puVar11);
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16c98 + 0xb16a8c /* -> 0x02b1d458: MethodInfo Method$UserRewardedAd.OnAdLoaded() */),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdLoaded(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16c9c + 0xb16ac0 /* -> 0x02b1d3a8: System.Action<LevelPlayAdError>_TypeInfo (System_Action_LevelPlayAdError__c*) */));
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16ca0 + 0xb16adc /* -> 0x02b1d454: MethodInfo Method$UserRewardedAd.OnAdLoadFailed() */),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdLoadFailed(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(*puVar11);
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16ca4 + 0xb16b24 /* -> 0x02b1d450: MethodInfo Method$UserRewardedAd.OnAdDisplayed() */),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdDisplayed(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16ca8 + 0xb16b58 /* -> 0x02b1d3b0: System.Action<LevelPlayAdInfo, LevelPlayAdError>_TypeInfo (System_Action_LevelPlayAdInfo__LevelPlayAdError__c*) */));
          il2cpp_System_Action_object__object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16cac + 0xb16b74 /* -> 0x02b1d44c: MethodInfo Method$UserRewardedAd.OnAdDisplayFailed() */),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdDisplayFailed(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16cb0 + 0xb16ba8 /* -> 0x02b1d440: System.Action<LevelPlayAdInfo, LevelPlayReward>_TypeInfo (System_Action_LevelPlayAdInfo__LevelPlayReward__c*) */));
          il2cpp_System_Action_object__object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16cb4 + 0xb16bc4 /* -> 0x02b1d45c: MethodInfo Method$UserRewardedAd.OnAdRewarded() */),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdRewarded(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(*puVar11);
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16cb8 + 0xb16c0c /* -> 0x02b1d448: MethodInfo Method$UserRewardedAd.OnAdClosed() */),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdClosed(iVar6,uVar1,0);
          iVar6 = *piVar8;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
            iVar6 = 0;
          }
        }
        if (*(char *)(_UNK_024858a0 + 0x2485808 /* -> 0x02c248d7 */) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0248581c + _UNK_024858a4 /* 0x006bfe10 */));
          return;
        }
        piVar8 = *(int **)(iVar6 + 0x2c);
        if (piVar8 == (int *)0x0) {
          thunk_FUN_00a84e44(*(char *)(_UNK_024858a0 + 0x2485808 /* -> 0x02c248d7 */),0);
          return;
        }
        iVar5 = *piVar8;
        uVar3 = (uint)*(ushort *)(iVar5 + 0xb6);
        if (uVar3 != 0) {
          piVar7 = (int *)(*(int *)(iVar5 + 0x58) + 4);
          do {
            if (piVar7[-1] == **(int **)(_UNK_024858a8 + 0x2485844 /* -> 0x02b3562c: Unity.Services.LevelPlay.IPlatformRewardedAd_TypeInfo (Unity_Services_LevelPlay_IPlatformRewardedAd_c*) */)) {
              puVar11 = (undefined4 *)(iVar5 + *piVar7 * 8 + 0x150);
              goto LAB_0248588c;
            }
            uVar3 = uVar3 - 1;
            piVar7 = piVar7 + 2;
          } while (uVar3 != 0);
        }
        puVar11 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_024858a8 + 0x2485844 /* -> 0x02b3562c: Unity.Services.LevelPlay.IPlatformRewardedAd_TypeInfo (Unity_Services_LevelPlay_IPlatformRewardedAd_c*) */),0x12);
LAB_0248588c:
                    /* WARNING: Could not recover jumptable at 0x0248589c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar11)(piVar8,puVar11[1]);
        return;
      }
      if (*(int *)(**(int **)(_UNK_00b16c88 + 0xb169f4 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar1 = **(undefined4 **)(_UNK_00b16c8c + 0xb16a14 /* -> 0x02b1d460: string "Rewarded Ad Unit ID is null or empty" */);
      goto il2cpp_UnityEngine_Debug__LogError;
    }
    iVar6 = il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__IsPlacementCapped(0,0);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar5 + 0x20) = 1;
      il2cpp_UserRewardedAd__ShowLoading(1,1);
      iVar6 = il2cpp_UserRewardedAd___ShowRewardedAd_g___showAd_18_0(iVar5,0);
      if (iVar6 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360 /* 0x004bdfc8 */),0,0);
        return;
      }
      iVar10 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
      if (iVar10 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c /* 0x004bdd98 */));
        return;
      }
      if (*(char *)(_UNK_02673408 + 0x267338c /* -> 0x02c2670f */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c /* 0x004d62ac */));
        return;
      }
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar10 = *(int *)(iVar5 + 8);
      if (iVar10 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar5,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8 /* -> 0x02c26748 */);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8 /* -> 0x004b058a */);
        *(code **)(_UNK_02673418 + 0x26733f8 /* -> 0x02c26748 */) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar10,iVar6);
      return;
    }
    uVar1 = **(undefined4 **)(_UNK_00b16e4c + 0xb16d9c /* -> 0x02b1d3d0: string "You've already watched the maximum number of ads allowed for today. Please come back tomorrow." */);
    puVar11 = *(undefined4 **)(_UNK_00b16e50 + 0xb16da8 /* -> 0x02b1d3d4: string "Ad Limit Reached" */);
  }
  uVar2 = *puVar11;
  pcVar4 = (char *)(_UNK_00b17074 + 0xb16e7c /* -> 0x02c1e9ff */);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17078 + 0xb16e90 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b1707c + 0xb16e9c /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17080 + 0xb16ea8 /* -> 0x02b1d3e4: MainMenuManager_TypeInfo (MainMenuManager_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17084 + 0xb16eb4 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17088 + 0xb16ec0 /* -> 0x02b1d3e8: string "Okay" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b1708c + 0xb16ecc /* -> 0x02b1d3ec: string "No way to access MessageBox" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17090 + 0xb16ed8 /* -> 0x02b1d30c: string "" */));
    *pcVar4 = '\x01';
  }
  if (*(char *)(iVar5 + 0x21) == '\0') {
    piVar7 = *(int **)(_UNK_00b17094 + 0xb16ef8 /* -> 0x02b1d3e0: GameManager_TypeInfo (GameManager_c*) */);
    piVar8 = *(int **)(_UNK_00b17098 + 0xb16f04 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
    uVar9 = **(undefined4 **)(*piVar7 + 0x5c);
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = 0;
    iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar5 != 0) {
      iVar5 = **(int **)(*piVar7 + 0x5c);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_GameManager__CreateMessageBox(iVar5,0);
    }
    piVar7 = *(int **)(_UNK_00b1709c + 0xb16f6c /* -> 0x02b1d3e4: MainMenuManager_TypeInfo (MainMenuManager_c*) */);
    uVar9 = **(undefined4 **)(*piVar7 + 0x5c);
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar5 != 0) {
      iVar5 = **(int **)(*piVar7 + 0x5c);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_MainMenuManager__CreateMessageBox(iVar5,0);
    }
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_UnityEngine_Object__op_Equality(iVar6,0,0);
    if (iVar5 != 0) {
      if (*(int *)(**(int **)(_UNK_00b170a0 + 0xb17000 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar1 = **(undefined4 **)(_UNK_00b170a4 + 0xb17020 /* -> 0x02b1d3ec: string "No way to access MessageBox" */);
il2cpp_UnityEngine_Debug__LogError:
      if (*(char *)(_UNK_02627a2c + 0x2627920 /* -> 0x02c25c87 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30 /* 0x00505990 */),0);
        return;
      }
      if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      if (*(char *)(_UNK_02627a3c + 0x2627970 /* -> 0x02c24ba0 */) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40 /* 0x00505940 */));
        return;
      }
      iVar5 = **(int **)(_UNK_02627a38 + 0x2627954 /* -> 0x02b1d2c4: UnityEngine.Debug_TypeInfo (UnityEngine_Debug_c*) */);
      if (*(int *)(iVar5 + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      piVar8 = *(int **)(*(int *)(iVar5 + 0x5c) + 4);
      if (piVar8 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar5 = *piVar8;
      uVar3 = (uint)*(ushort *)(iVar5 + 0xb6);
      if (uVar3 != 0) {
        piVar7 = (int *)(*(int *)(iVar5 + 0x58) + 4);
        do {
          if (piVar7[-1] == **(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */)) {
            puVar11 = (undefined4 *)(iVar5 + *piVar7 * 8 + 0xd8);
            goto LAB_02627a10;
          }
          uVar3 = uVar3 - 1;
          piVar7 = piVar7 + 2;
        } while (uVar3 != 0);
      }
      puVar11 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627a44 + 0x26279c8 /* -> 0x02b363f8: UnityEngine.ILogger_TypeInfo (UnityEngine_ILogger_c*) */),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar11)(piVar8,0,uVar1,puVar11[1]);
      return;
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar6,uVar2,uVar1,**(undefined4 **)(_UNK_00b170a8 + 0xb1704c /* -> 0x02b1d3e8: string "Okay" */),
               **(undefined4 **)(_UNK_00b170ac + 0xb17058 /* -> 0x02b1d30c: string "" */),0,0);
  }
  return;
}


