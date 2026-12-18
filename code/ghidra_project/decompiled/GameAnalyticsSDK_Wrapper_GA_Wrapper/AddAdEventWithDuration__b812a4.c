// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddAdEventWithDuration
// ELF VA: 0xb812a4  (Ghidra address 0xb912a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddAdEventWithDuration
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b91340 + 0xb912c4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91344 + 0xb912dc));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91348 + 0xb912fc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_7);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addAdEventWithDuration
            (param_1,param_2,param_3,param_4,param_5,param_6,uVar1,param_8);
  return;
}


