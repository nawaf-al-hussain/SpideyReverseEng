// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddBusinessEventWithReceipt
// ELF VA: 0xb80dd8  (Ghidra address 0xb90dd8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddBusinessEventWithReceipt
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b90e88 + 0xb90df8);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90e8c + 0xb90e10));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90e90 + 0xb90e2c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_9);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addBusinessEventWithReceipt
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,param_10);
  return;
}


