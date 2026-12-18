// ManageEnemies::RemoveEnemy
// ELF VA: 0xc01364  (Ghidra address 0xc11364, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint il2cpp_ManageEnemies__RemoveEnemy(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c113c4 + 0xc1137c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c113c8 + 0xc11390));
    *pcVar3 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_Array__IndexOf_object_
                    (*(undefined4 *)(iVar2 + 8),param_2,0,*(undefined4 *)(iVar2 + 0xc),
                     *(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(**(int **)(_UNK_00c113cc +
                                                                              0xc113b8) + 0x10) +
                                                          0x60) + 100) + 0x10) + 0x60) + 0xa0));
  if (-1 < (int)uVar1) {
    il2cpp_System_Collections_Generic_List_object___RemoveAt(iVar2,uVar1);
  }
  return ~uVar1 >> 0x1f;
}


