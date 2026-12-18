// GalleryViewer::<AddListeners>b__60_1
// ELF VA: 0xc18acc  (Ghidra address 0xc28acc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer___AddListeners_b__60_1(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_2c;
  int iStack_28;
  
  iVar4 = *(int *)(param_1 + 0xa4) + -1;
  iVar5 = *(int *)(param_1 + 0xa0) + -1;
  if (iVar5 < iVar4) {
    iVar4 = iVar5;
  }
  if (iVar5 < 0) {
    iVar4 = 0;
  }
  if (iVar4 == *(int *)(param_1 + 0xa0)) {
    return;
  }
  *(int *)(param_1 + 0xa0) = iVar4;
  pcVar6 = (char *)(_UNK_00c26a00 + 0xc26688);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26a04 + 0xc2669c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26a08 + 0xc266a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26a0c + 0xc266b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26a10 + 0xc266c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26a14 + 0xc266cc));
    *pcVar6 = '\x01';
  }
  il2cpp_GalleryViewer__ReleaseThumbs(param_1);
  iVar4 = 4;
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  piVar10 = *(int **)(_UNK_00c26a18 + 0xc266f8);
  while( true ) {
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = iVar4 - 4;
    if (*(int *)(iVar5 + 0xc) <= (int)uVar8) break;
    if (uVar8 < 10) {
      iVar5 = *(int *)(param_1 + 0x9c);
      iVar9 = *(int *)(param_1 + 0xa0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(param_1 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0xc);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      iVar7 = *(int *)(iVar7 + iVar4 * 4);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = iVar4 + iVar9 * 10 + -4;
      il2cpp_UnityEngine_GameObject__SetActive(iVar7,iVar9 < iVar5,0);
      if (iVar9 < iVar5) {
        iVar5 = *(int *)(param_1 + 0x1c);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar8) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar5 + iVar4 * 4);
        iVar7 = *(int *)(param_1 + 0x9c);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                          (iVar7,iVar9,**(undefined4 **)(_UNK_00c26a1c + 0xc26850));
        if (*(int *)(*piVar10 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar2 = il2cpp_PhotoGallery__IsFavorite(uVar2);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GalleryThumbnail__SetEmpty(iVar5,uVar2);
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      iVar5 = *(int *)(iVar5 + iVar4 * 4);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar5,0,0);
    }
    iVar4 = iVar4 + 1;
  }
  piVar10 = *(int **)(param_1 + 0x4c);
  iStack_28 = *(int *)(param_1 + 0xa0) + 1;
  iVar4 = *(int *)(_UNK_00c26a20 + 0xc268b4);
  uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar4 + 0x24),&iStack_28);
  uStack_2c = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = thunk_FUN_00a7de70(*(undefined4 *)(iVar4 + 0x24),&uStack_2c);
  uVar2 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c26a24 + 0xc268f0),uVar2,uVar3,0);
  if (piVar10 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar10 + 0x2b0))(piVar10,uVar2,*(undefined4 *)(*piVar10 + 0x2b4));
  iVar5 = *(int *)(param_1 + 0x44);
  iVar4 = *(int *)(param_1 + 0xa0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar5,0 < iVar4,0);
  iVar5 = *(int *)(param_1 + 0x48);
  iVar4 = *(int *)(param_1 + 0xa0);
  iVar9 = *(int *)(param_1 + 0xa4);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar5,iVar4 < iVar9 + -1,0);
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar4 + 0x9c);
  if (*(int *)(**(int **)(_UNK_00c26a28 + 0xc26998) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar4,cVar1 != '\0');
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GalleryViewer__SetAlpha(iVar4,*(undefined1 *)(iVar4 + 0x9c));
  uVar2 = il2cpp_GalleryViewer___LoadPage(param_1,*(undefined4 *)(param_1 + 0xac));
  il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar2,0);
  return;
}


