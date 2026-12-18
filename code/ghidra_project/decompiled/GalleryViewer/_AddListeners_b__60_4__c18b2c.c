// GalleryViewer::<AddListeners>b__60_4
// ELF VA: 0xc18b2c  (Ghidra address 0xc28b2c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer___AddListeners_b__60_4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [24];
  
  pcVar6 = (char *)(_UNK_00c25f78 + 0xc25edc);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25f7c + 0xc25ef0));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x50);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar7,0);
  if (iVar7 != 0) {
    iVar7 = *(int *)(param_1 + 0x9c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) != 0) {
      iVar8 = *(int *)(param_1 + 0x9c);
      iVar7 = *(int *)(param_1 + 0xb4);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = iVar7 + -1;
      iVar8 = *(int *)(iVar8 + 0xc) + -1;
      if (iVar7 < iVar8) {
        iVar8 = iVar7;
      }
      if (iVar7 < 0) {
        iVar8 = 0;
      }
      pcVar6 = (char *)(_UNK_00c2743c + 0xc27148);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27440 + 0xc2715c));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27444 + 0xc27168));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27448 + 0xc27174));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c2744c + 0xc27180));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27450 + 0xc2718c));
        FUN_00a4122c(*(undefined4 *)(_UNK_00c27454 + 0xc27198));
        *pcVar6 = '\x01';
      }
      iVar7 = *(int *)(param_1 + 0x9c);
      *(int *)(param_1 + 0xb4) = iVar8;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                        (iVar7,iVar8,**(undefined4 **)(_UNK_00c27458 + 0xc271c4));
      if (*(int *)(**(int **)(_UNK_00c2745c + 0xc271dc) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_PhotoGallery__GetDate(auStack_30,uVar2);
      iStack_34 = iVar8 + 1;
      piVar9 = *(int **)(param_1 + 0x60);
      iVar7 = *(int *)(_UNK_00c27460 + 0xc27218);
      uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&iStack_34);
      iVar10 = *(int *)(param_1 + 0x9c);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_38 = *(undefined4 *)(iVar10 + 0xc);
      uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar7 + 0x24),&uStack_38);
      uVar5 = thunk_FUN_00a7de70(**(undefined4 **)(_UNK_00c27464 + 0xc27260),auStack_30);
      uVar3 = il2cpp_System_String__Format
                        (**(undefined4 **)(_UNK_00c27468 + 0xc27284),uVar3,uVar4,uVar5,0);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
      iVar7 = *(int *)(param_1 + 0x68);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar7,0 < iVar8,0);
      iVar10 = *(int *)(param_1 + 0x9c);
      iVar7 = *(int *)(param_1 + 0x6c);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(iVar10 + 0xc);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar7,iVar8 < iVar10 + -1,0);
      iVar7 = *(int *)(param_1 + 0x68);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      cVar1 = *(char *)(iVar7 + 0x9c);
      if (*(int *)(**(int **)(_UNK_00c2746c + 0xc2733c) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_GalleryViewer__SetAlpha(iVar7,cVar1 != '\0');
      iVar7 = *(int *)(param_1 + 0x6c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GalleryViewer__SetAlpha(iVar7,*(undefined1 *)(iVar7 + 0x9c));
      il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
      il2cpp_GalleryViewer__DestroyFull(param_1);
      iVar7 = *(int *)(param_1 + 0x54);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_RawImage__set_texture(iVar7,0,0);
      piVar9 = *(int **)(param_1 + 0x54);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x178))(piVar9,0,0,0,0,*(undefined4 *)(*piVar9 + 0x17c));
      iVar7 = *(int *)(param_1 + 0x5c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      uVar2 = il2cpp_GalleryViewer___LoadFull(param_1,uVar2);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
      return;
    }
  }
  return;
}


