// GalleryViewer::ConfirmDelete
// ELF VA: 0xc17d30  (Ghidra address 0xc27d30, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__ConfirmDelete(int param_1)

{
  char cVar1;
  float extraout_r0;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  uint in_fpscr;
  float __x;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  pcVar9 = (char *)(_UNK_00c27fb8 + 0xc27d48);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fbc + 0xc27d5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fc0 + 0xc27d68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fc4 + 0xc27d74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fc8 + 0xc27d80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fcc + 0xc27d8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fd0 + 0xc27d98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fd4 + 0xc27da4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fd8 + 0xc27db0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fdc + 0xc27dbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27fe0 + 0xc27dc8));
    *pcVar9 = '\x01';
  }
  iVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c27fe4 + 0xc27ddc));
  il2cpp_System_Object___ctor(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar5 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar5 + 8),param_1);
  iVar11 = *(int *)(param_1 + 0xb4);
  if (iVar11 < 0) {
    return;
  }
  iVar13 = *(int *)(param_1 + 0x9c);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar13,iVar11,**(undefined4 **)(_UNK_00c27fe8 + 0xc27e34));
  puVar12 = (undefined4 *)(iVar5 + 0xc);
  *puVar12 = uVar6;
  thunk_FUN_00a42ab8(puVar12,uVar6);
  piVar14 = *(int **)(_UNK_00c27fec + 0xc27e5c);
  uVar6 = *(undefined4 *)(param_1 + 0x88);
  if (*(int *)(*piVar14 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar11 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar11 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x88);
    uVar6 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (*(int *)(*piVar14 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar11 = il2cpp_UnityEngine_Object__Instantiate_object_
                       (uVar2,uVar6,**(undefined4 **)(_UNK_00c27ff0 + 0xc27edc));
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = il2cpp_UnityEngine_Component__get_transform(iVar11,0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar13,0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar11,**(undefined4 **)(_UNK_00c27ffc + 0xc27f50),
               **(undefined4 **)(_UNK_00c27ff8 + 0xc27f44),
               **(undefined4 **)(_UNK_00c27ff4 + 0xc27f38));
    uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c28004 + 0xc27f74));
    il2cpp_System_Action___ctor(uVar6,iVar5,**(undefined4 **)(_UNK_00c28008 + 0xc27f90),0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c));
      return;
    }
    piVar14 = *(int **)(_UNK_00c28570 + 0xc28518);
    iVar5 = *(int *)(iVar11 + 0x30);
    do {
      piVar7 = (int *)il2cpp_System_Delegate__Combine(iVar5,uVar6,0);
      piVar10 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != *piVar14) {
          FUN_00a41868();
          return;
        }
        piVar10 = piVar7;
      }
      iVar13 = FUN_00a7a6f4((int *)(iVar11 + 0x30),piVar10,iVar5);
      bVar15 = iVar13 != iVar5;
      iVar5 = iVar13;
    } while (bVar15);
    return;
  }
  uVar6 = *puVar12;
  pcVar9 = (char *)(_UNK_00c281d8 + 0xc2802c);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281dc + 0xc28040));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e0 + 0xc2804c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e4 + 0xc28058));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281e8 + 0xc28064));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281ec + 0xc28070));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c281f0 + 0xc2807c));
    *pcVar9 = '\x01';
  }
  if (*(char *)(param_1 + 0x94) == '\0') {
    return;
  }
  if (*(int *)(**(int **)(_UNK_00c281f4 + 0xc2809c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_PhotoGallery__Delete(uVar6);
  if (iVar5 == 0) {
    uVar6 = **(undefined4 **)(_UNK_00c28204 + 0xc281bc);
    piVar14 = *(int **)(param_1 + 0x8c);
    if (piVar14 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar14 + 0x2b0))(piVar14,uVar6,*(undefined4 *)(*piVar14 + 0x2b4));
    iVar5 = *(int *)(param_1 + 0x8c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar5,1,0);
    iVar5 = *(int *)(param_1 + 0x8c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_TMPro_TMP_Text__get_transform(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar5,0);
    *(undefined4 *)(param_1 + 0xbc) = 0x3fe66666;
    return;
  }
  iVar5 = *(int *)(param_1 + 0x9c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_System_Collections_Generic_List_object___IndexOf
                    (iVar5,uVar6,**(undefined4 **)(_UNK_00c281f8 + 0xc280dc));
  if (-1 < iVar5) {
    iVar11 = *(int *)(param_1 + 0x9c);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___RemoveAt
              (iVar11,iVar5,**(undefined4 **)(_UNK_00c281fc + 0xc28110));
  }
  uVar6 = **(undefined4 **)(_UNK_00c28200 + 0xc28124);
  *(undefined1 *)(param_1 + 0x98) = 1;
  il2cpp_GalleryViewer__ShowToast(param_1,uVar6);
  iVar5 = *(int *)(param_1 + 0x9c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar5 + 0xc) == 0) {
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    il2cpp_GalleryViewer__DestroyFull(param_1);
    iVar5 = *(int *)(param_1 + 0x54);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_RawImage__set_texture(iVar5,0,0);
    iVar5 = *(int *)(param_1 + 0x50);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar5,0,0);
    *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
    if (*(char *)(param_1 + 0x98) == '\0') {
      return;
    }
    pcVar9 = (char *)(_UNK_00c25628 + 0xc253a0);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0));
      *pcVar9 = '\x01';
    }
    cVar1 = *(char *)(param_1 + 0x97);
    if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_PhotoGallery__GetPhotos(cVar1 != '\0');
    piVar14 = (int *)(param_1 + 0x9c);
    *piVar14 = iVar5;
    thunk_FUN_00a42ab8(piVar14,iVar5);
    iVar5 = *piVar14;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    __x = *(float *)(iVar5 + 0xc);
    VectorSignedToFloat(__x,(byte)(in_fpscr >> 0x16) & 3);
    pcVar9 = (char *)(_UNK_00c25648 + 0xc25464);
    if (*pcVar9 == '\0') {
      __x = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478));
      *pcVar9 = '\x01';
    }
    if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490) + 0x74) == 0) {
      __x = (float)thunk_FUN_00a98308();
    }
    ceilf(__x);
    iVar5 = *(int *)(param_1 + 0xa0);
    iVar11 = (int)extraout_r0;
    piVar10 = *(int **)(param_1 + 0x40);
    bVar15 = extraout_r0 == _UNK_00c25624;
    iVar13 = *(int *)(param_1 + 0x9c);
    *(undefined1 *)(param_1 + 0x98) = 0;
    if (iVar11 < 2) {
      iVar11 = 1;
    }
    if (bVar15) {
      iVar11 = 1;
    }
    iVar8 = iVar11 + -1;
    if (iVar5 < iVar11 + -1) {
      iVar8 = iVar5;
    }
    if (iVar5 < 0) {
      iVar8 = 0;
    }
    *(int *)(param_1 + 0xa0) = iVar8;
    *(int *)(param_1 + 0xa4) = iVar11;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar13 + 0xc) == 1) {
      uVar6 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c);
    }
    else {
      iVar5 = *piVar14;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_34 = *(undefined4 *)(iVar5 + 0xc);
      uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540) + 0x24),
                                 &uStack_34);
      uVar6 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560),uVar6,0);
    }
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar10 + 0x2b0))(piVar10,uVar6,*(undefined4 *)(*piVar10 + 0x2b4));
    iVar5 = *(int *)(param_1 + 0x9c);
    iVar11 = *(int *)(param_1 + 0x28);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0xc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar11,iVar5 == 0,0);
    uVar6 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0);
    piVar14 = *(int **)(param_1 + 0x2c);
    cVar1 = *(char *)(param_1 + 0x97);
    uVar2 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc);
    if (piVar14 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (cVar1 == '\0') {
      uVar6 = uVar2;
    }
    (**(code **)(*piVar14 + 0x2b0))(piVar14,uVar6,*(undefined4 *)(*piVar14 + 0x2b4));
    il2cpp_GalleryViewer__ShowPage(param_1);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar5,0);
  if (iVar5 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 0x9c);
  iVar5 = *(int *)(param_1 + 0xb4);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0xc) + -1;
  if (iVar5 < iVar11) {
    iVar11 = iVar5;
  }
  if (iVar5 < 0) {
    iVar11 = 0;
  }
  pcVar9 = (char *)(_UNK_00c2743c + 0xc27148);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27440 + 0xc2715c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27444 + 0xc27168));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27448 + 0xc27174));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2744c + 0xc27180));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27450 + 0xc2718c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27454 + 0xc27198));
    *pcVar9 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x9c);
  *(int *)(param_1 + 0xb4) = iVar11;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar5,iVar11,**(undefined4 **)(_UNK_00c27458 + 0xc271c4));
  if (*(int *)(**(int **)(_UNK_00c2745c + 0xc271dc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoGallery__GetDate((int)register0x00000054 + -0x30,uVar6);
  uStack_34 = iVar11 + 1;
  piVar14 = *(int **)(param_1 + 0x60);
  iVar5 = *(int *)(_UNK_00c27460 + 0xc27218);
  uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar5 + 0x24),&uStack_34);
  iVar13 = *(int *)(param_1 + 0x9c);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_38 = *(undefined4 *)(iVar13 + 0xc);
  uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar5 + 0x24),&uStack_38);
  uVar4 = thunk_FUN_00a7de70(**(undefined4 **)(_UNK_00c27464 + 0xc27260),
                             (int)register0x00000054 + -0x30);
  uVar2 = il2cpp_System_String__Format
                    (**(undefined4 **)(_UNK_00c27468 + 0xc27284),uVar2,uVar3,uVar4,0);
  if (piVar14 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar14 + 0x2b0))(piVar14,uVar2,*(undefined4 *)(*piVar14 + 0x2b4));
  iVar5 = *(int *)(param_1 + 0x68);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar5,0 < iVar11,0);
  iVar13 = *(int *)(param_1 + 0x9c);
  iVar5 = *(int *)(param_1 + 0x6c);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(iVar13 + 0xc);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar5,iVar11 < iVar13 + -1,0);
  iVar5 = *(int *)(param_1 + 0x68);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar5 + 0x9c);
  if (*(int *)(**(int **)(_UNK_00c2746c + 0xc2733c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar5,cVar1 != '\0');
  iVar5 = *(int *)(param_1 + 0x6c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar5,*(undefined1 *)(iVar5 + 0x9c));
  il2cpp_GalleryViewer__RefreshFavoriteIcon(param_1);
  il2cpp_GalleryViewer__DestroyFull(param_1);
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar5,0,0);
  piVar14 = *(int **)(param_1 + 0x54);
  if (piVar14 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar14 + 0x178))(piVar14,0,0,0,0,*(undefined4 *)(*piVar14 + 0x17c));
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar5,1,0);
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  uVar6 = il2cpp_GalleryViewer___LoadFull(param_1,uVar6);
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar6,0);
  return;
}


