// ReptileBoss::.cctor
// ELF VA: 0xc08914  (Ghidra address 0xc18914, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss___cctor(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(_UNK_00c1895c + 0xc18924);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18960 + 0xc18938));
    *pcVar1 = '\x01';
  }
  **(undefined4 **)(**(int **)(_UNK_00c18964 + 0xc18950) + 0x5c) = 200;
  return;
}


