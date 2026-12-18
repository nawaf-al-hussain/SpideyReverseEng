// FuserSwing::<FinalForce>g__CamAllign|61_0
// ELF VA: 0xbd00b0  (Ghidra address 0xbe00b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing___FinalForce_g__CamAllign_61_0(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  fVar10 = *(float *)(param_2 + 0x74);
  pcVar3 = (char *)(_UNK_00be0314 + 0xbe00d4);
  fVar7 = *(float *)(param_2 + 0x78);
  fVar8 = *(float *)(param_2 + 0x7c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0318 + 0xbe00f0));
    *pcVar3 = '\x01';
  }
  pcVar5 = (char *)(_UNK_00be031c + 0xbe0104);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0320 + 0xbe0118));
    *pcVar5 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00be0324 + 0xbe012c);
  if (*(int *)(*piVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar9 = _UNK_00be0308;
  fVar11 = SQRT(fVar8 * fVar8 + fVar10 * fVar10);
  if (fVar11 <= _UNK_00be0308) {
    pfVar1 = *(float **)(**(int **)(_UNK_00be0328 + 0xbe0178) + 0x5c);
    fVar13 = *pfVar1;
    fVar14 = pfVar1[1];
    fVar12 = pfVar1[2];
  }
  else {
    fVar12 = fVar8 / fVar11;
    fVar13 = fVar10 / fVar11;
    fVar14 = _UNK_00be030c / fVar11;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x1c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar2,0);
  il2cpp_Vector3Extensions__SetY(&fStack_6c,fStack_6c,fStack_68,fStack_64,0,0);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be032c + 0xbe0214));
    *pcVar3 = '\x01';
  }
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0330 + 0xbe0234));
    *pcVar5 = '\x01';
  }
  if (*(int *)(*piVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar6 = SQRT(fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_64 * fStack_64);
  if (fVar6 <= fVar9) {
    pfVar1 = *(float **)(**(int **)(_UNK_00be0334 + 0xbe0288) + 0x5c);
    fVar6 = *pfVar1;
    fStack_68 = pfVar1[1];
    fVar9 = pfVar1[2];
  }
  else {
    fVar9 = fStack_64 / fVar6;
    fStack_68 = fStack_68 / fVar6;
    fVar6 = fStack_6c / fVar6;
  }
  if (_UNK_00be0310 <= fVar14 * fStack_68 + fVar13 * fVar6 + fVar12 * fVar9) {
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be0338 + 0xbe02cc));
      *pcVar5 = '\x01';
    }
    if (*(int *)(*piVar4 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar8 = fVar11 * fVar9;
    fVar10 = fVar11 * fVar6;
  }
  *param_1 = fVar10;
  param_1[1] = fVar7;
  param_1[2] = fVar8;
  return;
}


