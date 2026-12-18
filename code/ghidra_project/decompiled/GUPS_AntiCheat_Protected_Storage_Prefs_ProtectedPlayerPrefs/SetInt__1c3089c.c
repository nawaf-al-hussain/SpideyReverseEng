// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::SetInt
// ELF VA: 0x1c3089c  (Ghidra address 0x1c4089c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__SetInt
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  uVar1 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_01c408d4 + 0x1c408b4) + 0x24),&uStack_c);
  il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Set(param_1,uVar1);
  return;
}


