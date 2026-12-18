// GameAnalyticsSDK_Wrapper_GA_Wrapper::AddAdEvent
// ELF VA: 0xb813ec  (Ghidra address 0xb913ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__AddAdEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00b9147c + 0xb9140c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91480 + 0xb91424));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b91484 + 0xb91440) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(param_5);
  il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__addAdEvent
            (param_1,param_2,param_3,param_4,uVar1,param_6);
  return;
}


