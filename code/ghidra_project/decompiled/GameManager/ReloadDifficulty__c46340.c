// GameManager::ReloadDifficulty
// ELF VA: 0xc46340  (Ghidra address 0xc56340, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__ReloadDifficulty(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pcVar5 = (char *)(_UNK_00c56400 + 0xc56354);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56404 + 0xc56368));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56408 + 0xc56374));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c5640c + 0xc56388) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56410 + 0xc563a4));
  iVar7 = *(int *)(param_1 + 0x124);
  uVar3 = il2cpp_GameOptions__GetDifficulty(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar3) {
    thunk_FUN_00a84e94();
  }
  iVar7 = *(int *)(iVar7 + uVar3 * 4 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar5 = (char *)(_UNK_00c1110c + 0xc11080);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11110 + 0xc11094),iVar7,0);
    *pcVar5 = '\x01';
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar6 = *(int **)(_UNK_00c11114 + 0xc110bc);
  uVar8 = *(undefined4 *)(iVar7 + 0x10);
  uVar9 = *(undefined4 *)(iVar7 + 0x14);
  iVar2 = *piVar6;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar6;
  }
  puVar1 = *(undefined4 **)(iVar2 + 0x5c);
  *puVar1 = uVar8;
  puVar1[1] = uVar9;
  iVar2 = *piVar6;
  uVar8 = *(undefined4 *)(iVar7 + 0x1c);
  iVar4 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar7 + 0x18);
  *(undefined4 *)(iVar4 + 0xc) = uVar8;
  iVar2 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar7 + 0x24);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar7 + 0x20);
  return;
}


