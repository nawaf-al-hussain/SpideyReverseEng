// ManageEnemies::AddEnemy
// ELF VA: 0xc012a4  (Ghidra address 0xc112a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__AddEnemy(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  pcVar5 = (char *)(_UNK_00c11358 + 0xc112bc);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1135c + 0xc112d0));
    *pcVar5 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar7 + 8);
  uVar9 = *(uint *)(iVar7 + 0xc);
  piVar4 = *(int **)(_UNK_00c11360 + 0xc11308);
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  iVar6 = *piVar4;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar9 < *(uint *)(iVar8 + 0xc)) {
    *(uint *)(iVar7 + 0xc) = uVar9 + 1;
    puVar3 = (undefined4 *)(iVar8 + uVar9 * 4 + 0x10);
    *puVar3 = param_2;
  }
  else {
    uVar9 = *(uint *)(iVar7 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar7,uVar9 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar6 = *(int *)(iVar7 + 8);
    *(uint *)(iVar7 + 0xc) = uVar9 + 1;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
      return;
    }
    puVar3 = (undefined4 *)(iVar6 + uVar9 * 4 + 0x10);
    *puVar3 = param_2;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar3 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar3 & 0x1ffff) >> 0xc);
  return;
}


