// CutsceneSequence::SetFadeSpeed
// ELF VA: 0xbf2ba4  (Ghidra address 0xc02ba4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetFadeSpeed(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c02c08 + 0xc02bbc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02c0c + 0xc02bd0));
    *pcVar2 = '\x01';
  }
  iVar1 = **(int **)(**(int **)(_UNK_00c02c10 + 0xc02be8) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x40) = param_2;
  return;
}


