// ReptileBoss::ValidEggSpawnPoint
// ELF VA: 0xc079d4  (Ghidra address 0xc179d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__ValidEggSpawnPoint(undefined8 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char *pcVar14;
  float *pfVar15;
  int *piVar16;
  undefined8 uVar17;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  pcVar14 = (char *)(_UNK_00c17cf4 + 0xc179f4);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17cf8 + 0xc17a08));
    *pcVar14 = '\x01';
  }
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_80 = 0.0;
  uStack_70 = 0;
  uStack_60 = 0;
  fStack_6c = fStack_7c;
  fStack_68 = fStack_78;
  uStack_64 = uStack_74;
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_2);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_8c,iVar10,0);
  fVar8 = fStack_84;
  fVar6 = fStack_88;
  fVar4 = fStack_8c;
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_8c,iVar10,0);
  fVar3 = fStack_84;
  fVar2 = fStack_88;
  fVar1 = fStack_8c;
  fVar11 = (float)il2cpp_UnityEngine_Random__Range(0x41200000,0x42480000,0);
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&fStack_8c,iVar10,0);
  fVar9 = fStack_84;
  fVar7 = fStack_88;
  fVar5 = fStack_8c;
  fVar12 = (float)il2cpp_UnityEngine_Random__Range(0xc1f00000,0x41f00000,0);
  il2cpp_UnityEngine_Random__get_onUnitSphere(&fStack_8c,0);
  il2cpp_Vector3Extensions__SetY(&fStack_8c,fStack_8c,fStack_88,fStack_84,0,0);
  fVar13 = (float)il2cpp_UnityEngine_Random__Range(0x40000000,0x40a00000,0);
  pcVar14 = (char *)(_UNK_00c17cfc + 0xc17b80);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17d00 + 0xc17b9c));
    *pcVar14 = '\x01';
  }
  piVar16 = *(int **)(_UNK_00c17d04 + 0xc17bbc);
  iVar10 = *(int *)(*piVar16 + 0x5c);
  pfVar15 = &fStack_80;
  iVar10 = il2cpp_UnityEngine_AI_NavMesh__SamplePosition
                     (fVar4 + fVar1 * fVar11 + fVar5 * fVar12 + fStack_8c * fVar13 +
                      *(float *)(iVar10 + 0x24) * 5.0,
                      fVar6 + fVar2 * fVar11 + fVar7 * fVar12 + fStack_88 * fVar13 +
                      *(float *)(iVar10 + 0x28) * 5.0,
                      fVar8 + fVar3 * fVar11 + fVar9 * fVar12 + fStack_84 * fVar13 +
                      *(float *)(iVar10 + 0x2c) * 5.0,pfVar15,0x41200000,0xffffffff,0);
  fVar8 = fStack_78;
  fVar6 = fStack_7c;
  fVar4 = fStack_80;
  if (iVar10 != 0) {
    pcVar14 = (char *)(_UNK_00c17d08 + 0xc17c10);
    if (*pcVar14 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c17d0c + 0xc17c2c));
      *pcVar14 = '\x01';
    }
    iVar10 = *(int *)(*piVar16 + 0x5c);
    fVar1 = *(float *)(iVar10 + 0x18) * _UNK_00c17cf0;
    fVar2 = *(float *)(iVar10 + 0x1c) * _UNK_00c17cf0;
    fVar3 = *(float *)(iVar10 + 0x20) * _UNK_00c17cf0;
    if (*(int *)(**(int **)(_UNK_00c17d10 + 0xc17c64) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar10 = il2cpp_UnityEngine_Physics__CheckSphere
                       (fVar4 + fVar1,fVar6 + fVar2,fVar8 + fVar3,0x3f000000,0);
    if (iVar10 == 0) goto LAB_00c17cd4;
  }
  pcVar14 = (char *)(_UNK_00c17d14 + 0xc17cb0);
  if (*pcVar14 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17d18 + 0xc17cc4));
    *pcVar14 = '\x01';
  }
  pfVar15 = *(float **)(*piVar16 + 0x5c);
LAB_00c17cd4:
  uVar17 = *(undefined8 *)pfVar15;
  *(float *)(param_1 + 1) = pfVar15[2];
  *param_1 = uVar17;
  return;
}


