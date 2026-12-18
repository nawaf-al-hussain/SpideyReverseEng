// GameManager::PlayHitParticle
// ELF VA: 0xc477dc  (Ghidra address 0xc577dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c575b0) */
/* WARNING: Removing unreachable block (ram,0x00c575b8) */
/* WARNING: Removing unreachable block (ram,0x00c575c4) */
/* WARNING: Removing unreachable block (ram,0x00c575c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__PlayHitParticle
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)(_UNK_00c578d4 + 0xc577fc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c578d8 + 0xc57814));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar3,param_2,param_3,param_4,0);
  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Play(iVar3,0);
  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar3,**(undefined4 **)(_UNK_00c578dc + 0xc5789c));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar3,0);
  pcVar2 = (char *)(_UNK_00c57624 + 0xc57580);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57628 + 0xc57594));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5762c + 0xc575a0));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x100);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x60);
  puVar1 = *(undefined4 **)(_UNK_00c57634 + 0xc575f8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar3,*puVar1,0,0,0);
  return;
}


