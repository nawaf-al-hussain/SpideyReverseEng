// GameAnalyticsSDK_Wrapper_GA_Wrapper::addDesignEventWithValue
// ELF VA: 0xb7d450  (Ghidra address 0xb8d450, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addDesignEventWithValue
               (int param_1,float param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined1 uStack_31;
  double dStack_30;
  
  pcVar5 = (char *)(_UNK_00b8d694 + 0xb8d474);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d698 + 0xb8d48c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d69c + 0xb8d498));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d6a0 + 0xb8d4a4));
    *pcVar5 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b8d6a4 + 0xb8d4b8);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar6 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8d6a8 + 0xb8d4dc),4);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((param_1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_1,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if (piVar6[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar6[4] = param_1;
  thunk_FUN_00a42ab8(piVar6 + 4,param_1);
  dStack_30 = (double)param_2;
  iVar7 = *(int *)(_UNK_00b8d6ac + 0xb8d55c);
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x40),&dStack_30);
  if ((iVar2 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar6[5] = iVar2;
  thunk_FUN_00a42ab8(piVar6 + 5,iVar2);
  if ((param_3 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_3,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 3) {
    thunk_FUN_00a84e94();
  }
  piVar6[6] = param_3;
  thunk_FUN_00a42ab8(piVar6 + 6,param_3);
  uStack_31 = param_4;
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_31);
  if ((iVar2 != 0) &&
     (iVar7 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 4) {
    thunk_FUN_00a84e94();
  }
  piVar6[7] = iVar2;
  thunk_FUN_00a42ab8(piVar6 + 7,iVar2);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8d6b0 + 0xb8d680),piVar6,0);
  return;
}


