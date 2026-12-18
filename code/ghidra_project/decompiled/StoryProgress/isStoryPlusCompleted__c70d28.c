// StoryProgress::isStoryPlusCompleted
// ELF VA: 0xc70d28  (Ghidra address 0xc80d28, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_StoryProgress__isStoryPlusCompleted(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c80d80 + 0xc80d38);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c80d84 + 0xc80d4c));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__GetInt(**(undefined4 **)(_UNK_00c80d88 + 0xc80d6c),0,0);
  return 0x12 < iVar1;
}


