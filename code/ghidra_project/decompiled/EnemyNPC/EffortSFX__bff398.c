// EnemyNPC::EffortSFX
// ELF VA: 0xbff398  (Ghidra address 0xc0f398, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__EffortSFX(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)(_UNK_00c0f468 + 0xc0f3ac);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f46c + 0xc0f3c0));
    *pcVar2 = '\x01';
  }
  if (*(int *)(param_1 + 0x88) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc0);
  uVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                    (*(int *)(param_1 + 0x88),**(undefined4 **)(_UNK_00c0f470 + 0xc0f3e0));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_clip(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0xc0);
  uVar1 = il2cpp_UnityEngine_Random__Range(0x3f7ae148,0x3f8ccccd,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_pitch(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__PlayHelper(iVar3,0,0,0);
  return;
}


