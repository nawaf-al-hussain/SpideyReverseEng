// GameAnalyticsSDK_Wrapper_GA_Wrapper::setEnabledVerboseLog
// ELF VA: 0xb7e440  (Ghidra address 0xb8e440, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__setEnabledVerboseLog(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 uStack_11;
  
  pcVar4 = (char *)(_UNK_00b8e570 + 0xb8e458);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e574 + 0xb8e46c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e578 + 0xb8e478));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e57c + 0xb8e484));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b8e580 + 0xb8e498);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar6 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8e584 + 0xb8e4bc),1);
  uStack_11 = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b8e588 + 0xb8e4dc) + 0x14),&uStack_11);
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
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar6,**(undefined4 **)(_UNK_00b8e58c + 0xb8e560),piVar5,0);
  return;
}


