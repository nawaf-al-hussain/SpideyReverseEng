// GalleryViewer::LayoutGrid
// ELF VA: 0xc15fb0  (Ghidra address 0xc25fb0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__LayoutGrid(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pcVar1 = (char *)(_UNK_00c26190 + 0xc25fc8);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26194 + 0xc25fdc));
    *pcVar1 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x18);
  iVar4 = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    iVar4 = *(int *)(param_1 + 0x18);
  }
  fVar10 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24) + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x20),(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x20) + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (*(float *)(param_1 + 0xc0) - *(float *)(iVar2 + 0x4c) * fVar9) / fVar11;
  fVar8 = (((*(float *)(param_1 + 0xc4) - *(float *)(iVar2 + 0x50) * fVar8) / fVar10) * 16.0) / 9.0;
  if (fVar11 < fVar8) {
    fVar8 = fVar11;
  }
  if (fVar8 < 10.0) {
    fVar8 = 10.0;
  }
  fVar9 = fVar8 * 9.0 * _UNK_00c2618c;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_GridLayoutGroup__set_cellSize(iVar4,fVar8,fVar9,0);
  iVar4 = 4;
  piVar7 = *(int **)(_UNK_00c26198 + 0xc260b0);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = iVar4 - 4;
    if (*(int *)(iVar2 + 0xc) <= (int)uVar6) break;
    iVar2 = *(int *)(param_1 + 0xa8);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar6) {
      thunk_FUN_00a84e94();
    }
    uVar5 = *(undefined4 *)(iVar2 + iVar4 * 4);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar2 = *(int *)(iVar2 + iVar4 * 4);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = *(int *)(param_1 + 0xa8);
      uVar5 = *(undefined4 *)(iVar2 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      il2cpp_GalleryThumbnail__Crop(uVar5,*(undefined4 *)(iVar3 + iVar4 * 4));
    }
    iVar4 = iVar4 + 1;
  }
  return;
}


