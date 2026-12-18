// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddResourceEvent
// ELF VA: 0xb80f34  (Ghidra address 0xb90f34, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddResourceEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b90fc8 + 0xb90f54);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90fcc + 0xb90f6c));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90fd0 + 0xb90f88) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_6);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addResourceEvent
            (param_1,param_2,param_3,param_4,param_5,uVar1,param_7);
  return;
}


