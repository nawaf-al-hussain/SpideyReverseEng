// SuitMenu::<SwitchTab>b__61_0
// ELF VA: 0xc2e8ac  (Ghidra address 0xc3e8ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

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
  
  pcVar4 = (char *)(_UNK_00c3ea08 + 0xc3e8c0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3ea0c + 0xc3e8d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3ea10 + 0xc3e8e0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3ea14 + 0xc3e8ec));
    *pcVar4 = '\x01';
  }
  iVar5 = **(int **)(**(int **)(_UNK_00c3ea18 + 0xc3e900) + 0x5c);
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
  puVar11 = *(undefined4 **)(_UNK_00c3ea1c + 0xc3e94c);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_System_Action_object____ctor(uVar1,param_1,**(undefined4 **)(_UNK_00c3ea20 + 0xc3e968),0);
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
  pcVar4 = (char *)(_UNK_00b16e28 + 0xb16cec);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e2c + 0xb16d00),0,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e30 + 0xb16d0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e34 + 0xb16d18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e38 + 0xb16d24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b16e3c + 0xb16d30));
    *pcVar4 = '\x01';
  }
  if (*(char *)(iVar5 + 0x20) != '\0') {
    return;
  }
  iVar6 = **(int **)(**(int **)(_UNK_00b16e40 + 0xb16d50) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x11) == '\0') {
    uVar1 = **(undefined4 **)(_UNK_00b16e44 + 0xb16db4);
    puVar11 = *(undefined4 **)(_UNK_00b16e48 + 0xb16dc0);
  }
  else {
    if (*(int *)(iVar5 + 0x18) == 0) {
      il2cpp_UserRewardedAd__ErrorMessage
                (iVar5,**(undefined4 **)(_UNK_00b16e58 + 0xb16de4),
                 **(undefined4 **)(_UNK_00b16e54 + 0xb16dd8));
      pcVar4 = (char *)(_UNK_00b16c50 + 0xb16924);
      if (*pcVar4 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c54 + 0xb16938));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c58 + 0xb16944));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c5c + 0xb16950));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c60 + 0xb1695c));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c64 + 0xb16968));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c68 + 0xb16974));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c6c + 0xb16980));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c70 + 0xb1698c));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c74 + 0xb16998));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c78 + 0xb169a4));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c7c + 0xb169b0));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c80 + 0xb169bc));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b16c84 + 0xb169c8));
        *pcVar4 = '\x01';
      }
      uVar1 = *(undefined4 *)(iVar5 + 0x10);
      iVar6 = il2cpp_System_String__IsNullOrEmpty(uVar1,0);
      if (iVar6 == 0) {
        piVar8 = (int *)(iVar5 + 0x18);
        iVar6 = *piVar8;
        if (iVar6 == 0) {
          uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16c90 + 0xb16a38));
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd___ctor(uVar2,uVar1,0,0);
          *(undefined4 *)(iVar5 + 0x18) = uVar2;
          thunk_FUN_00a42ab8(piVar8,uVar2);
          iVar6 = *(int *)(iVar5 + 0x18);
          puVar11 = *(undefined4 **)(_UNK_00b16c94 + 0xb16a70);
          uVar1 = thunk_FUN_00a7e24c(*puVar11);
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16c98 + 0xb16a8c),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdLoaded(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16c9c + 0xb16ac0));
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16ca0 + 0xb16adc),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdLoadFailed(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(*puVar11);
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16ca4 + 0xb16b24),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdDisplayed(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16ca8 + 0xb16b58));
          il2cpp_System_Action_object__object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16cac + 0xb16b74),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdDisplayFailed(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b16cb0 + 0xb16ba8));
          il2cpp_System_Action_object__object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16cb4 + 0xb16bc4),0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__add_OnAdRewarded(iVar6,uVar1,0);
          iVar6 = *(int *)(iVar5 + 0x18);
          uVar1 = thunk_FUN_00a7e24c(*puVar11);
          il2cpp_System_Action_object____ctor
                    (uVar1,iVar5,**(undefined4 **)(_UNK_00b16cb8 + 0xb16c0c),0);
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
        if (*(char *)(_UNK_024858a0 + 0x2485808) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0248581c + _UNK_024858a4));
          return;
        }
        piVar8 = *(int **)(iVar6 + 0x2c);
        if (piVar8 == (int *)0x0) {
          thunk_FUN_00a84e44(*(char *)(_UNK_024858a0 + 0x2485808),0);
          return;
        }
        iVar5 = *piVar8;
        uVar3 = (uint)*(ushort *)(iVar5 + 0xb6);
        if (uVar3 != 0) {
          piVar7 = (int *)(*(int *)(iVar5 + 0x58) + 4);
          do {
            if (piVar7[-1] == **(int **)(_UNK_024858a8 + 0x2485844)) {
              puVar11 = (undefined4 *)(iVar5 + *piVar7 * 8 + 0x150);
              goto LAB_0248588c;
            }
            uVar3 = uVar3 - 1;
            piVar7 = piVar7 + 2;
          } while (uVar3 != 0);
        }
        puVar11 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_024858a8 + 0x2485844),0x12);
