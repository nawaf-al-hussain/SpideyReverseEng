// FuserController::OnAnimatorIK
// ELF VA: 0xbdee54  (Ghidra address 0xbeee54, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__OnAnimatorIK(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar6 = (char *)(_UNK_00bd27e8 + 0xbd2480);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd27ec + 0xbd2494),0);
    *pcVar6 = '\x01';
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar11 = _UNK_00bd27e0;
  if (*(int *)(iVar3 + 0x10) == 0x40) {
    iVar3 = *(int *)(iVar5 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar2 = il2cpp_UnityEngine_Animator__GetBool
                      (iVar3,**(undefined4 **)(_UNK_00bd27f0 + 0xbd24f0),0);
    iVar3 = *(int *)(iVar5 + 0xc);
    cVar1 = *(char *)(iVar5 + 0x14);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    fVar9 = fStack_64;
    fVar10 = fStack_68;
    fVar11 = fStack_6c;
    iVar3 = *(int *)(iVar5 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x58);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    fVar14 = fStack_64;
    fVar13 = fStack_68;
    fVar12 = fStack_6c;
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    pcVar6 = (char *)(_UNK_00bd27f4 + 0xbd25b0);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd27f8 + 0xbd25c4));
      *pcVar6 = '\x01';
    }
    pcVar6 = (char *)(_UNK_00bd27fc + 0xbd25d8);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bd2800 + 0xbd25ec));
      *pcVar6 = '\x01';
    }
    fVar14 = fVar14 - fStack_64;
    fVar13 = fVar13 - fStack_68;
    fVar12 = fVar12 - fStack_6c;
    if (*(int *)(**(int **)(_UNK_00bd2804 + 0xbd260c) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar8 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14);
    if (fVar8 <= _UNK_00bd27e4) {
      pfVar4 = *(float **)(**(int **)(_UNK_00bd2808 + 0xbd266c) + 0x5c);
      fVar12 = *pfVar4;
      fVar13 = pfVar4[1];
      fVar14 = pfVar4[2];
    }
    else {
      fVar14 = fVar14 / fVar8;
      fVar13 = fVar13 / fVar8;
      fVar12 = fVar12 / fVar8;
    }
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_6c,iVar3,0);
    iVar3 = *(int *)(iVar5 + 8);
    iVar7 = *(int *)(iVar5 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x58);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar15 = *(undefined4 *)(iVar3 + 0xb8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar9 = fVar9 + fVar14 * 3.0;
    fVar10 = fVar10 + fVar13 * 3.0;
    fVar11 = fVar11 + fVar12 * 3.0;
    fVar13 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar7,uVar15,0);
    fVar12 = _UNK_00bd27e0;
    if ((cVar1 == '\0' & bVar2) == 0) {
      *(float *)(iVar5 + 0x24) = fVar11;
      *(float *)(iVar5 + 0x28) = fVar10;
      *(float *)(iVar5 + 0x2c) = fVar9;
      fVar11 = fVar13;
    }
    else {
      *(float *)(iVar5 + 0x18) = fVar11;
      *(float *)(iVar5 + 0x1c) = fVar10;
      *(float *)(iVar5 + 0x20) = fVar9;
      fVar11 = fVar12;
      fVar12 = fVar13;
    }
  }
  else {
    *(undefined1 *)(iVar5 + 0x14) = 0;
    fVar12 = fVar11;
  }
  il2cpp_FuserIK__SetIK
            (iVar5,3,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c),
             *(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x30));
  il2cpp_FuserIK__SetIK
            (iVar5,2,*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
             *(undefined4 *)(iVar5 + 0x2c),*(undefined4 *)(iVar5 + 0x34));
  *(float *)(iVar5 + 0x30) = *(float *)(iVar5 + 0x30) + (fVar12 - *(float *)(iVar5 + 0x30));
  *(float *)(iVar5 + 0x34) = *(float *)(iVar5 + 0x34) + (fVar11 - *(float *)(iVar5 + 0x34));
  return;
}


