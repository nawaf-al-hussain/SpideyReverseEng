// CutsceneSequence::StopSequencialBGM
// ELF VA: 0xbf2870  (Ghidra address 0xc02870, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__StopSequencialBGM(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c028dc + 0xc02880);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c028e0 + 0xc02894));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c028e4 + 0xc028a8) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar2 + 0x50) = 0;
  return;
}


