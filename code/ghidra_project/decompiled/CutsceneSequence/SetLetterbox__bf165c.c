// CutsceneSequence::SetLetterbox
// ELF VA: 0xbf165c  (Ghidra address 0xc0165c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetLetterbox(undefined4 param_1,undefined1 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c016c4 + 0xc01670);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c016c8 + 0xc01684));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c016cc + 0xc01698) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar2 + 0x50) = param_2;
  return;
}


