// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddBusinessEvent
// ELF VA: 0xb80e94  (Ghidra address 0xb90e94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddBusinessEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b90f28 + 0xb90eb4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90f2c + 0xb90ecc));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90f30 + 0xb90ee8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_6);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addBusinessEvent
            (param_1,param_2,param_3,param_4,param_5,uVar1,param_7);
  return;
}


