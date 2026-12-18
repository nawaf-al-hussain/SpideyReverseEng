// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetEnabledEventSubmission
// ELF VA: 0xb805c0  (Ghidra address 0xb905c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetEnabledEventSubmission
               (undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 uStack_1a;
  undefined1 auStack_19 [9];
  
  pcVar7 = (char *)(_UNK_00b90620 + 0xb905d8);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90624 + 0xb905ec));
    *pcVar7 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90628 + 0xb90600) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar7 = (char *)(_UNK_00b8e9c4 + 0xb8e84c);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e9c8 + 0xb8e860));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e9cc + 0xb8e86c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e9d0 + 0xb8e878));
    *pcVar7 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00b8e9d4 + 0xb8e88c);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  iVar5 = **(int **)(iVar1 + 0x5c);
  piVar4 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8e9d8 + 0xb8e8b0),2);
  iVar6 = *(int *)(_UNK_00b8e9dc + 0xb8e8d0);
  auStack_19[0] = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x14),auStack_19);
  if (piVar4 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if (piVar4[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar4[4] = iVar1;
  thunk_FUN_00a42ab8(piVar4 + 4,iVar1);
  uStack_1a = param_2;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x14),&uStack_1a);
  if ((iVar1 != 0) &&
     (iVar6 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar4[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar4[5] = iVar1;
  thunk_FUN_00a42ab8(piVar4 + 5,iVar1);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar5,**(undefined4 **)(_UNK_00b8e9e0 + 0xb8e9b4),piVar4,0);
  return;
}


