// SuitEquip::isSuitUnlocked
// ELF VA: 0xc7b364  (Ghidra address 0xc8b364, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_SuitEquip__isSuitUnlocked(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c8b3c8 + 0xc8b378);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b3cc + 0xc8b38c));
    *pcVar3 = '\x01';
  }
  uVar1 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c8b3d0 + 0xc8b3a8),param_1,0);
  iVar2 = il2cpp_UnityEngine_PlayerPrefs__GetInt(uVar1,0,0);
  return iVar2 == 1;
}


