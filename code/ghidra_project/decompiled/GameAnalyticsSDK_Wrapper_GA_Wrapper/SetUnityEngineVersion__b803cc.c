// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetUnityEngineVersion
// ELF VA: 0xb803cc  (Ghidra address 0xb903cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x025fef28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetUnityEngineVersion(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  int *piVar5;
  char *pcVar6;
  undefined4 *****pppppuVar7;
  uint unaff_r7;
  undefined4 ****appppuStack_48 [3];
  undefined1 uStack_39;
  undefined4 *****pppppuStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  pcVar6 = (char *)(_UNK_00b90424 + 0xb903e0);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90428 + 0xb903f4));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b9042c + 0xb90408) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar6 = (char *)(_UNK_00b8b43c + 0xb8b344);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b440 + 0xb8b358));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b444 + 0xb8b364));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b448 + 0xb8b370));
    *pcVar6 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8b44c + 0xb8b384);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8b450 + 0xb8b3a8),1);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((param_1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_1,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if (piVar5[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar5[4] = param_1;
  thunk_FUN_00a42ab8(piVar5 + 4,param_1);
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
                     **(undefined4 **)(_UNK_00b8b454 + 0xb8b430),piVar5,1);
  uStack_24 = uStack_18;
  iStack_2c = **(int **)(_UNK_025fefec + 0x25fee14);
  if (*(char *)(_UNK_025fefe8 + 0x25fee0c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_025fee34 + _UNK_025feff0));
    return;
  }
  if (piVar5 != (int *)0x0) {
    unaff_r7 = piVar5[3];
  }
  pppppuVar7 = (undefined4 *****)0x0;
  uStack_34 = 0;
  pppppuStack_38 = (undefined4 *****)0x0;
  uStack_39 = 0;
  if (piVar5 != (int *)0x0 && unaff_r7 != 0) {
    if ((unaff_r7 & 0x1fffffff) != 0) {
      pppppuVar7 = appppuStack_48 + unaff_r7 * -2;
    }
    FUN_00b0638c(pppppuVar7);
    if (0x7fffffff < unaff_r7) {
      il2cpp_System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pppppuStack_38 = pppppuVar7;
    uStack_34 = unaff_r7;
    if (0 < (int)unaff_r7) {
      il2cpp_UnityEngine_AndroidJNISafe__PushLocalFrame(unaff_r7);
      il2cpp_UnityEngine_AndroidJNIHelper__CreateJNIArgArray(piVar5,pppppuVar7,unaff_r7);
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
            (*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc),uVar3,pppppuVar7,unaff_r7);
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


