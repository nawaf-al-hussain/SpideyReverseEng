// GameAnalyticsSDK_Wrapper_GA_Wrapper::EnableHealthHardwareInfo
// ELF VA: 0xb81b08  (Ghidra address 0xb91b08, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__EnableHealthHardwareInfo(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined1 uStack_11;
  
  pcVar6 = (char *)(_UNK_00b91b60 + 0xb91b1c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91b64 + 0xb91b30));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91b68 + 0xb91b44) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar6 = (char *)(_UNK_00b90154 + 0xb9003c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90158 + 0xb90050));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b9015c + 0xb9005c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90160 + 0xb90068));
    *pcVar6 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00b90164 + 0xb9007c);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  iVar5 = **(int **)(iVar1 + 0x5c);
  piVar4 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b90168 + 0xb900a0),1);
  uStack_11 = param_1;
  iVar1 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b9016c + 0xb900c0) + 0x14),&uStack_11);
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
            (iVar5,**(undefined4 **)(_UNK_00b90170 + 0xb90144),piVar4,0);
  return;
}


