// PhotoModeCamera::Movement
// ELF VA: 0xb1f230  (Ghidra address 0xb2f230, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__Movement(int param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  
  pcVar4 = (char *)(_UNK_00b2f6fc + 0xb2f250);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f700 + 0xb2f264));
    *pcVar4 = '\x01';
  }
  iVar2 = il2cpp_InputManager__get_Input(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_InputManager__LStick(&fStack_80,iVar2,0);
  fVar20 = fStack_7c;
  fVar12 = fStack_80;
  iVar2 = il2cpp_UnityEngine_Input__GetKey(100,0);
  fVar19 = 1.0;
  if (iVar2 == 0) {
    iVar2 = il2cpp_UnityEngine_Input__GetKey(0x61,0);
    fVar19 = _UNK_00b2f668;
    if (iVar2 != 0) {
      fVar19 = -1.0;
    }
  }
  iVar2 = il2cpp_UnityEngine_Input__GetKey(0x77,0);
  fVar14 = 1.0;
  if (iVar2 == 0) {
    iVar2 = il2cpp_UnityEngine_Input__GetKey(0x73,0);
    fVar14 = _UNK_00b2f6ec;
    if (iVar2 != 0) {
      fVar14 = -1.0;
    }
  }
  pcVar4 = (char *)(_UNK_00b2f704 + 0xb2f310);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f708 + 0xb2f324));
    *pcVar4 = '\x01';
  }
  fVar20 = fVar20 + fVar14;
  fVar12 = fVar12 + fVar19;
  piVar8 = *(int **)(_UNK_00b2f70c + 0xb2f340);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar14 = _UNK_00b2f6f0;
  fVar19 = _UNK_00b2f6ec;
  fVar9 = SQRT(fVar20 * fVar20 + fVar12 * fVar12);
  fVar15 = _UNK_00b2f6ec;
  fVar17 = _UNK_00b2f6ec;
  if (_UNK_00b2f6f0 < fVar9) {
    fVar17 = fVar20 / fVar9;
    fVar15 = fVar12 / fVar9;
  }
  puVar5 = *(undefined4 **)(_UNK_00b2f710 + 0xb2f390);
  iVar2 = il2cpp_CnControls_CnInputManager__AxisExists(*puVar5,0);
  fVar12 = fVar19;
  if (iVar2 != 0) {
    fVar12 = (float)il2cpp_CnControls_CnInputManager__GetAxisRaw(*puVar5,0);
  }
  iVar2 = il2cpp_UnityEngine_Input__GetKey(0x65,0);
  fVar9 = 1.0;
  fVar20 = fVar19;
  if (iVar2 != 0) {
    fVar20 = 1.0;
  }
  iVar2 = il2cpp_UnityEngine_Input__GetKey(0x71,0);
  if (iVar2 != 0) {
    fVar19 = 1.0;
  }
  fVar19 = (fVar12 + fVar20) - fVar19;
  bVar1 = fVar19 < -1.0;
  if (1.0 < fVar19) {
    fVar19 = 1.0;
  }
  if (bVar1) {
    fVar19 = -1.0;
  }
  fVar12 = fVar19 * fVar19 + fVar15 * fVar15 + fVar17 * fVar17;
  if (_UNK_00b2f6f4 <= fVar12) {
    pcVar4 = (char *)(_UNK_00b2f714 + 0xb2f42c);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2f718 + 0xb2f440));
      *pcVar4 = '\x01';
    }
    if (1.0 < fVar12) {
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar12 = SQRT(fVar12);
      fVar17 = fVar17 / fVar12;
      fVar19 = fVar19 / fVar12;
      fVar15 = fVar15 / fVar12;
    }
    fStack_6c = *(float *)(param_1 + 0x130) * _UNK_00b2f6f8;
    fStack_70 = *(float *)(param_1 + 0x134) * _UNK_00b2f6f8;
    uStack_68 = 0;
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_80,&fStack_70,0);
    il2cpp_UnityEngine_Quaternion__op_Multiply
              (&fStack_80,fStack_80,fStack_7c,fStack_78,uStack_74,fVar15,0,fVar17,0);
    fVar15 = fStack_78;
    fVar20 = fStack_7c;
    fVar12 = fStack_80;
    pcVar4 = (char *)(_UNK_00b2f71c + 0xb2f4e4);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2f720 + 0xb2f500));
      *pcVar4 = '\x01';
    }
    piVar7 = *(int **)(_UNK_00b2f724 + 0xb2f51c);
    iVar2 = *(int *)(*piVar7 + 0x5c);
    fVar17 = *(float *)(iVar2 + 0x18);
    fVar10 = *(float *)(iVar2 + 0x1c);
    fVar11 = *(float *)(iVar2 + 0x20);
    iVar2 = il2cpp_UnityEngine_Input__GetKey(0x130,0);
    if (iVar2 != 0) {
      fVar9 = *(float *)(param_1 + 0x14);
    }
    fVar13 = *(float *)(param_1 + 0x118);
    fVar16 = *(float *)(param_1 + 0x11c);
    fVar18 = *(float *)(param_1 + 0x120);
    param_2 = fVar9 * *(float *)(param_1 + 0x10) * param_2;
    pcVar4 = (char *)(_UNK_00b2f728 + 0xb2f578);
    fVar15 = *(float *)(param_1 + 0x114) + (fVar15 + fVar19 * fVar11) * param_2;
    fVar20 = *(float *)(param_1 + 0x110) + (fVar20 + fVar19 * fVar10) * param_2;
    fVar12 = *(float *)(param_1 + 0x10c) + (fVar12 + fVar19 * fVar17) * param_2;
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b2f72c + 0xb2f598));
      *pcVar4 = '\x01';
    }
    fVar18 = fVar15 - fVar18;
    fVar16 = fVar20 - fVar16;
    fVar13 = fVar12 - fVar13;
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar19 = SQRT(fVar16 * fVar16 + fVar13 * fVar13 + fVar18 * fVar18);
    if (*(float *)(param_1 + 0x1c) < fVar19) {
      fVar12 = *(float *)(param_1 + 0x118);
      pcVar6 = (char *)(_UNK_00b2f730 + 0xb2f5f4);
      fVar20 = *(float *)(param_1 + 0x11c);
      fVar15 = *(float *)(param_1 + 0x120);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f734 + 0xb2f610));
        *pcVar6 = '\x01';
      }
      if (*pcVar4 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f738 + 0xb2f630));
        *pcVar4 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      if (fVar19 <= fVar14) {
        pfVar3 = *(float **)(*piVar7 + 0x5c);
        fVar13 = *pfVar3;
        fVar16 = pfVar3[1];
        fVar18 = pfVar3[2];
      }
      else {
        fVar18 = fVar18 / fVar19;
        fVar16 = fVar16 / fVar19;
        fVar13 = fVar13 / fVar19;
      }
      fVar19 = *(float *)(param_1 + 0x1c);
      fVar15 = fVar15 + fVar18 * fVar19;
      fVar20 = fVar20 + fVar16 * fVar19;
      fVar12 = fVar12 + fVar13 * fVar19;
    }
    il2cpp_PhotoModeCamera__CollisionMove
              (&fStack_80,param_1,*(float *)(param_1 + 0x10c),*(float *)(param_1 + 0x110),
               *(float *)(param_1 + 0x114),fVar12 - *(float *)(param_1 + 0x10c),
               fVar20 - *(float *)(param_1 + 0x110),fVar15 - *(float *)(param_1 + 0x114));
    *(float *)(param_1 + 0x114) = fStack_78;
    *(ulonglong *)(param_1 + 0x10c) = CONCAT44(fStack_7c,fStack_80);
  }
  return;
}


