// GalleryViewer::Update
// ELF VA: 0xc15c30  (Ghidra address 0xc25c30, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__Update(int param_1)

{
  bool bVar1;
  char cVar2;
  float extraout_r0;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined8 in_stack_ffffffd8;
  
  pcVar7 = (char *)(_UNK_00c25eb8 + 0xc25c4c);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25ebc + 0xc25c60));
    *pcVar7 = '\x01';
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    iVar3 = il2cpp_UnityEngine_Input__GetKeyDown(0x1b,0);
    iVar8 = *(int *)(param_1 + 0x50);
    if (iVar3 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar8,0);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
        il2cpp_GalleryViewer__DestroyFull(param_1);
        iVar3 = *(int *)(param_1 + 0x54);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_UI_RawImage__set_texture(iVar3,0,0);
        iVar3 = *(int *)(param_1 + 0x50);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
        *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
        if (*(char *)(param_1 + 0x98) == '\0') {
          return;
        }
        pcVar7 = (char *)(_UNK_00c25628 + 0xc253a0);
        if (*pcVar7 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0));
          *pcVar7 = '\x01';
        }
        cVar2 = *(char *)(param_1 + 0x97);
        if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar3 = il2cpp_PhotoGallery__GetPhotos(cVar2 != '\0');
        piVar5 = (int *)(param_1 + 0x9c);
        *piVar5 = iVar3;
        thunk_FUN_00a42ab8(piVar5,iVar3);
        iVar3 = *piVar5;
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar12 = *(float *)(iVar3 + 0xc);
        VectorSignedToFloat(fVar12,(byte)(in_fpscr >> 0x16) & 3);
        pcVar7 = (char *)(_UNK_00c25648 + 0xc25464);
        if (*pcVar7 == '\0') {
          fVar12 = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478));
          *pcVar7 = '\x01';
        }
        if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490) + 0x74) == 0) {
          fVar12 = (float)thunk_FUN_00a98308();
        }
        ceilf(fVar12);
        iVar3 = *(int *)(param_1 + 0xa0);
        iVar8 = (int)extraout_r0;
        piVar9 = *(int **)(param_1 + 0x40);
        bVar1 = extraout_r0 == _UNK_00c25624;
        iVar11 = *(int *)(param_1 + 0x9c);
        *(undefined1 *)(param_1 + 0x98) = 0;
        if (iVar8 < 2) {
          iVar8 = 1;
        }
        if (bVar1) {
          iVar8 = 1;
        }
        iVar4 = iVar8 + -1;
        if (iVar3 < iVar8 + -1) {
          iVar4 = iVar3;
        }
        if (iVar3 < 0) {
          iVar4 = 0;
        }
        *(int *)(param_1 + 0xa0) = iVar4;
        *(int *)(param_1 + 0xa4) = iVar8;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar11 + 0xc) == 1) {
          uVar6 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c);
        }
        else {
          iVar3 = *piVar5;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          uStack_34 = *(undefined4 *)(iVar3 + 0xc);
          uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540) + 0x24),
                                     &uStack_34);
          uVar6 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560),uVar6,0);
        }
        if (piVar9 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar6,*(undefined4 *)(*piVar9 + 0x2b4));
        iVar3 = *(int *)(param_1 + 0x9c);
        iVar8 = *(int *)(param_1 + 0x28);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = *(int *)(iVar3 + 0xc);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar8,iVar3 == 0,0);
        uVar6 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0);
        piVar5 = *(int **)(param_1 + 0x2c);
        cVar2 = *(char *)(param_1 + 0x97);
        uVar10 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc);
        if (piVar5 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        if (cVar2 == '\0') {
          uVar6 = uVar10;
        }
        (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar6,*(undefined4 *)(*piVar5 + 0x2b4));
        il2cpp_GalleryViewer__ShowPage(param_1);
        return;
      }
      pcVar7 = (char *)(_UNK_00c257e4 + 0xc256fc);
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c257e8 + 0xc25710));
        *pcVar7 = '\x01';
      }
      if (*(char *)(param_1 + 0x94) != '\0') {
        *(undefined1 *)(param_1 + 0x94) = 0;
        il2cpp_UnityEngine_MonoBehaviour__StopAllCoroutines(param_1,0);
        il2cpp_GalleryViewer__CloseViewer(param_1,0);
        il2cpp_GalleryViewer__ReleaseThumbs(param_1);
        piVar5 = (int *)(param_1 + 0x90);
        iVar8 = *piVar5;
        *piVar5 = 0;
        thunk_FUN_00a42ab8(piVar5,0);
        cVar2 = *(char *)(param_1 + 0x95);
        iVar3 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
        if (cVar2 == '\0') {
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
        }
        else {
          if (*(int *)(**(int **)(_UNK_00c257ec + 0xc25788) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          il2cpp_UnityEngine_Object__Destroy(iVar3,0);
        }
        if (iVar8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00c257dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar8 + 0xc))(*(undefined4 *)(iVar8 + 0x20),*(undefined4 *)(iVar8 + 0x14));
          return;
        }
      }
      return;
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar8,0);
    iVar8 = il2cpp_UnityEngine_Input__GetKeyDown(0x114,0);
    if (iVar3 == 0) {
      if (iVar8 != 0) {
        iVar3 = *(int *)(param_1 + 0xa4) + -1;
        iVar8 = *(int *)(param_1 + 0xa0) + -1;
        if (iVar8 < iVar3) {
          iVar3 = iVar8;
        }
        if (iVar8 < 0) {
          iVar3 = 0;
        }
        if (iVar3 != *(int *)(param_1 + 0xa0)) {
          *(int *)(param_1 + 0xa0) = iVar3;
          il2cpp_GalleryViewer__ShowPage(param_1);
        }
      }
      iVar3 = il2cpp_UnityEngine_Input__GetKeyDown(0x113,0);
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0xa4) + -1;
        iVar8 = *(int *)(param_1 + 0xa0) + 1;
        if (iVar8 < iVar3) {
          iVar3 = iVar8;
        }
        if (iVar8 < 0) {
          iVar3 = 0;
        }
        if (iVar3 != *(int *)(param_1 + 0xa0)) {
          *(int *)(param_1 + 0xa0) = iVar3;
          il2cpp_GalleryViewer__ShowPage(param_1);
        }
      }
    }
    else {
      if (iVar8 != 0) {
        il2cpp_GalleryViewer__StepViewer(param_1,0xffffffff);
      }
      iVar3 = il2cpp_UnityEngine_Input__GetKeyDown(0x113,0);
      if (iVar3 != 0) {
        il2cpp_GalleryViewer__StepViewer(param_1,1);
      }
    }
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_RectTransform__get_rect(auStack_30,iVar3,0);
    fVar12 = (float)((ulonglong)in_stack_ffffffd8 >> 0x20);
    if (*(int *)(**(int **)(_UNK_00c25ec0 + 0xc25de8) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar14 = fVar12 - *(float *)(param_1 + 0xc4);
    fVar13 = (float)in_stack_ffffffd8 - *(float *)(param_1 + 0xc0);
    if (_UNK_00c25eb4 <= fVar14 * fVar14 + fVar13 * fVar13) {
      *(float *)(param_1 + 0xc0) = (float)in_stack_ffffffd8;
      *(float *)(param_1 + 0xc4) = fVar12;
      il2cpp_GalleryViewer__LayoutGrid(param_1);
    }
    fVar12 = *(float *)(param_1 + 0xbc);
    if (0.0 < fVar12) {
      fVar13 = (float)il2cpp_UnityEngine_Time__get_unscaledDeltaTime(0);
      fVar12 = fVar12 - fVar13;
      *(float *)(param_1 + 0xbc) = fVar12;
      if (fVar12 <= 0.0) {
        iVar3 = *(int *)(param_1 + 0x8c);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
      }
    }
  }
  return;
}


