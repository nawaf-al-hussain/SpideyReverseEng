// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddDesignEvent
// ELF VA: 0xb8119c  (Ghidra address 0xb9119c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddDesignEvent
               (int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 uStack_19;
  
  pcVar6 = (char *)(_UNK_00b9120c + 0xb911b8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91210 + 0xb911cc));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91214 + 0xb911e0) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_2);
  pcVar6 = (char *)(_UNK_00b8d430 + 0xb8d280);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d434 + 0xb8d294));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d438 + 0xb8d2a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d43c + 0xb8d2ac));
    *pcVar6 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8d440 + 0xb8d2c0);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8d444 + 0xb8d2e4),3);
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
  if ((iVar4 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar5[5] = iVar4;
  thunk_FUN_00a42ab8(piVar5 + 5,iVar4);
  uStack_19 = param_3;
  iVar4 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b8d448 + 0xb8d3a8) + 0x14),&uStack_19);
  if ((iVar4 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(iVar4,*(undefined4 *)(*piVar5 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar5[3] < 3) {
    thunk_FUN_00a84e94();
  }
  piVar5[6] = iVar4;
  thunk_FUN_00a42ab8(piVar5 + 6,iVar4);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8d44c + 0xb8d420),piVar5,0);
  return;
}


