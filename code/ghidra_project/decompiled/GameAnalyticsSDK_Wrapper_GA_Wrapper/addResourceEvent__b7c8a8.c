// GameAnalyticsSDK_Wrapper_GA_Wrapper::addResourceEvent
// ELF VA: 0xb7c8a8  (Ghidra address 0xb8c8a8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addResourceEvent
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
               int param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar4 = (char *)(_UNK_00b8cbec + 0xb8c8cc);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8cbf0 + 0xb8c8e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8cbf4 + 0xb8c8f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8cbf8 + 0xb8c8fc));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8cbfc + 0xb8c910);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar6 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8cc00 + 0xb8c934),7);
  iVar7 = *(int *)(_UNK_00b8cc04 + 0xb8c954);
  uStack_2c = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_2c);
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
  uStack_30 = param_3;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x3c),&uStack_30);
  if ((iVar1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 3) {
    thunk_FUN_00a84e94();
  }
  piVar5[6] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 6,iVar1);
  if ((param_4 != 0) &&
     (iVar1 = thunk_FUN_00a7e138(param_4,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 4) {
    thunk_FUN_00a84e94();
  }
  piVar5[7] = param_4;
  thunk_FUN_00a42ab8(piVar5 + 7,param_4);
  if ((param_5 != 0) &&
     (iVar1 = thunk_FUN_00a7e138(param_5,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 5) {
    thunk_FUN_00a84e94();
  }
  piVar5[8] = param_5;
  thunk_FUN_00a42ab8(piVar5 + 8,param_5);
  if ((param_6 != 0) &&
     (iVar1 = thunk_FUN_00a7e138(param_6,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 6) {
    thunk_FUN_00a84e94();
  }
  piVar5[9] = param_6;
  thunk_FUN_00a42ab8(piVar5 + 9,param_6);
  uStack_31 = param_7;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_31);
  if ((iVar1 != 0) &&
     (iVar7 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar7 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 7) {
    thunk_FUN_00a84e94();
  }
  piVar5[10] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 10,iVar1);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar6,**(undefined4 **)(_UNK_00b8cc08 + 0xb8cbd8),piVar5,0);
  return;
}


