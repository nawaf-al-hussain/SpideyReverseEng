// GameManager::PlayerHurtAudio
// ELF VA: 0xc478e0  (Ghidra address 0xc578e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c575b0) */
/* WARNING: Removing unreachable block (ram,0x00c575b8) */
/* WARNING: Removing unreachable block (ram,0x00c575c4) */
/* WARNING: Removing unreachable block (ram,0x00c575c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__PlayerHurtAudio
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar2,param_2,param_3,param_4,0,0,0);
  pcVar3 = (char *)(_UNK_00c57624 + 0xc57580);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57628 + 0xc57594));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5762c + 0xc575a0));
    *pcVar3 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x60);
  puVar1 = *(undefined4 **)(_UNK_00c57634 + 0xc575f8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar2,*puVar1,0,0,0);
  return;
}


