// GameAnalyticsSDK_Wrapper_GA_Wrapper::gameAnalyticsStartSession
// ELF VA: 0xb7e9e4  (Ghidra address 0xb8e9e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x025fef28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__gameAnalyticsStartSession(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 *****pppppuVar8;
  uint unaff_r7;
  undefined4 ****appppuStack_48 [3];
  undefined1 uStack_39;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  pcVar5 = (char *)(_UNK_00b8eae4 + 0xb8e9f4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eae8 + 0xb8ea08));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eaec + 0xb8ea14));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8eaf0 + 0xb8ea20));
    *pcVar5 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b8eaf4 + 0xb8ea34);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  iVar7 = **(int **)(_UNK_00b8eaf8 + 0xb8ea54);
  iVar2 = *(int *)(iVar7 + 0x1c);
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar2 == 0) {
    FUN_00a7ad34(iVar7);
    iVar2 = *(int *)(iVar7 + 0x1c);
  }
  iVar2 = *(int *)(iVar2 + 8);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8();
  }
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = *(int *)(*(int *)(iVar7 + 0x1c) + 8);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8();
  }
  iVar2 = **(int **)(iVar2 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uStack_18 = unaff_r4;
  uVar3 = il2cpp_UnityEngine_AndroidJNIHelper__GetMethodID
                    (*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc),
                     **(undefined4 **)(_UNK_00b8eafc + 0xb8ead8),iVar2,1);
  uStack_24 = uStack_18;
  iStack_2c = **(int **)(_UNK_025fefec + 0x25fee14);
  if (*(char *)(_UNK_025fefe8 + 0x25fee0c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_025fee34 + _UNK_025feff0));
    return;
  }
  if (iVar2 != 0) {
    unaff_r7 = *(uint *)(iVar2 + 0xc);
  }
  pppppuVar8 = (undefined4 *****)0x0;
  uStack_34 = 0;
  pppppuStack_38 = (undefined4 *****)0x0;
  uStack_39 = 0;
  if (iVar2 != 0 && unaff_r7 != 0) {
    if ((unaff_r7 & 0x1fffffff) != 0) {
      pppppuVar8 = appppuStack_48 + unaff_r7 * -2;
    }
    FUN_00b0638c(pppppuVar8);
    if (0x7fffffff < unaff_r7) {
      il2cpp_System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pppppuStack_38 = pppppuVar8;
    uStack_34 = unaff_r7;
    if (0 < (int)unaff_r7) {
      il2cpp_UnityEngine_AndroidJNISafe__PushLocalFrame(unaff_r7);
      il2cpp_UnityEngine_AndroidJNIHelper__CreateJNIArgArray(iVar2,pppppuVar8,unaff_r7);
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
  if (*(int *)(iVar1 + 0xc) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_AndroidJNISafe__CallStaticVoidMethod
            (*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc),uVar3,pppppuVar8,unaff_r7);
  iVar1 = *(int *)((uint)&pppppuStack_38 | 4);
  uStack_39 = 0 < iVar1;
  if (0 < iVar1) {
    pcVar4 = *(code **)(_UNK_025feffc + 0x25feef8);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = (code *)FUN_00a411e8(_UNK_025ff000 + 0x25fef08);
      *(code **)(_UNK_025ff004 + 0x25fef18) = pcVar4;
    }
    (*pcVar4)(0);
  }
  if (**(int **)(_UNK_025ff008 + 0x25fef40) == iStack_2c) {
    return;
  }
  __stack_chk_fail();
  return;
}


