// ReptileBoss::WalkRumble
// ELF VA: 0xc08780  (Ghidra address 0xc18780, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c575b0) */
/* WARNING: Removing unreachable block (ram,0x00c575b8) */
/* WARNING: Removing unreachable block (ram,0x00c575c4) */
/* WARNING: Removing unreachable block (ram,0x00c575c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__WalkRumble(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = (char *)(_UNK_00c187e0 + 0xc18790);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c187e4 + 0xc187a4));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c187e8 + 0xc187b8) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar1 = (char *)(_UNK_00c57624 + 0xc57580);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57628 + 0xc57594),1,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5762c + 0xc575a0));
    *pcVar1 = '\x01';
  }
  iVar2 = *(int *)(iVar2 + 0x100);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x60);
  puVar3 = *(undefined4 **)(_UNK_00c57634 + 0xc575f8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar2,*puVar3,0,0,0);
  return;
}


