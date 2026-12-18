// CutsceneSequence::SetFade
// ELF VA: 0xbf2b40  (Ghidra address 0xc02b40, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetFade(undefined4 param_1,undefined1 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c02b98 + 0xc02b54);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02b9c + 0xc02b68));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c02ba0 + 0xc02b7c) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar2 + 0x44) = param_2;
  return;
}


