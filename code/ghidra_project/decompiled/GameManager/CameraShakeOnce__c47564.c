// GameManager::CameraShakeOnce
// ELF VA: 0xc47564  (Ghidra address 0xc57564, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__CameraShakeOnce(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c57624 + 0xc57580);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57628 + 0xc57594));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5762c + 0xc575a0));
    *pcVar3 = '\x01';
  }
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    puVar2 = *(undefined4 **)(_UNK_00c57634 + 0xc575f8);
  }
  else {
    if (param_2 != 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    puVar2 = *(undefined4 **)(_UNK_00c57630 + 0xc575d8);
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar1,*puVar2,0,0,0);
  return;
}


