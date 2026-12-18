// GameManager::ResetNPC_Hider
// ELF VA: 0xc479d8  (Ghidra address 0xc579d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__ResetNPC_Hider(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x60);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
  pcVar3 = (char *)(_UNK_00c57a98 + 0xc57a20);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57a9c + 0xc57a34));
    *pcVar3 = '\x01';
  }
  puVar1 = *(undefined4 **)(**(int **)(_UNK_00c57aa0 + 0xc57a4c) + 0x5c);
  uVar4 = puVar1[2];
  uVar5 = *puVar1;
  uVar6 = puVar1[1];
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar2,uVar5,uVar6,uVar4,0);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar2 + 100) = 0;
  return;
}


