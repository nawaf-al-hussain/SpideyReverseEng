// GameAnalyticsSDK_Wrapper_GA_Wrapper::enableMemoryHistogram
// ELF VA: 0xb7fed4  (Ghidra address 0xb8fed4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__enableMemoryHistogram(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 uStack_11;
  
  pcVar4 = (char *)(_UNK_00b90004 + 0xb8feec);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90008 + 0xb8ff00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b9000c + 0xb8ff0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90010 + 0xb8ff18));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00b90014 + 0xb8ff2c);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar6 = **(int **)(iVar1 + 0x5c);
  piVar5 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b90018 + 0xb8ff50),1);
  uStack_11 = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b9001c + 0xb8ff70) + 0x14),&uStack_11);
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
            (iVar6,**(undefined4 **)(_UNK_00b90020 + 0xb8fff4),piVar5,0);
  return;
}


