// GalleryViewer::RefreshFilterButton
// ELF VA: 0xc151f8  (Ghidra address 0xc251f8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__RefreshFilterButton(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  pcVar6 = (char *)(_UNK_00c25378 + 0xc25210);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2537c + 0xc25224));
    *pcVar6 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c25380 + 0xc25238);
  piVar10 = *(int **)(param_1 + 0x38);
  iVar1 = *piVar11;
  if (*(char *)(param_1 + 0x97) == '\0') {
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    iVar1 = *(int *)(iVar1 + 0x5c);
    puVar2 = (undefined4 *)(iVar1 + 0x20);
    puVar3 = (undefined4 *)(iVar1 + 0x1c);
    puVar4 = (undefined4 *)(iVar1 + 0x18);
    puVar5 = (undefined4 *)(iVar1 + 0x14);
  }
  else {
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar11;
    }
    iVar1 = *(int *)(iVar1 + 0x5c);
    puVar2 = (undefined4 *)(iVar1 + 0x10);
    puVar3 = (undefined4 *)(iVar1 + 0xc);
    puVar4 = (undefined4 *)(iVar1 + 8);
    puVar5 = (undefined4 *)(iVar1 + 4);
  }
  uVar12 = *puVar2;
  uVar13 = *puVar3;
  uVar9 = *puVar4;
  uVar7 = *puVar5;
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x178))
            (piVar10,uVar7,uVar9,uVar13,uVar12,*(undefined4 *)(*piVar10 + 0x17c));
  iVar1 = 0x80;
  iVar8 = *(int *)(param_1 + 0x3c);
  if (*(char *)(param_1 + 0x97) == '\0') {
    iVar1 = 0x84;
  }
  uVar7 = *(undefined4 *)(param_1 + iVar1);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar8,uVar7,0);
  iVar1 = *piVar11;
  piVar10 = *(int **)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar11;
  }
  iVar1 = *(int *)(iVar1 + 0x5c);
  uVar13 = *(undefined4 *)(iVar1 + 0x24);
  uVar7 = *(undefined4 *)(iVar1 + 0x28);
  uVar9 = *(undefined4 *)(iVar1 + 0x2c);
  uVar12 = *(undefined4 *)(iVar1 + 0x30);
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x178))
            (piVar10,uVar13,uVar7,uVar9,uVar12,*(undefined4 *)(*piVar10 + 0x17c));
  return;
}


