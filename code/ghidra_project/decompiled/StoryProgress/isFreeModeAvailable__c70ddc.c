// StoryProgress::isFreeModeAvailable
// ELF VA: 0xc70ddc  (Ghidra address 0xc80ddc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_StoryProgress__isFreeModeAvailable(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c80e34 + 0xc80dec);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c80e38 + 0xc80e00));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__GetInt(**(undefined4 **)(_UNK_00c80e3c + 0xc80e20),0,0);
  return 4 < iVar1;
}


