// GalleryViewer::RefreshFavoriteIcon
// ELF VA: 0xc17514  (Ghidra address 0xc27514, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__RefreshFavoriteIcon(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  
  pcVar7 = (char *)(_UNK_00c27760 + 0xc2752c);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27764 + 0xc27540));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27768 + 0xc2754c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2776c + 0xc27558));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27770 + 0xc27564));
    *pcVar7 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 0xb4);
  if (iVar8 < 0) {
    iVar8 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x9c);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar9,iVar8,**(undefined4 **)(_UNK_00c27774 + 0xc27598));
    if (*(int *)(**(int **)(_UNK_00c27778 + 0xc275b0) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_PhotoGallery__IsFavorite(uVar2);
    iVar8 = *(int *)(param_1 + 0x74);
    if (iVar9 != 0) {
      puVar3 = (undefined4 *)(param_1 + 0x80);
      bVar1 = false;
      goto LAB_00c275fc;
    }
  }
  puVar3 = (undefined4 *)(param_1 + 0x84);
  bVar1 = true;
LAB_00c275fc:
  uVar2 = *puVar3;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar8,uVar2,0);
  piVar13 = *(int **)(_UNK_00c2777c + 0xc2762c);
  piVar10 = *(int **)(param_1 + 0x74);
  iVar8 = *piVar13;
  if (*(int *)(iVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar8 = *piVar13;
  }
  iVar8 = *(int *)(iVar8 + 0x5c);
  uVar12 = *(undefined4 *)(iVar8 + 0x24);
  uVar11 = *(undefined4 *)(iVar8 + 0x28);
  uVar14 = *(undefined4 *)(iVar8 + 0x2c);
  uVar2 = *(undefined4 *)(iVar8 + 0x30);
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x178))
            (piVar10,uVar12,uVar11,uVar14,uVar2,*(undefined4 *)(*piVar10 + 0x17c));
  iVar8 = *(int *)(param_1 + 0x70);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar10 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar8,**(undefined4 **)(_UNK_00c27780 + 0xc276a8));
  iVar8 = *piVar13;
  if (bVar1) {
    if (*(int *)(iVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar8 = *piVar13;
    }
    iVar8 = *(int *)(iVar8 + 0x5c);
    puVar3 = (undefined4 *)(iVar8 + 0x20);
    puVar4 = (undefined4 *)(iVar8 + 0x1c);
    puVar5 = (undefined4 *)(iVar8 + 0x18);
    puVar6 = (undefined4 *)(iVar8 + 0x14);
  }
  else {
    if (*(int *)(iVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar8 = *piVar13;
    }
    iVar8 = *(int *)(iVar8 + 0x5c);
    puVar3 = (undefined4 *)(iVar8 + 0x10);
    puVar4 = (undefined4 *)(iVar8 + 0xc);
    puVar5 = (undefined4 *)(iVar8 + 8);
    puVar6 = (undefined4 *)(iVar8 + 4);
  }
  uVar14 = *puVar3;
  uVar2 = *puVar4;
  uVar11 = *puVar5;
  uVar12 = *puVar6;
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x178))
            (piVar10,uVar12,uVar11,uVar2,uVar14,*(undefined4 *)(*piVar10 + 0x17c));
  return;
}


