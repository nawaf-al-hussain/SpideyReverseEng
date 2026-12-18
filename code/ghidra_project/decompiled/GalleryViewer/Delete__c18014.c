// GalleryViewer::Delete
// ELF VA: 0xc18014  (Ghidra address 0xc28014, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__Delete(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  float extraout_r0;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint in_fpscr;
  float __x;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pcVar10 = (char *)(_UNK_00c281d8 + 0xc2802c);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281dc + 0xc28040));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e0 + 0xc2804c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e4 + 0xc28058));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e8 + 0xc28064));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281ec + 0xc28070));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281f0 + 0xc2807c));
    *pcVar10 = '\x01';
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    return;
  }
  if (*(int *)(**(int **)(_UNK_00c281f4 + 0xc2809c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_PhotoGallery__Delete(param_2);
  if (iVar6 == 0) {
    uVar7 = **(undefined4 **)(_UNK_00c28204 + 0xc281bc);
    piVar12 = *(int **)(param_1 + 0x8c);
    if (piVar12 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar7,*(undefined4 *)(*piVar12 + 0x2b4));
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
  iVar6 = *(int *)(param_1 + 0x9c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_System_Collections_Generic_List_object___IndexOf
                    (iVar6,param_2,**(undefined4 **)(_UNK_00c281f8 + 0xc280dc));
  if (-1 < iVar6) {
    iVar11 = *(int *)(param_1 + 0x9c);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___RemoveAt
              (iVar11,iVar6,**(undefined4 **)(_UNK_00c281fc + 0xc28110));
  }
  uVar7 = **(undefined4 **)(_UNK_00c28200 + 0xc28124);
  *(undefined1 *)(param_1 + 0x98) = 1;
  il2cpp_GalleryViewer__ShowToast(param_1,uVar7);
  iVar6 = *(int *)(param_1 + 0x9c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar6 + 0xc) == 0) {
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    il2cpp_GalleryViewer__DestroyFull(param_1);
    iVar6 = *(int *)(param_1 + 0x54);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_RawImage__set_texture(iVar6,0,0);
    iVar6 = *(int *)(param_1 + 0x50);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
    *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
    if (*(char *)(param_1 + 0x98) == '\0') {
      return;
    }
    pcVar10 = (char *)(_UNK_00c25628 + 0xc253a0);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0));
      *pcVar10 = '\x01';
    }
    cVar2 = *(char *)(param_1 + 0x97);
    if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_PhotoGallery__GetPhotos(cVar2 != '\0');
    piVar12 = (int *)(param_1 + 0x9c);
    *piVar12 = iVar6;
    thunk_FUN_00a42ab8(piVar12,iVar6);
    iVar6 = *piVar12;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    __x = *(float *)(iVar6 + 0xc);
    VectorSignedToFloat(__x,(byte)(in_fpscr >> 0x16) & 3);
    pcVar10 = (char *)(_UNK_00c25648 + 0xc25464);
    if (*pcVar10 == '\0') {
      __x = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478));
      *pcVar10 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490) + 0x74) == 0) {
      __x = (float)thunk_FUN_00a98308();
    }
    ceilf(__x);
    iVar6 = *(int *)(param_1 + 0xa0);
    iVar11 = (int)extraout_r0;
    piVar9 = *(int **)(param_1 + 0x40);
    bVar1 = extraout_r0 == _UNK_00c25624;
    iVar13 = *(int *)(param_1 + 0x9c);
    *(undefined1 *)(param_1 + 0x98) = 0;
    if (iVar11 < 2) {
      iVar11 = 1;
    }
    if (bVar1) {
      iVar11 = 1;
    }
    iVar8 = iVar11 + -1;
    if (iVar6 < iVar11 + -1) {
      iVar8 = iVar6;
    }
    if (iVar6 < 0) {
      iVar8 = 0;
    }
    *(int *)(param_1 + 0xa0) = iVar8;
    *(int *)(param_1 + 0xa4) = iVar11;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar13 + 0xc) == 1) {
      uVar7 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c);
    }
    else {
      iVar6 = *piVar12;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_34 = *(undefined4 *)(iVar6 + 0xc);
      uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540) + 0x24),
                                 &uStack_34);
      uVar7 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560),uVar7,0);
    }
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar7,*(undefined4 *)(*piVar9 + 0x2b4));
    iVar6 = *(int *)(param_1 + 0x9c);
    iVar11 = *(int *)(param_1 + 0x28);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar11,iVar6 == 0,0);
    uVar7 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0);
    piVar12 = *(int **)(param_1 + 0x2c);
    cVar2 = *(char *)(param_1 + 0x97);
    uVar3 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc);
    if (piVar12 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (cVar2 == '\0') {
      uVar7 = uVar3;
    }
    (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar7,*(undefined4 *)(*piVar12 + 0x2b4));
    il2cpp_GalleryViewer__ShowPage(param_1);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x50);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar6,0);
  if (iVar6 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x9c);
  iVar6 = *(int *)(param_1 + 0xb4);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0xc) + -1;
  if (iVar6 < iVar11) {
    iVar11 = iVar6;
  }
  if (iVar6 < 0) {
    iVar11 = 0;
  }
  pcVar10 = (char *)(_UNK_00c2743c + 0xc27148);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27440 + 0xc2715c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27444 + 0xc27168));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27448 + 0xc27174));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2744c + 0xc27180));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27450 + 0xc2718c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27454 + 0xc27198));
    *pcVar10 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x9c);
  *(int *)(param_1 + 0xb4) = iVar11;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar6,iVar11,**(undefined4 **)(_UNK_00c27458 + 0xc271c4));
  if (*(int *)(**(int **)(_UNK_00c2745c + 0xc271dc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoGallery__GetDate((int)register0x00000054 + -0x30,uVar7);
  uStack_34 = iVar11 + 1;
  piVar12 = *(int **)(param_1 + 0x60);
  iVar6 = *(int *)(_UNK_00c27460 + 0xc27218);
  uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&uStack_34);
  iVar13 = *(int *)(param_1 + 0x9c);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_38 = *(undefined4 *)(iVar13 + 0xc);
  uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&uStack_38);
  uVar5 = thunk_FUN_00a7de70(**(undefined4 **)(_UNK_00c27464 + 0xc27260),
                             (int)register0x00000054 + -0x30);
  uVar3 = il2cpp_System_String__Format
                    (**(undefined4 **)(_UNK_00c27468 + 0xc27284),uVar3,uVar4,uVar5,0);
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar3,*(undefined4 *)(*piVar12 + 0x2b4));
  iVar6 = *(int *)(param_1 + 0x68);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar6,0 < iVar11,0);
  iVar13 = *(int *)(param_1 + 0x9c);
  iVar6 = *(int *)(param_1 + 0x6c);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(iVar13 + 0xc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar6,iVar11 < iVar13 + -1,0);
  iVar6 = *(int *)(param_1 + 0x68);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar2 = *(char *)(iVar6 + 0x9c);
  if (*(int *)(**(int **)(_UNK_00c2746c + 0xc2733c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar6,cVar2 != '\0');
  iVar6 = *(int *)(param_1 + 0x6c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar6,*(undefined1 *)(iVar6 + 0x9c));
  il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
  il2cpp_GalleryViewer__DestroyFull(param_1);
  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar6,0,0);
  piVar12 = *(int **)(param_1 + 0x54);
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar12 + 0x178))(piVar12,0,0,0,0,*(undefined4 *)(*piVar12 + 0x17c));
  iVar6 = *(int *)(param_1 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  uVar7 = il2cpp_GalleryViewer___LoadFull(param_1,uVar7);
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar7,0);
  return;
}


