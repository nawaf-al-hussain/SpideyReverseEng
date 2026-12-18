// GameAnalyticsSDK_Wrapper_GA_Wrapper::addAdEventWithDuration
// ELF VA: 0xb7d908  (Ghidra address 0xb8d908, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addAdEventWithDuration
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6,int param_7,undefined1 param_8)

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
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar4 = (char *)(_UNK_00b8dc5c + 0xb8d928);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8dc60 + 0xb8d940));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8dc64 + 0xb8d94c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8dc68 + 0xb8d958));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8dc6c + 0xb8d96c);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar6 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8dc70 + 0xb8d990),7);
  iVar7 = *(int *)(_UNK_00b8dc74 + 0xb8d9b0);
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
  uStack_28 = param_2;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_28);
  if ((iVar1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar5[5] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 5,iVar1);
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
  uStack_2c = param_6;
  uStack_30 = param_5;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x34),&uStack_30);
  if ((iVar1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 5) {
    thunk_FUN_00a84e94();
  }
  piVar5[8] = iVar1;
  thunk_FUN_00a42ab8(piVar5 + 8,iVar1);
  if ((param_7 != 0) &&
     (iVar1 = thunk_FUN_00a7e138(param_7,*(undefined4 *)(*piVar5 + 0x20)), iVar1 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 6) {
    thunk_FUN_00a84e94();
  }
  piVar5[9] = param_7;
  thunk_FUN_00a42ab8(piVar5 + 9,param_7);
  uStack_31 = param_8;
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
            (iVar6,**(undefined4 **)(_UNK_00b8dc78 + 0xb8dc4c),piVar5,0);
  return;
}


