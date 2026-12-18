// CutsceneSequence::PlaySwingBGM
// ELF VA: 0xbf256c  (Ghidra address 0xc0256c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PlaySwingBGM(undefined4 param_1,undefined1 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c025d4 + 0xc02580);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c025d8 + 0xc02594));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c025dc + 0xc025a8) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar2 + 0x30) = param_2;
  return;
}


