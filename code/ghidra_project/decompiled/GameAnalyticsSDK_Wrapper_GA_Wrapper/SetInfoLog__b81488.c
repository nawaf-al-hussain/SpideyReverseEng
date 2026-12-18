// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetInfoLog
// ELF VA: 0xb81488  (Ghidra address 0xb91488, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetInfoLog(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined1 uStack_11;
  
  pcVar6 = (char *)(_UNK_00b914e0 + 0xb9149c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b914e4 + 0xb914b0));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b914e8 + 0xb914c4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar6 = (char *)(_UNK_00b8e420 + 0xb8e308);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e424 + 0xb8e31c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e428 + 0xb8e328));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8e42c + 0xb8e334));
    *pcVar6 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00b8e430 + 0xb8e348);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  iVar5 = **(int **)(iVar1 + 0x5c);
  piVar4 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8e434 + 0xb8e36c),1);
  uStack_11 = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b8e438 + 0xb8e38c) + 0x14),&uStack_11);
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
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar5,**(undefined4 **)(_UNK_00b8e43c + 0xb8e410),piVar4,0);
  return;
}