LAB_0248588c:
                    /* WARNING: Could not recover jumptable at 0x0248589c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar11)(piVar8,puVar11[1]);
        return;
      }
      if (*(int *)(**(int **)(_UNK_00b16c88 + 0xb169f4) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar1 = **(undefined4 **)(_UNK_00b16c8c + 0xb16a14);
      goto il2cpp_UnityEngine_Debug__LogError;
    }
    iVar6 = il2cpp_Unity_Services_LevelPlay_LevelPlayRewardedAd__IsPlacementCapped(0,0);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar5 + 0x20) = 1;
      il2cpp_UserRewardedAd__ShowLoading(1,1);
      iVar6 = il2cpp_UserRewardedAd___ShowRewardedAd_g___showAd_18_0(iVar5,0);
      if (iVar6 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
        return;
      }
      iVar10 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
      if (iVar10 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c));
        return;
      }
      if (*(char *)(_UNK_02673408 + 0x267338c) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c));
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
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
        *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar10,iVar6);
      return;
    }
    uVar1 = **(undefined4 **)(_UNK_00b16e4c + 0xb16d9c);
    puVar11 = *(undefined4 **)(_UNK_00b16e50 + 0xb16da8);
  }
  uVar2 = *puVar11;
  pcVar4 = (char *)(_UNK_00b17074 + 0xb16e7c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17078 + 0xb16e90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b1707c + 0xb16e9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17080 + 0xb16ea8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17084 + 0xb16eb4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17088 + 0xb16ec0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b1708c + 0xb16ecc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b17090 + 0xb16ed8));
    *pcVar4 = '\x01';
  }
  if (*(char *)(iVar5 + 0x21) == '\0') {
    piVar7 = *(int **)(_UNK_00b17094 + 0xb16ef8);
    piVar8 = *(int **)(_UNK_00b17098 + 0xb16f04);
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
    piVar7 = *(int **)(_UNK_00b1709c + 0xb16f6c);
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
      if (*(int *)(**(int **)(_UNK_00b170a0 + 0xb17000) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar1 = **(undefined4 **)(_UNK_00b170a4 + 0xb17020);
il2cpp_UnityEngine_Debug__LogError:
      if (*(char *)(_UNK_02627a2c + 0x2627920) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30),0);
        return;
      }
      if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954) + 0x74) == 0) {
        thunk_FUN_00a98308();
        return;
      }
      if (*(char *)(_UNK_02627a3c + 0x2627970) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40));
        return;
      }
      iVar5 = **(int **)(_UNK_02627a38 + 0x2627954);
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
          if (piVar7[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
            puVar11 = (undefined4 *)(iVar5 + *piVar7 * 8 + 0xd8);
            goto LAB_02627a10;
          }
          uVar3 = uVar3 - 1;
          piVar7 = piVar7 + 2;
        } while (uVar3 != 0);
      }
      puVar11 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627a44 + 0x26279c8),3);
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
              (iVar6,uVar2,uVar1,**(undefined4 **)(_UNK_00b170a8 + 0xb1704c),
               **(undefined4 **)(_UNK_00b170ac + 0xb17058),0,0);
  }
  return;
}


