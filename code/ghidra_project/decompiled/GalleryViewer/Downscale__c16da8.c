// GalleryViewer::Downscale
// ELF VA: 0xc16da8  (Ghidra address 0xc26da8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GalleryViewer__Downscale(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r0;
  uint uVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char *pcVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  double dStack_40;
  
  pcVar5 = (char *)(_UNK_00c27078 + 0xc26dc8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2707c + 0xc26ddc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27080 + 0xc26de8));
    *pcVar5 = '\x01';
  }
  if (param_1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = (**(code **)(*param_1 + 0xf0))(param_1,*(undefined4 *)(*param_1 + 0xf4));
  uVar2 = (**(code **)(*param_1 + 0xe0))(param_1,*(undefined4 *)(*param_1 + 0xe4));
  fVar9 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = (double)CONCAT44(extraout_s1,fVar7);
  pcVar5 = (char *)(_UNK_00c27084 + 0xc26e4c);
  if (*pcVar5 == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(_UNK_00c27088 + 0xc26e64));
    dVar8 = (double)CONCAT44(extraout_s1_00,uVar1);
    *pcVar5 = '\x01';
  }
  fVar10 = (fVar9 * fVar7) / fVar10;
  if (*(int *)(**(int **)(_UNK_00c2708c + 0xc26e7c) + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    dVar8 = (double)CONCAT44(extraout_s1_01,uVar1);
  }
  dVar8 = modf(dVar8,SUB84((double)fVar10,0));
  in_fpscr = in_fpscr & 0xfffffff;
  if (NAN(fVar10)) {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != -0.5) {
      ceil(dVar8);
      uVar1 = extraout_r0_00;
      uVar2 = extraout_r1_00;
LAB_00c26f14:
      dVar8 = (double)CONCAT44(uVar2,uVar1);
      goto LAB_00c26f18;
    }
    dVar8 = -1.0;
  }
  else {
    if ((double)CONCAT44(extraout_r1,extraout_r0) != 0.5) {
      floor(dVar8);
      uVar1 = extraout_r0_01;
      uVar2 = extraout_r1_01;
      goto LAB_00c26f14;
    }
    dVar8 = 1.0;
  }
  uVar3 = FUN_00b05754(SUB84(dStack_40,0),(int)((ulonglong)dStack_40 >> 0x20));
  dVar8 = dStack_40 + dVar8;
  if ((uVar3 & 1) == 0) {
    dVar8 = dStack_40;
  }
LAB_00c26f18:
  iVar6 = (int)(longlong)dVar8;
  in_fpscr = in_fpscr & 0xfffffff;
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  if (dVar8 == _UNK_00c27070) {
    iVar6 = 1;
  }
  uVar1 = il2cpp_UnityEngine_RenderTexture__GetTemporary(param_2,iVar6,0,0,0);
  if (*(int *)(**(int **)(_UNK_00c27090 + 0xc26f64) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Graphics__Blit(param_1,uVar1,0);
  uVar2 = il2cpp_UnityEngine_RenderTexture__get_active(0);
  il2cpp_UnityEngine_RenderTexture__set_active(uVar1,0);
  iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c27094 + 0xc26fa8));
  il2cpp_UnityEngine_Texture2D___ctor(iVar4,param_2,iVar6,3,0,0);
  uVar11 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Texture2D__ReadPixels(0,0,0,fVar9,uVar11,0,0,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Texture2D__ReadPixels(iVar4,0,0,fVar9,uVar11,0,0,0);
  }
  il2cpp_UnityEngine_Texture2D__Apply(iVar4,0,0,0);
  il2cpp_UnityEngine_RenderTexture__set_active(uVar2,0);
  il2cpp_UnityEngine_RenderTexture__ReleaseTemporary(uVar1,0);
  return iVar4;
}


