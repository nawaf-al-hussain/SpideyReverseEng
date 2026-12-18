// ManageEnemies::Awake
// ELF VA: 0xc00cfc  (Ghidra address 0xc10cfc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__Awake(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  pcVar6 = (char *)(_UNK_00c10eb0 + 0xc10d10);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10eb4 + 0xc10d24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10eb8 + 0xc10d30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ebc + 0xc10d3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ec0 + 0xc10d48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ec4 + 0xc10d54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ec8 + 0xc10d60));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ecc + 0xc10d6c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c10ed0 + 0xc10d78));
    *pcVar6 = '\x01';
  }
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c10ed4 + 0xc10d8c));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar7,**(undefined4 **)(_UNK_00c10ed8 + 0xc10da8));
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x48),uVar3);
  iVar4 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c10edc + 0xc10dd0),3);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = **(undefined4 **)(_UNK_00c10ee0 + 0xc10df0);
  if (*(int *)(iVar4 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar4 + 0x10),uVar3);
  uVar3 = **(undefined4 **)(_UNK_00c10ee4 + 0xc10e28);
  if (*(uint *)(iVar4 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar4 + 0x14) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar4 + 0x14),uVar3);
  uVar3 = **(undefined4 **)(_UNK_00c10ee8 + 0xc10e58);
  if (*(uint *)(iVar4 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar4 + 0x18),uVar3);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c10eec + 0xc10e7c));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,iVar4,**(undefined4 **)(_UNK_00c10ef0 + 0xc10e94));
  puVar5 = (undefined4 *)(param_1 + 0x4c);
  *puVar5 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar5 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar5 & 0x1ffff) >> 0xc);
  return;
}


