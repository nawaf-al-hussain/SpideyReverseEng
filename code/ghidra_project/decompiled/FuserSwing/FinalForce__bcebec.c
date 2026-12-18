// FuserSwing::FinalForce
// ELF VA: 0xbcebec  (Ghidra address 0xbdebec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__FinalForce(float *param_1,int param_2)

{
  float *pfVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar2 = (char *)(_UNK_00bdef44 + 0xbdec0c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdef48 + 0xbdec20));
    *pcVar2 = '\x01';
  }
  il2cpp_FuserSwing___FinalForce_g__CamAllign_61_0(&fStack_4c,param_2);
  fVar6 = fStack_44;
  fVar7 = fStack_4c;
  fVar9 = *(float *)(param_2 + 0x70);
  pcVar2 = (char *)(_UNK_00bdef4c + 0xbdec5c);
  fVar8 = fStack_48;
  if (fStack_48 < 0.0) {
    fVar8 = -fStack_48;
  }
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdef50 + 0xbdec74));
    *pcVar2 = '\x01';
  }
  fVar6 = fVar6 * fVar9;
  fVar7 = fVar7 * fVar9;
  fVar8 = fVar8 * fVar9;
  piVar5 = *(int **)(_UNK_00bdef54 + 0xbdec94);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) < 10.0) {
    iVar3 = *(int *)(param_2 + 0x14);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_4c,iVar3,0);
    pcVar4 = (char *)(_UNK_00bdef58 + 0xbded00);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdef5c + 0xbded20));
      *pcVar4 = '\x01';
    }
    iVar3 = *(int *)(**(int **)(_UNK_00bdef60 + 0xbded38) + 0x5c);
    fVar7 = fStack_4c * 20.0 + *(float *)(iVar3 + 0x18) * 25.0;
    fVar8 = fStack_48 * 20.0 + *(float *)(iVar3 + 0x1c) * 25.0;
    fVar6 = fStack_44 * 20.0 + *(float *)(iVar3 + 0x20) * 25.0;
  }
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdef64 + 0xbded6c));
    *pcVar2 = '\x01';
  }
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar9 = _UNK_00bdef34;
  fVar10 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
  if (_UNK_00bdef34 < fVar10) {
    pcVar4 = (char *)(_UNK_00bdef68 + 0xbdedb4);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdef6c + 0xbdedc8));
      *pcVar4 = '\x01';
    }
    if (*pcVar2 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdef70 + 0xbdede8));
      *pcVar2 = '\x01';
    }
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    if (fVar10 <= _UNK_00bdef38) {
      pfVar1 = *(float **)(**(int **)(_UNK_00bdef74 + 0xbdee30) + 0x5c);
      fVar7 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar6 = pfVar1[2];
    }
    else {
      fVar6 = fVar6 / fVar10;
      fVar8 = fVar8 / fVar10;
      fVar7 = fVar7 / fVar10;
    }
    fVar6 = fVar6 * fVar9;
    fVar8 = fVar8 * fVar9;
    fVar7 = fVar7 * fVar9;
  }
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar3,**(undefined4 **)(_UNK_00bdef78 + 0xbdee7c),0);
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x30);
  fVar10 = *(float *)(param_2 + 0xbc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar3 + 0x58) = fVar9 * fVar10 * *(float *)(iVar3 + 0x20);
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = fVar9 + _UNK_00bdef3c;
  fVar10 = *(float *)(param_2 + 0xbc);
  fVar8 = fVar8 * _UNK_00bdef40;
  *(undefined1 *)(iVar3 + 0x23) = 1;
  param_1[2] = fVar6 * fVar9 * fVar10 * 3.0;
  param_1[1] = fVar8 * fVar9 * fVar10 * 3.0;
  *param_1 = fVar7 * fVar9 * fVar10 * 3.0;
  return;
}


