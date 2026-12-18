// GalleryViewer::<AddListeners>b__60_3
// ELF VA: 0xc18b24  (Ghidra address 0xc28b24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer___AddListeners_b__60_3(int param_1)

{
  bool bVar1;
  char cVar2;
  float extraout_r0;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_fpscr;
  float __x;
  int iVar11;
  undefined4 uStack_34;
  
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
  il2cpp_GalleryViewer__DestroyFull(param_1);
  iVar8 = *(int *)(param_1 + 0x54);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar8,0,0);
  iVar8 = *(int *)(param_1 + 0x50);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  if (*(char *)(param_1 + 0x98) == '\0') {
    return;
  }
  pcVar4 = (char *)(_UNK_00c25628 + 0xc253a0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0));
    *pcVar4 = '\x01';
  }
  cVar2 = *(char *)(param_1 + 0x97);
  if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_PhotoGallery__GetPhotos(cVar2 != '\0');
  piVar5 = (int *)(param_1 + 0x9c);
  *piVar5 = iVar8;
  thunk_FUN_00a42ab8(piVar5,iVar8);
  iVar8 = *piVar5;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  __x = *(float *)(iVar8 + 0xc);
  VectorSignedToFloat(__x,(byte)(in_fpscr >> 0x16) & 3);
  pcVar4 = (char *)(_UNK_00c25648 + 0xc25464);
  if (*pcVar4 == '\0') {
    __x = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490) + 0x74) == 0) {
    __x = (float)thunk_FUN_00a98308();
  }
  ceilf(__x);
  iVar8 = *(int *)(param_1 + 0xa0);
  iVar11 = (int)extraout_r0;
  piVar7 = *(int **)(param_1 + 0x40);
  bVar1 = extraout_r0 == _UNK_00c25624;
  iVar10 = *(int *)(param_1 + 0x9c);
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  if (bVar1) {
    iVar11 = 1;
  }
  iVar3 = iVar11 + -1;
  if (iVar8 < iVar11 + -1) {
    iVar3 = iVar8;
  }
  if (iVar8 < 0) {
    iVar3 = 0;
  }
  *(int *)(param_1 + 0xa0) = iVar3;
  *(int *)(param_1 + 0xa4) = iVar11;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 1) {
    uVar6 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c);
  }
  else {
    iVar8 = *piVar5;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_34 = *(undefined4 *)(iVar8 + 0xc);
    uVar6 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540) + 0x24),&uStack_34
                              );
    uVar6 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560),uVar6,0);
  }
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar7 + 0x2b0))(piVar7,uVar6,*(undefined4 *)(*piVar7 + 0x2b4));
  iVar8 = *(int *)(param_1 + 0x9c);
  iVar11 = *(int *)(param_1 + 0x28);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar8 + 0xc);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar11,iVar8 == 0,0);
  uVar6 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0);
  piVar5 = *(int **)(param_1 + 0x2c);
  cVar2 = *(char *)(param_1 + 0x97);
  uVar9 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if (cVar2 == '\0') {
    uVar6 = uVar9;
  }
  (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar6,*(undefined4 *)(*piVar5 + 0x2b4));
  il2cpp_GalleryViewer__ShowPage(param_1);
  return;
}


