// GameAnalyticsSDK_Wrapper_GA_Wrapper::addErrorEvent
// ELF VA: 0xb7d6b4  (Ghidra address 0xb8d6b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addErrorEvent
               (undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  pcVar4 = (char *)(_UNK_00b8d8e8 + 0xb8d6d4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d8ec + 0xb8d6ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d8f0 + 0xb8d6f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d8f4 + 0xb8d704));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8d8f8 + 0xb8d718);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar6 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8d8fc + 0xb8d73c),4);
  iVar7 = *(int *)(_UNK_00b8d900 + 0xb8d75c);
  uStack_24 = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_24);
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
  if ((param_2 != 0) &&
     (iVar1 = thunk_FUN_00a7e138(param_2,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar5[5] = param_2;
  thunk_FUN_00a42ab8(piVar5 + 5,param_2);
  if ((param_3 != 0) &&
     (iVar1 = thunk_FUN_00a7e138(param_3,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 3) {
    thunk_FUN_00a84e94();
  }
  piVar5[6] = param_3;
  thunk_FUN_00a42ab8(piVar5 + 6,param_3);
  uStack_25 = param_4;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_25);
  if ((iVar1 != 0) &&
     (iVar7 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 4) {
    thunk_FUN_00a84e94();
  }
  piVar5[7] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 7,iVar1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar6,**(undefined4 **)(_UNK_00b8d904 + 0xb8d8d8),piVar5,0);
  return;
}


