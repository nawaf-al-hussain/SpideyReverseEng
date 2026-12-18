// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetGlobalCustomEventFields
// ELF VA: 0xb80a10  (Ghidra address 0xb90a10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x025fef28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetGlobalCustomEventFields(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  int *piVar6;
  char *pcVar7;
  undefined4 *****pppppuVar8;
  uint unaff_r7;
  undefined4 ****appppuStack_48 [3];
  undefined1 uStack_39;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  pcVar7 = (char *)(_UNK_00b90a6c + 0xb90a24);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90a70 + 0xb90a38));
    *pcVar7 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90a74 + 0xb90a4c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_1);
  pcVar7 = (char *)(_UNK_00b8c114 + 0xb8c01c);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c118 + 0xb8c030));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c11c + 0xb8c03c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c120 + 0xb8c048));
    *pcVar7 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b8c124 + 0xb8c05c);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar6 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8c128 + 0xb8c080),1);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar4 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar4,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if (piVar6[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar6[4] = iVar4;
  thunk_FUN_00a42ab8(piVar6 + 4,iVar4);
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
                     **(undefined4 **)(_UNK_00b8c12c + 0xb8c108),piVar6,1);
  uStack_24 = uStack_18;
  iStack_2c = **(int **)(_UNK_025fefec + 0x25fee14);
  if (*(char *)(_UNK_025fefe8 + 0x25fee0c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_025fee34 + _UNK_025feff0));
    return;
  }
  if (piVar6 != (int *)0x0) {
    unaff_r7 = piVar6[3];
  }
  pppppuVar8 = (undefined4 *****)0x0;
  uStack_34 = 0;
  pppppuStack_38 = (undefined4 *****)0x0;
  uStack_39 = 0;
  if (piVar6 != (int *)0x0 && unaff_r7 != 0) {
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
      il2cpp_UnityEngine_AndroidJNIHelper__CreateJNIArgArray(piVar6,pppppuVar8,unaff_r7);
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
  iVar4 = *(int *)((uint)&pppppuStack_38 | 4);
  uStack_39 = 0 < iVar4;
  if (0 < iVar4) {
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


