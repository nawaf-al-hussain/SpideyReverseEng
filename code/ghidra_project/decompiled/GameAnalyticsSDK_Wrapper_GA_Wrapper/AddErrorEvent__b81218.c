// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddErrorEvent
// ELF VA: 0xb81218  (Ghidra address 0xb91218, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddErrorEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b91298 + 0xb91238);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b9129c + 0xb91250));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b912a0 + 0xb91264) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_3);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addErrorEvent(param_1,param_2,uVar1,param_4);
  return;
}


