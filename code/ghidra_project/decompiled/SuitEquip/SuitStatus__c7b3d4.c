// SuitEquip::SuitStatus
// ELF VA: 0xc7b3d4  (Ghidra address 0xc8b3d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_SuitEquip__SuitStatus(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c8b444 + 0xc8b3e8);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b448 + 0xc8b3fc));
    *pcVar3 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00c8b44c + 0xc8b420),*(undefined4 *)(param_1 + 0x40),0);
  iVar2 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar1,0,0);
  return iVar2 == 1;
}


