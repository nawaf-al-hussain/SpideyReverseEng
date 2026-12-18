// GameAnalyticsSDK_Wrapper_GA_Wrapper::setEventSubmission
// ELF VA: 0xb7e830  (Ghidra address 0xb8e830, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__setEventSubmission
               (undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  pcVar4 = (char *)(_UNK_00b8e9c4 + 0xb8e84c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e9c8 + 0xb8e860));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e9cc + 0xb8e86c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e9d0 + 0xb8e878));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8e9d4 + 0xb8e88c);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar6 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8e9d8 + 0xb8e8b0),2);
  iVar7 = *(int *)(_UNK_00b8e9dc + 0xb8e8d0);
  uStack_19 = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_19);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if (piVar5[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar5[4] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 4,iVar1);
  uStack_1a = param_2;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_1a);
  if ((iVar1 != 0) &&
     (iVar7 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar5[5] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 5,iVar1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar6,**(undefined4 **)(_UNK_00b8e9e0 + 0xb8e9b4),piVar5,0);
  return;
}


