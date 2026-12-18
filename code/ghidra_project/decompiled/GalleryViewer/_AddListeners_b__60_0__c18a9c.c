// GalleryViewer::<AddListeners>b__60_0
// ELF VA: 0xc18a9c  (Ghidra address 0xc28a9c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer___AddListeners_b__60_0(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  float extraout_r0;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_fpscr;
  float __x;
  int iVar11;
  undefined4 uStack_34;
  
  *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) ^ 1;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  il2cpp_GalleryViewer__RefreshFilterButton(param_1);
  pcVar5 = (char *)(_UNK_00c25628 + 0xc253a0);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2562c + 0xc253b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25630 + 0xc253c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25634 + 0xc253cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25638 + 0xc253d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2563c + 0xc253e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25640 + 0xc253f0));
    *pcVar5 = '\x01';
  }
  cVar2 = *(char *)(param_1 + 0x97);
  if (*(int *)(**(int **)(_UNK_00c25644 + 0xc25404) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_PhotoGallery__GetPhotos(cVar2 != '\0');
  piVar6 = (int *)(param_1 + 0x9c);
  *piVar6 = iVar3;
  thunk_FUN_00a42ab8(piVar6,iVar3);
  iVar3 = *piVar6;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  __x = *(float *)(iVar3 + 0xc);
  VectorSignedToFloat(__x,(byte)(in_fpscr >> 0x16) & 3);
  pcVar5 = (char *)(_UNK_00c25648 + 0xc25464);
  if (*pcVar5 == '\0') {
    __x = (float)FUN_00a4122c(*(undefined4 *)(_UNK_00c2564c + 0xc25478));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c25650 + 0xc25490) + 0x74) == 0) {
    __x = (float)thunk_FUN_00a98308();
  }
  ceilf(__x);
  iVar3 = *(int *)(param_1 + 0xa0);
  iVar11 = (int)extraout_r0;
  piVar8 = *(int **)(param_1 + 0x40);
  bVar1 = extraout_r0 == _UNK_00c25624;
  iVar10 = *(int *)(param_1 + 0x9c);
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (iVar11 < 2) {
    iVar11 = 1;
  }
  if (bVar1) {
    iVar11 = 1;
  }
  iVar4 = iVar11 + -1;
  if (iVar3 < iVar11 + -1) {
    iVar4 = iVar3;
  }
  if (iVar3 < 0) {
    iVar4 = 0;
  }
  *(int *)(param_1 + 0xa0) = iVar4;
  *(int *)(param_1 + 0xa4) = iVar11;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 1) {
    uVar7 = **(undefined4 **)(_UNK_00c2565c + 0xc2551c);
  }
  else {
    iVar3 = *piVar6;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_34 = *(undefined4 *)(iVar3 + 0xc);
    uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c25654 + 0xc25540) + 0x24),&uStack_34
                              );
    uVar7 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c25658 + 0xc25560),uVar7,0);
  }
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar8 + 0x2b0))(piVar8,uVar7,*(undefined4 *)(*piVar8 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0x9c);
  iVar11 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar11,iVar3 == 0,0);
  uVar7 = **(undefined4 **)(_UNK_00c25660 + 0xc255d0);
  piVar6 = *(int **)(param_1 + 0x2c);
  cVar2 = *(char *)(param_1 + 0x97);
  uVar9 = **(undefined4 **)(_UNK_00c25664 + 0xc255dc);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if (cVar2 == '\0') {
    uVar7 = uVar9;
  }
  (**(code **)(*piVar6 + 0x2b0))(piVar6,uVar7,*(undefined4 *)(*piVar6 + 0x2b4));
  il2cpp_GalleryViewer__ShowPage(param_1);
  return;
}


