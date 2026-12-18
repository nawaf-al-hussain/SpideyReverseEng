// ManageEnemies::<DodgeDirection>g___Dir|38_0
// ELF VA: 0xc02af0  (Ghidra address 0xc12af0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies___DodgeDirection_g___Dir_38_0(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  iVar5 = *(int *)(param_2 + 0x30);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_3c,iVar5,0);
  fVar2 = fStack_34;
  fVar1 = fStack_38;
  fVar6 = fStack_3c;
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_3c,param_3,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_3c,fVar6 - fStack_3c,fVar1 - fStack_38,fVar2 - fStack_34,0,0);
  pcVar4 = (char *)(_UNK_00c12c80 + 0xc12bb0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12c84 + 0xc12bcc));
    *pcVar4 = '\x01';
  }
  pcVar4 = (char *)(_UNK_00c12c88 + 0xc12be0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12c8c + 0xc12bf4));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c12c90 + 0xc12c08) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar6 = SQRT(fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_34 * fStack_34);
  if (fVar6 <= _UNK_00c12c7c) {
    pfVar3 = *(float **)(**(int **)(_UNK_00c12c94 + 0xc12c54) + 0x5c);
    fStack_3c = *pfVar3;
    fStack_38 = pfVar3[1];
    fStack_34 = pfVar3[2];
  }
  else {
    fStack_34 = fStack_34 / fVar6;
    fStack_38 = fStack_38 / fVar6;
    fStack_3c = fStack_3c / fVar6;
  }
  *param_1 = fStack_3c;
  param_1[1] = fStack_38;
  param_1[2] = fStack_34;
  return;
}


