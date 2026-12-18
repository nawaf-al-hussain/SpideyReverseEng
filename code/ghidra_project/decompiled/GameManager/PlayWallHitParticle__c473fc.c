// GameManager::PlayWallHitParticle
// ELF VA: 0xc473fc  (Ghidra address 0xc573fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c575d8) */
/* WARNING: Removing unreachable block (ram,0x00c575e4) */
/* WARNING: Removing unreachable block (ram,0x00c575e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__PlayWallHitParticle
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = (char *)(_UNK_00c57558 + 0xc57420);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5755c + 0xc5744c));
    *pcVar1 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar2,param_2,param_3,param_4,0);
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar2,param_5,param_6,param_7,param_8,0);
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Play(iVar2,0);
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00c57560 + 0xc57520));
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Play(iVar2,0);
  pcVar1 = (char *)(_UNK_00c57624 + 0xc57580);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57628 + 0xc57594));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5762c + 0xc575a0));
    *pcVar1 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x60);
  puVar3 = *(undefined4 **)(_UNK_00c57630 + 0xc575d8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar2,*puVar3,0,0,0);
  return;
}


