// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddDesignEvent
// ELF VA: 0xb81110  (Ghidra address 0xb91110, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddDesignEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b91190 + 0xb91130);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91194 + 0xb91148));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91198 + 0xb9115c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_3);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addDesignEventWithValue(param_1,param_2,uVar1,param_4)
  ;
  return;
}


