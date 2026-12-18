// GameAnalyticsSDK_Wrapper_GA_Wrapper::addBusinessEventWithReceipt
// ELF VA: 0xb7c474  (Ghidra address 0xb8c474, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addBusinessEventWithReceipt
               (int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,undefined1 param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined1 uStack_25;
  undefined4 uStack_24;
  
  pcVar5 = (char *)(_UNK_00b8c888 + 0xb8c494);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c88c + 0xb8c4ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c890 + 0xb8c4b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8c894 + 0xb8c4c4));
    *pcVar5 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b8c898 + 0xb8c4d8);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar6 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8c89c + 0xb8c4fc),10);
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
  iVar7 = *(int *)(_UNK_00b8c8a0 + 0xb8c574);
  uStack_24 = param_2;
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_24);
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
  if ((param_4 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_4,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 4) {
    thunk_FUN_00a84e94();
  }
  piVar6[7] = param_4;
  thunk_FUN_00a42ab8(piVar6 + 7,param_4);
  if ((param_5 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_5,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 5) {
    thunk_FUN_00a84e94();
  }
  piVar6[8] = param_5;
  thunk_FUN_00a42ab8(piVar6 + 8,param_5);
  if ((param_6 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_6,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 6) {
    thunk_FUN_00a84e94();
  }
  piVar6[9] = param_6;
  thunk_FUN_00a42ab8(piVar6 + 9,param_6);
  if ((param_7 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_7,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 7) {
    thunk_FUN_00a84e94();
  }
  piVar6[10] = param_7;
  thunk_FUN_00a42ab8(piVar6 + 10,param_7);
  if ((param_8 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_8,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 8) {
    thunk_FUN_00a84e94();
  }
  piVar6[0xb] = param_8;
  thunk_FUN_00a42ab8(piVar6 + 0xb,param_8);
  if ((param_9 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_9,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 9) {
    thunk_FUN_00a84e94();
  }
  piVar6[0xc] = param_9;
  thunk_FUN_00a42ab8(piVar6 + 0xc,param_9);
  uStack_25 = param_10;
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x14),&uStack_25);
  if ((iVar2 != 0) &&
     (iVar7 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar6 + 0x20)), iVar7 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 10) {
    thunk_FUN_00a84e94();
  }
  piVar6[0xd] = iVar2;
  thunk_FUN_00a42ab8(piVar6 + 0xd,iVar2);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8c8a4 + 0xb8c878),piVar6,0);
  return;
}


