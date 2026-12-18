// FuserSwing::StartSwingMechanism
// ELF VA: 0xbcca30  (Ghidra address 0xbdca30, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__StartSwingMechanism
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float *pfVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  
  pcVar10 = (char *)(_UNK_00bdd4d8 + 0xbdca58);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4dc + 0xbdca70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4e0 + 0xbdca7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4e4 + 0xbdca88));
    *pcVar10 = '\x01';
  }
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = (int *)(param_1 + 8);
  iVar11 = *piVar9;
  fStack_a0 = 0.0;
  if (*(int *)(**(int **)(_UNK_00bdd4e8 + 0xbdcaa8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar11 = il2cpp_UnityEngine_Object__op_Equality(iVar11,0,0);
  if (iVar11 != 0) {
    iVar11 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bdd4ec + 0xbdcae4));
    il2cpp_UnityEngine_GameObject___ctor(iVar11,**(undefined4 **)(_UNK_00bdd4f0 + 0xbdcafc),0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = il2cpp_UnityEngine_GameObject__get_transform(iVar11,0);
    *piVar9 = iVar11;
    thunk_FUN_00a42ab8(piVar9,iVar11);
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_b0,param_2,0);
  iVar11 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xa4) = uStack_a8;
  *(undefined8 *)(param_1 + 0x9c) = uStack_b0;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar11,param_3,param_4,param_5,0);
  iVar11 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x90) = param_3;
  *(undefined4 *)(param_1 + 0x94) = param_4;
  *(undefined4 *)(param_1 + 0x98) = param_5;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar11,0);
  fVar17 = fStack_88;
  fVar16 = fStack_8c;
  fVar15 = fStack_90;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
  fVar18 = fStack_88;
  fVar14 = fStack_8c;
  fVar5 = fStack_90;
  pcVar10 = (char *)(_UNK_00bdd4f4 + 0xbdcbf8);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd4f8 + 0xbdcc0c));
    *pcVar10 = '\x01';
  }
  pcVar10 = (char *)(_UNK_00bdd4fc + 0xbdcc20);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd500 + 0xbdcc34));
    *pcVar10 = '\x01';
  }
  fVar17 = fVar17 - fVar18;
  fVar16 = fVar16 - fVar14;
  fVar15 = fVar15 - fVar5;
  if (*(int *)(**(int **)(_UNK_00bdd504 + 0xbdcc54) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar5 = _UNK_00bdcc94;
  fVar14 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17);
  if (fVar14 <= _UNK_00bdcc94) {
    pfVar8 = *(float **)(**(int **)(_UNK_00bdd508 + 0xbdccb0) + 0x5c);
    fVar14 = *pfVar8;
    fVar18 = pfVar8[1];
    fVar19 = pfVar8[2];
  }
  else {
    fVar19 = fVar17 / fVar14;
    fVar18 = fVar16 / fVar14;
    fVar14 = fVar15 / fVar14;
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_90,param_2,0);
  fStack_70 = 0.0;
  fStack_6c = fStack_8c * _UNK_00bdcc98;
  fStack_68 = 0.0;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&fStack_90,&fStack_70,0);
  uVar7 = uStack_84;
  fVar6 = fStack_88;
  fVar3 = fStack_8c;
  fVar2 = fStack_90;
  pcVar10 = (char *)(_UNK_00bdd50c + 0xbdcd34);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd510 + 0xbdcd4c));
    *pcVar10 = '\x01';
  }
  iVar11 = *(int *)(**(int **)(_UNK_00bdd514 + 0xbdcd64) + 0x5c);
  il2cpp_UnityEngine_Quaternion__op_Multiply
            (&fStack_90,fVar2,fVar3,fVar6,uVar7,*(undefined4 *)(iVar11 + 0x48),
             *(undefined4 *)(iVar11 + 0x4c),*(undefined4 *)(iVar11 + 0x50),0);
  il2cpp_Utilities__ProjectVectorOnPlane
            (&fStack_90,fVar14,fVar18,fVar19,fStack_90,fStack_8c,fStack_88,0);
  fStack_70 = fStack_90;
  fStack_6c = fStack_8c;
  fStack_68 = fStack_88;
  fStack_7c = fVar15;
  fStack_78 = fVar16;
  fStack_74 = fVar17;
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_90,&fStack_70,&fStack_7c,0);
  fStack_a0 = fStack_90;
  fStack_9c = fStack_8c;
  fStack_98 = fStack_88;
  uStack_94 = uStack_84;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_70,param_2,0);
  fVar15 = fStack_6c;
  il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&fStack_70,&fStack_a0,0);
  il2cpp_UnityEngine_Quaternion__Internal_MakePositive
            (&fStack_70,fStack_70 * _UNK_00bdcc9c,fStack_6c * _UNK_00bdcc9c,
             fStack_68 * _UNK_00bdcc9c,0);
  fVar16 = fStack_68;
  iVar11 = *piVar9;
  piVar12 = *(int **)(_UNK_00bdd518 + 0xbdce78);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,0,fVar15,fVar16,0);
  iVar11 = *piVar9;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_70,iVar11,0);
  fVar17 = (float)il2cpp_Utilities__ExactEulerAngles(fStack_6c,1,0);
  iVar11 = *(int *)(param_1 + 8);
  *(float *)(param_1 + 0x88) = fVar17;
  *(float *)(param_1 + 0xac) = fVar17 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0xa8) = fVar17 - *(float *)(param_1 + 0x24);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar11,0);
  fVar18 = fStack_68;
  fVar14 = fStack_6c;
  fVar17 = fStack_70;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,param_2,0);
  fVar3 = fStack_68;
  fVar2 = fStack_6c;
  fVar19 = fStack_70;
  pcVar10 = (char *)(_UNK_00bdd51c + 0xbdcf38);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd520 + 0xbdcf54));
    *pcVar10 = '\x01';
  }
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar17 = SQRT((fVar14 - fVar2) * (fVar14 - fVar2) + (fVar17 - fVar19) * (fVar17 - fVar19) +
                (fVar18 - fVar3) * (fVar18 - fVar3));
  fVar14 = fVar17 * _UNK_00bdcca0;
  *(float *)(param_1 + 0x18) = fVar17;
  *(float *)(param_1 + 0x3c) = fVar14;
  if (0.0 < *(float *)(param_1 + 0x34)) {
    iVar11 = *piVar9;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,0,fVar15,0,0);
    iVar11 = *piVar9;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
    fVar18 = fStack_88;
    fVar14 = fStack_8c;
    fVar17 = fStack_90;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_90,iVar11,fVar17,fVar14,fVar18,0);
    fVar17 = fStack_90;
    iVar11 = *(int *)(param_1 + 8);
    iVar13 = *(int *)(param_1 + 0xc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar11,0);
    fVar19 = fStack_88;
    fVar18 = fStack_8c;
    fVar14 = fStack_90;
    iVar11 = *piVar9;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&fStack_90,iVar11,0);
    fVar2 = fVar17 * fStack_90;
    fVar3 = fVar17 * fStack_8c;
    fVar17 = fVar17 * fStack_88;
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_position
              (iVar13,fVar14 + fVar2,fVar18 + fVar3,fVar19 + fVar17,0);
    iVar11 = *(int *)(param_1 + 0xc);
    pcVar10 = (char *)(_UNK_00bdd524 + 0xbdd0e0);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdd528 + 0xbdd0f4));
      *pcVar10 = '\x01';
    }
    iVar13 = *(int *)(**(int **)(_UNK_00bdd52c + 0xbdd108) + 0x5c);
    fVar17 = *(float *)(iVar13 + 0x18);
    fVar18 = *(float *)(iVar13 + 0x1c);
    fVar14 = *(float *)(iVar13 + 0x20);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&fStack_90,param_2,0);
    fVar14 = fVar14 * fStack_8c;
    fVar18 = fVar18 * fStack_8c;
    fVar17 = fVar17 * fStack_8c;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,fVar17,fVar18,fVar14,0);
    iVar11 = *piVar9;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_eulerAngles(iVar11,0,fVar15,fVar16,0);
    iVar11 = *(int *)(param_1 + 0xc);
    fVar15 = *(float *)(param_1 + 0x18);
    piVar12 = *(int **)(_UNK_00bdd530 + 0xbdd1cc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar11,0);
    fVar16 = fStack_88;
    uVar20 = CONCAT44(fStack_8c,fStack_90);
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
    fVar17 = fStack_88;
    uVar4 = CONCAT44(fStack_8c,fStack_90);
    pcVar10 = (char *)(_UNK_00bdd534 + 0xbdd21c);
    if (*pcVar10 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdd538 + 0xbdd230));
      *pcVar10 = '\x01';
    }
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar20 = FloatVectorSub(uVar20,uVar4,2,0x20);
    fVar14 = *(float *)(param_1 + 0x34);
    uVar20 = FloatVectorMult(uVar20,uVar20,2,0x20);
    bVar1 = fVar14 < 0.0;
    if (1.0 < fVar14) {
      fVar14 = 1.0;
    }
    if (bVar1) {
      fVar14 = _UNK_00bdd4d4;
    }
    *(float *)(param_1 + 0x18) =
         fVar15 + (SQRT((float)uVar20 + (float)((ulonglong)uVar20 >> 0x20) +
                        (fVar16 - fVar17) * (fVar16 - fVar17)) - fVar15) * fVar14;
  }
  iVar11 = *(int *)(param_1 + 0x10);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar11 + 0x50);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(param_1 + 0x10);
  fVar15 = *(float *)(param_1 + 0x18);
  if (*(float *)(iVar11 + 0x1c) < 8.0) {
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar13 + 0x50);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *(int *)(param_1 + 0x10);
    fVar15 = fVar15 - (8.0 - *(float *)(iVar11 + 0x1c));
    *(float *)(param_1 + 0x18) = fVar15;
  }
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar13 + 0x54);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar16 = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x18);
  iVar13 = *(int *)(param_1 + 8);
  *(float *)(param_1 + 0xb0) = fVar15 / *(float *)(iVar11 + 0x14);
  bVar1 = fVar16 < 1.0;
  if (2.0 < fVar16) {
    fVar16 = 2.0;
  }
  if (bVar1) {
    fVar16 = 1.0;
  }
  *(float *)(param_1 + 0xb4) = fVar16;
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,iVar13,0);
  fVar17 = fStack_88;
  fVar16 = fStack_8c;
  fVar15 = fStack_90;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_90,param_2,0);
  fVar19 = fStack_88;
  fVar18 = fStack_8c;
  fVar14 = fStack_90;
  pcVar10 = (char *)(_UNK_00bdd53c + 0xbdd3b4);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd540 + 0xbdd3c8));
    *pcVar10 = '\x01';
  }
  pcVar10 = (char *)(_UNK_00bdd544 + 0xbdd3dc);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd548 + 0xbdd3f0));
    *pcVar10 = '\x01';
  }
  fVar17 = fVar17 - fVar19;
  fVar16 = fVar16 - fVar18;
  fVar15 = fVar15 - fVar14;
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar14 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17);
  if (fVar14 <= fVar5) {
    pfVar8 = *(float **)(**(int **)(_UNK_00bdd54c + 0xbdd450) + 0x5c);
    fVar15 = *pfVar8;
    fVar16 = pfVar8[1];
    fVar17 = pfVar8[2];
  }
  else {
    fVar17 = fVar17 / fVar14;
    fVar16 = fVar16 / fVar14;
    fVar15 = fVar15 / fVar14;
  }
  iVar11 = *piVar9;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_90,iVar11,0);
  *(float *)(param_1 + 0x2c) = fVar16 * fStack_8c + fVar15 * fStack_90 + fVar17 * fStack_88;
  iVar11 = il2cpp_FuserTracker__get_Current(0);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar11,0,0);
  return;
}


