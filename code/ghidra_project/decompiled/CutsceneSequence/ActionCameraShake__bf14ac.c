// CutsceneSequence::ActionCameraShake
// ELF VA: 0xbf14ac  (Ghidra address 0xc014ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ActionCameraShake(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c01530 + 0xc014c4);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01534 + 0xc014d8));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c01538 + 0xc014ec) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x70);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar2 + 0x1c) = param_2;
  return;
}


