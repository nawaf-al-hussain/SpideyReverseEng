// GalleryViewer::ToggleFavorite
// ELF VA: 0xc17834  (Ghidra address 0xc27834, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__ToggleFavorite(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_lr;
  
  pcVar5 = (char *)(_UNK_00c279bc + 0xc27848);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279c0 + 0xc2785c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279c4 + 0xc27868));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279c8 + 0xc27874));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c279cc + 0xc27880));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xb4);
  if (iVar6 < 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x9c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar7,iVar6,**(undefined4 **)(_UNK_00c279d0 + 0xc278b4));
  if (*(int *)(**(int **)(_UNK_00c279d4 + 0xc278cc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = il2cpp_PhotoGallery__IsFavorite(uVar1);
  il2cpp_PhotoGallery__SetFavorite(uVar1,uVar2 ^ 1);
  il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
  *(undefined1 *)(param_1 + 0x98) = 1;
  uVar9 = *(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xa0) * -10;
  if (-1 < (int)uVar9) {
    iVar6 = *(int *)(param_1 + 0x1c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)uVar9 < *(int *)(iVar6 + 0xc)) {
      iVar6 = *(int *)(param_1 + 0x1c);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar6 + uVar9 * 4 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = *(int *)(iVar6 + 0x18);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar6,uVar2 ^ 1,0);
    }
  }
  puVar3 = *(undefined4 **)(_UNK_00c279dc + 0xc279a8);
  if (uVar2 != 0) {
    puVar3 = *(undefined4 **)(_UNK_00c279d8 + 0xc279a0);
  }
  uVar1 = *puVar3;
  piVar8 = *(int **)(param_1 + 0x8c);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  pcVar4 = *(code **)(*piVar8 + 0x2b0);
  (*pcVar4)(piVar8,uVar1,*(undefined4 *)(*piVar8 + 0x2b4),pcVar4,unaff_r4,unaff_r5,unaff_r6,unaff_lr
           );
  iVar6 = *(int *)(param_1 + 0x8c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 0x8c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_TMPro_TMP_Text__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar6,0);
  *(undefined4 *)(param_1 + 0xbc) = 0x3fe66666;
  return;
}


