// GameAnalyticsSDK_Wrapper_GA_Wrapper::addDesignEvent
// ELF VA: 0xb7d260  (Ghidra address 0xb8d260, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addDesignEvent
               (int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined1 uStack_19;
  
  pcVar5 = (char *)(_UNK_00b8d430 + 0xb8d280);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d434 + 0xb8d294));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d438 + 0xb8d2a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8d43c + 0xb8d2ac));
    *pcVar5 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b8d440 + 0xb8d2c0);
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  piVar6 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8d444 + 0xb8d2e4),3);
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
  if ((param_2 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_2,*(undefined4 *)(*piVar6 + 0x20)), iVar2 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar6[5] = param_2;
  thunk_FUN_00a42ab8(piVar6 + 5,param_2);
  uStack_19 = param_3;
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b8d448 + 0xb8d3a8) + 0x14),&uStack_19);
  if ((iVar2 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0)) {
    uVar3 = thunk_FUN_00a86108();
    FUN_00a41360(uVar3,0);
  }
  if ((uint)piVar6[3] < 3) {
    thunk_FUN_00a84e94();
  }
  piVar6[6] = iVar2;
  thunk_FUN_00a42ab8(piVar6 + 6,iVar2);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8d44c + 0xb8d420),piVar6,0);
  return;
}


