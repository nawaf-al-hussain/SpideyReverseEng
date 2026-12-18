// GameAnalyticsSDK_Wrapper_GA_Wrapper::EndSession
// ELF VA: 0xb807b4  (Ghidra address 0xb907b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x025fef28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__EndSession(void)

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
  
  pcVar9 = (char *)(_UNK_00b9085c + 0xb907c4);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90860 + 0xb907d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90864 + 0xb907e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90868 + 0xb907f0));
    *pcVar9 = '\x01';
  }
  iVar2 = il2cpp_GameAnalyticsSDK_State_GAState__IsManualSessionHandlingEnabled();
  if (iVar2 != 0) {
    if (*(int *)(**(int **)(_UNK_00b9086c + 0xb90810) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    pcVar9 = (char *)(_UNK_00b8ec00 + 0xb8eb10);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b8ec04 + 0xb8eb24));
      FUN_00a4122c(*(undefined4 *)(_UNK_00b8ec08 + 0xb8eb30));
      FUN_00a4122c(*(undefined4 *)(_UNK_00b8ec0c + 0xb8eb3c));
      *pcVar9 = '\x01';
    }
    piVar8 = *(int **)(_UNK_00b8ec10 + 0xb8eb50);
    iVar2 = *piVar8;
    if (*(int *)(iVar2 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar2 = *piVar8;
    }
    iVar10 = **(int **)(_UNK_00b8ec14 + 0xb8eb70);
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
                       **(undefined4 **)(_UNK_00b8ec18 + 0xb8ebf4),iVar1,1);
    uStack_24 = uStack_18;
    iStack_2c = **(int **)(_UNK_025fefec + 0x25fee14);
    if (*(char *)(_UNK_025fefe8 + 0x25fee0c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_025fee34 + _UNK_025feff0));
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
      pcVar5 = *(code **)(_UNK_025feffc + 0x25feef8);
      if (pcVar5 == (code *)0x0) {
        pcVar5 = (code *)FUN_00a411e8(_UNK_025ff000 + 0x25fef08);
        *(code **)(_UNK_025ff004 + 0x25fef18) = pcVar5;
      }
      (*pcVar5)(0);
    }
    if (**(int **)(_UNK_025ff008 + 0x25fef40) == iStack_2c) {
      return;
    }
    __stack_chk_fail();
    return;
  }
  if (*(int *)(**(int **)(_UNK_00b90870 + 0xb90834) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar3 = **(undefined4 **)(_UNK_00b90874 + 0xb90854);
  if (*(char *)(_UNK_02627430 + 0x2627324) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627338 + _UNK_02627434),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_0262743c + 0x2627358) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627440 + 0x2627374) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627388 + _UNK_02627444));
    return;
  }
  iVar2 = **(int **)(_UNK_0262743c + 0x2627358);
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
      if (piVar7[-1] == **(int **)(_UNK_02627448 + 0x26273cc)) {
        puVar4 = (undefined4 *)(iVar2 + *piVar7 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 2;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627448 + 0x26273cc),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar8,3,uVar3,puVar4[1]);
  return;
}


