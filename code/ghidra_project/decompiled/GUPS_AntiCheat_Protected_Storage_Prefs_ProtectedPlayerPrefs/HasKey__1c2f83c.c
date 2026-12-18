// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::HasKey
// ELF VA: 0x1c2f83c  (Ghidra address 0x1c3f83c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__HasKey(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName();
  if (*(char *)(_UNK_02666df4 + 0x2666c50) == '\0') {
    uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666c64 + _UNK_02666df8),0);
    return uVar2;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (iVar1 == 0) {
    uStack_24 = 0;
    uStack_28 = 0;
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_14 = 0;
    uStack_18 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_18,uVar2,0,0);
    uStack_28 = uStack_18;
    uStack_24 = uStack_14;
  }
  else {
    if (*(char *)(_UNK_02666e00 + 0x2666cac) == '\0') {
      uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666cc0 + _UNK_02666e04),0);
      return uVar2;
    }
    uStack_20 = il2cpp_System_String__GetRawStringData(iVar1,0);
    uStack_1c = *(undefined4 *)(iVar1 + 8);
    uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_20,**(undefined4 **)(_UNK_02666e08 + 0x2666ce0));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,uStack_1c,0);
  }
  pcVar3 = *(code **)(_UNK_02666e0c + 0x2666d68);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)FUN_00a411e8(_UNK_02666e10 + 0x2666d78);
    *(code **)(_UNK_02666e14 + 0x2666d88) = pcVar3;
  }
  uVar2 = (*pcVar3)(&uStack_28);
  return uVar2;
}


