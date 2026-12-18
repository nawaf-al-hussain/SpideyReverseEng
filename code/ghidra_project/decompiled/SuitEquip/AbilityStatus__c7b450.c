// SuitEquip::AbilityStatus
// ELF VA: 0xc7b450  (Ghidra address 0xc8b450, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_SuitEquip__AbilityStatus(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c8b4c0 + 0xc8b464);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b4c4 + 0xc8b478));
    *pcVar3 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00c8b4c8 + 0xc8b49c),*(undefined4 *)(param_1 + 0x2c),0);
  iVar2 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar1,0,0);
  return iVar2 == 1;
}


