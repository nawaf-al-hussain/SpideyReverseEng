// StoryProgress::isStoryCompleted
// ELF VA: 0xc70cc4  (Ghidra address 0xc80cc4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_StoryProgress__isStoryCompleted(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c80d1c + 0xc80cd4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c80d20 + 0xc80ce8));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__GetInt(**(undefined4 **)(_UNK_00c80d24 + 0xc80d08),0,0);
  return 0x12 < iVar1;
}


