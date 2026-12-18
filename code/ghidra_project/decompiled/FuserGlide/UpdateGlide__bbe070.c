// FuserGlide::UpdateGlide
// ELF VA: 0xbbe070  (Ghidra address 0xbce070, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserGlide__UpdateGlide(int param_1,int param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float extraout_r0;
  float fVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  uint extraout_r12;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  pcVar13 = (char *)(_UNK_00bcee1c + 0xbce098);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee20 + 0xbce0b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee24 + 0xbce0bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee28 + 0xbce0c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee2c + 0xbce0d4));
    *pcVar13 = '\x01';
  }
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  il2cpp_FuserGlide__UpdateInputLogics(param_1);
  iVar8 = il2cpp_Fuser__get_Current(0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar8 + 0x10) != 0x80) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  fVar24 = *(float *)(param_1 + 0x1c);
  fVar9 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  iVar8 = *(int *)(param_1 + 8);
  *(float *)(param_1 + 0x1c) = fVar24 + fVar9 * _UNK_00bce368;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_FuserController__isTagPlaying
                    (iVar8,**(undefined4 **)(_UNK_00bcee30 + 0xbce15c),2,0);
  iVar14 = *(int *)(param_1 + 0xc);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_78,iVar14,0);
  il2cpp_Vector3Extensions__SetY(&uStack_78,(float)uStack_78,uStack_78._4_4_,(float)uStack_70,0,0);
  fVar9 = (float)uStack_78;
  pcVar13 = (char *)(_UNK_00bcee34 + 0xbce1b0);
  fVar27 = uStack_78._4_4_;
  fVar24 = (float)uStack_70;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee38 + 0xbce1cc));
    *pcVar13 = '\x01';
  }
  pcVar15 = (char *)(_UNK_00bcee3c + 0xbce1e4);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee40 + 0xbce1f8));
    *pcVar15 = '\x01';
  }
  piVar18 = *(int **)(_UNK_00bcee44 + 0xbce20c);
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar12 = _UNK_00bce548;
  fVar21 = SQRT(fVar27 * fVar27 + fVar9 * fVar9 + fVar24 * fVar24);
  if (fVar21 <= _UNK_00bce548) {
    pfVar11 = *(float **)(**(int **)(_UNK_00bcee48 + 0xbce264) + 0x5c);
    fVar9 = *pfVar11;
    fVar27 = pfVar11[1];
    fVar24 = pfVar11[2];
  }
  else {
    fVar24 = fVar24 / fVar21;
    fVar27 = fVar27 / fVar21;
    fVar9 = fVar9 / fVar21;
  }
  if (*(char *)(_UNK_00bcee4c + 0xbce280) == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee50 + 0xbce294));
    *(undefined1 *)(_UNK_00bcee54 + 0xbce2a4) = 1;
  }
  fVar10 = _UNK_00bce638;
  fVar21 = _UNK_00bce634;
  fVar22 = _UNK_00bce634;
  if (iVar8 != 0) {
    fVar22 = _UNK_00bce638;
  }
  iVar14 = *(int *)(**(int **)(_UNK_00bcee58 + 0xbce2bc) + 0x5c);
  fVar32 = *(float *)(iVar14 + 0x24);
  fVar25 = *(float *)(iVar14 + 0x28);
  fVar26 = *(float *)(iVar14 + 0x2c);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee5c + 0xbce2ec));
    *pcVar13 = '\x01';
  }
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee60 + 0xbce30c));
    *pcVar15 = '\x01';
  }
  fVar24 = fVar24 + fVar22 * fVar26;
  fVar27 = fVar27 + fVar22 * fVar25;
  fVar9 = fVar9 + fVar22 * fVar32;
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  piVar18 = *(int **)(_UNK_00bcee64 + 0xbce344);
  fVar22 = SQRT(fVar27 * fVar27 + fVar9 * fVar9 + fVar24 * fVar24);
  if (fVar22 <= fVar12) {
    pfVar11 = *(float **)(*piVar18 + 0x5c);
    fVar9 = *pfVar11;
    fVar27 = pfVar11[1];
    fVar24 = pfVar11[2];
  }
  else {
    fVar27 = fVar27 / fVar22;
    fVar24 = fVar24 / fVar22;
    fVar9 = fVar9 / fVar22;
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,param_2,0);
  fVar22 = (float)uStack_78;
  pcVar13 = (char *)(_UNK_00bcee68 + 0xbce3b0);
  fVar25 = uStack_78._4_4_;
  fVar26 = (float)uStack_70;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcee6c + 0xbce3cc));
    *pcVar13 = '\x01';
  }
  fVar32 = _UNK_00bce774;
  fVar23 = *(float *)(param_1 + 0x20);
  iVar14 = *(int *)(*piVar18 + 0x5c);
  uStack_88._4_4_ = (fVar25 + *(float *)(iVar14 + 0x40) * fVar23) * _UNK_00bce774;
  uStack_88._0_4_ = (fVar22 + *(float *)(iVar14 + 0x3c) * fVar23) * _UNK_00bce774;
  uStack_80._0_4_ = (fVar26 + *(float *)(iVar14 + 0x44) * fVar23) * _UNK_00bce774;
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
  uVar1 = (float)uStack_78;
  pcVar13 = (char *)(_UNK_00bcf420 + 0xbce43c);
  uVar3 = uStack_78._4_4_;
  uVar4 = (float)uStack_70;
  uVar7 = uStack_70._4_4_;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf424 + 0xbce45c));
    *pcVar13 = '\x01';
  }
  iVar14 = *(int *)(*piVar18 + 0x5c);
  il2cpp_UnityEngine_Quaternion__op_Multiply
            (&uStack_78,uVar1,uVar3,uVar4,uVar7,*(undefined4 *)(iVar14 + 0x48),
             *(undefined4 *)(iVar14 + 0x4c),*(undefined4 *)(iVar14 + 0x50),0);
  fVar22 = (float)uStack_78;
  fVar25 = uStack_78._4_4_;
  fVar26 = (float)uStack_70;
  pcVar13 = (char *)(_UNK_00bcf428 + 0xbce4b4);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf42c + 0xbce4c8));
    *pcVar13 = '\x01';
  }
  pcVar15 = (char *)(_UNK_00bcf430 + 0xbce4e0);
  piVar18 = *(int **)(_UNK_00bcf434 + 0xbce4f0);
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf438 + 0xbce500));
    *pcVar15 = '\x01';
  }
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar23 = SQRT(fVar25 * fVar25 + fVar22 * fVar22 + fVar26 * fVar26);
  if (fVar23 <= fVar12) {
    pfVar11 = *(float **)(**(int **)(_UNK_00bcf43c + 0xbce558) + 0x5c);
    fVar22 = *pfVar11;
    fVar25 = pfVar11[1];
    fVar26 = pfVar11[2];
  }
  else {
    fVar26 = fVar26 / fVar23;
    fVar25 = fVar25 / fVar23;
    fVar22 = fVar22 / fVar23;
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_right(&uStack_78,param_2,0);
  fVar23 = (float)uStack_78;
  fVar30 = uStack_78._4_4_;
  fVar33 = (float)uStack_70;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf440 + 0xbce5ac));
    *pcVar13 = '\x01';
  }
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf444 + 0xbce5e0));
    *pcVar15 = '\x01';
  }
  fVar26 = fVar26 * param_4 + fVar33 * param_3;
  fVar25 = fVar25 * param_4 + fVar30 * param_3;
  fVar22 = fVar22 * param_4 + fVar23 * param_3;
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar23 = SQRT(fVar25 * fVar25 + fVar22 * fVar22 + fVar26 * fVar26);
  if (fVar23 <= fVar12) {
    pfVar11 = *(float **)(**(int **)(_UNK_00bcf448 + 0xbce648) + 0x5c);
    fVar22 = *pfVar11;
    fVar25 = pfVar11[1];
    fVar26 = pfVar11[2];
  }
  else {
    fVar26 = fVar26 / fVar23;
    fVar25 = fVar25 / fVar23;
    fVar22 = fVar22 / fVar23;
  }
  iVar14 = *(int *)(param_1 + 8);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = *(int *)(iVar14 + 0x30);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar23 = _UNK_00bcea68;
  if (_UNK_00bcea68 <
      *(float *)(iVar14 + 0x3c) * *(float *)(iVar14 + 0x3c) +
      *(float *)(iVar14 + 0x38) * *(float *)(iVar14 + 0x38) +
      *(float *)(iVar14 + 0x40) * *(float *)(iVar14 + 0x40)) {
    iVar14 = *(int *)(param_1 + 8);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x30);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar32 = *(float *)(iVar14 + 0x38);
    fVar30 = *(float *)(iVar14 + 0x3c);
    fVar33 = *(float *)(iVar14 + 0x40);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bcf45c + 0xbce6f0));
      *pcVar13 = '\x01';
    }
    fVar29 = _UNK_00bcea9c;
    if (*pcVar15 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bcf460 + 0xbce720));
      *pcVar15 = '\x01';
    }
    fVar33 = fVar33 + (fVar26 - fVar33) * fVar29;
    fVar30 = fVar30 + (fVar25 - fVar30) * fVar29;
    fVar32 = fVar32 + (fVar22 - fVar32) * fVar29;
    if (*(int *)(*piVar18 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar22 = SQRT(fVar30 * fVar30 + fVar32 * fVar32 + fVar33 * fVar33);
    if (fVar22 <= fVar12) {
      pfVar11 = *(float **)(**(int **)(_UNK_00bcf778 + 0xbce784) + 0x5c);
      fVar22 = *pfVar11;
      fVar25 = pfVar11[1];
      fVar26 = pfVar11[2];
    }
    else {
      fVar26 = fVar33 / fVar22;
      fVar25 = fVar30 / fVar22;
      fVar22 = fVar32 / fVar22;
    }
    fVar32 = _UNK_00bce774;
  }
  pcVar13 = (char *)(_UNK_00bcf77c + 0xbce7b0);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf780 + 0xbce7c4));
    *pcVar13 = '\x01';
  }
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar14 = *(int *)(param_1 + 0xc);
  fVar29 = fVar24;
  fVar30 = fVar27;
  fVar33 = fVar9;
  if (fVar23 <= SQRT(param_4 * param_4 + param_3 * param_3)) {
    fVar29 = fVar26;
    fVar30 = fVar25;
    fVar33 = fVar22;
  }
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_78,iVar14,0);
  il2cpp_Vector3Extensions__SetY(&uStack_78,(float)uStack_78,uStack_78._4_4_,(float)uStack_70,0,0);
  fVar22 = (float)uStack_78;
  fVar26 = uStack_78._4_4_;
  fVar28 = (float)uStack_70;
  il2cpp_Vector3Extensions__SetY(&uStack_78,fVar33,fVar30,fVar29,0,0);
  fVar25 = (float)uStack_78;
  fVar31 = uStack_78._4_4_;
  fVar5 = (float)uStack_70;
  pcVar13 = (char *)(_UNK_00bcf784 + 0xbce894);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf788 + 0xbce8a8));
    *pcVar13 = '\x01';
  }
  iVar14 = *(int *)(**(int **)(_UNK_00bcf78c + 0xbce8c0) + 0x5c);
  if (*(char *)(param_1 + 0x2c) == '\0') {
    fVar27 = fVar30;
    fVar9 = fVar33;
    fVar24 = fVar29;
  }
  fVar30 = *(float *)(iVar14 + 0x1c) * fVar30 + *(float *)(iVar14 + 0x18) * fVar33 +
           *(float *)(iVar14 + 0x20) * fVar29;
  if (fVar30 < 0.0) {
    fVar29 = *(float *)(param_1 + 0x1c);
    fVar33 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    *(float *)(param_1 + 0x1c) = fVar29 + ABS(fVar30) * (fVar33 + fVar33);
  }
  iVar14 = *(int *)(param_1 + 0xc);
  pcVar13 = (char *)(_UNK_00bcf790 + 0xbce950);
  pcVar15 = (char *)(_UNK_00bcf794 + 0xbce954);
  piVar18 = *(int **)(_UNK_00bcf798 + 0xbce958);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar14,0);
  fVar33 = (float)il2cpp_Utilities__ExactEulerAngles((float)uStack_78,1,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar29 = fVar26 * fVar31 + fVar22 * fVar25 + fVar28 * fVar5;
  il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,param_2,0);
  fVar22 = (float)il2cpp_Utilities__ExactEulerAngles((float)uStack_78,1,0);
  fVar26 = _UNK_00bceccc;
  fVar25 = _UNK_00bcecc8;
  fVar33 = (fVar22 + -18.0) - fVar33;
  fVar22 = fVar33;
  if (_UNK_00bcecc8 < fVar33) {
    fVar22 = _UNK_00bcecc8;
  }
  fVar31 = _UNK_00bceccc;
  if (0.0 < fVar30) {
    fVar31 = fVar30 * 18.0;
  }
  if (fVar33 < _UNK_00bcecd0) {
    fVar22 = _UNK_00bcecd0;
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    bVar20 = fVar29 < -0.5 && param_4 < 0.0;
  }
  else {
    bVar20 = fVar29 < _UNK_00bcecd4;
  }
  *(bool *)(param_1 + 0x2c) = bVar20;
  if (iVar8 == 0) {
    if (!bVar20) goto LAB_00bceaa0;
    fVar33 = *(float *)(param_1 + 0x14);
    fVar10 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar31 = _UNK_00bcee70;
    fVar33 = fVar33 - (fVar10 + fVar10);
    fVar10 = 2.0;
    *(float *)(param_1 + 0x14) = fVar33;
  }
  else {
    *(undefined1 *)(param_1 + 0x2c) = 0;
LAB_00bceaa0:
    fVar29 = _UNK_00bcecd4;
    if (fVar30 <= _UNK_00bcecd4) {
      fVar29 = *(float *)(param_1 + 0x14);
      fVar33 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar29 = fVar29 + fVar33 + fVar33;
      *(float *)(param_1 + 0x14) = fVar29;
    }
    if (fVar30 <= fVar10) {
      fVar29 = *(float *)(param_1 + 0x14);
      fVar33 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar29 = fVar29 + fVar33;
      *(float *)(param_1 + 0x14) = fVar29;
    }
    if (0.0 <= fVar30) {
      fVar28 = *(float *)(param_1 + 0x14);
      fVar33 = 0.25;
      if (0.25 < fVar30) {
        fVar33 = fVar30;
      }
      fVar29 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      *(float *)(param_1 + 0x14) = fVar28 - fVar33 * fVar29;
    }
    fVar33 = *(float *)(param_1 + 0x14);
    if (fVar10 < fVar30) {
      bVar20 = fVar30 < 0.0;
      if (bVar20) {
        fVar29 = 5.0;
      }
      if (bVar20 && (bVar20 && fVar33 < fVar29)) {
        fVar10 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar33 = fVar33 + fVar10;
        *(float *)(param_1 + 0x14) = fVar33;
      }
    }
    fVar31 = fVar31 + fVar22;
    fVar10 = 5.5;
  }
  fVar30 = _UNK_00bcee78;
  fVar22 = _UNK_00bcee74;
  iVar8 = *(int *)(param_1 + 0xc);
  if (fVar33 < fVar10) {
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
  fVar10 = fVar33;
  if (fVar25 < fVar33) {
    fVar10 = fVar25;
  }
  if (fVar33 < 10.0) {
    fVar10 = 10.0;
  }
  *(float *)(param_1 + 0x14) = fVar10;
  fVar22 = (fVar10 + -10.0) / fVar22;
  fVar10 = fVar22;
  if (1.0 < fVar22) {
    fVar10 = 1.0;
  }
  if (fVar22 < 0.0) {
    fVar10 = fVar30;
  }
  *(float *)(param_1 + 0x18) = fVar10;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_78,iVar8,0);
  fVar10 = (float)uStack_78;
  fVar22 = uStack_78._4_4_;
  fVar25 = (float)uStack_70;
  pcVar16 = (char *)(_UNK_00bcf79c + 0xbcec04);
  if (*pcVar16 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7a0 + 0xbcec18));
    *pcVar16 = '\x01';
  }
  piVar19 = *(int **)(_UNK_00bcf7a4 + 0xbcec2c);
  iVar8 = *(int *)(*piVar19 + 0x5c);
  fVar33 = *(float *)(iVar8 + 0x24);
  fVar29 = *(float *)(iVar8 + 0x28);
  fVar28 = *(float *)(iVar8 + 0x2c);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7a8 + 0xbcec54));
    *pcVar13 = '\x01';
  }
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7ac + 0xbcec74));
    *pcVar15 = '\x01';
  }
  fVar25 = fVar25 + fVar28 * fVar21;
  fVar22 = fVar22 + fVar29 * fVar21;
  fVar10 = fVar10 + fVar33 * fVar21;
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar21 = SQRT(fVar22 * fVar22 + fVar10 * fVar10 + fVar25 * fVar25);
  if (fVar21 <= fVar12) {
    pfVar11 = *(float **)(*piVar19 + 0x5c);
    fVar10 = *pfVar11;
    fVar22 = pfVar11[1];
    fVar25 = pfVar11[2];
  }
  else {
    fVar25 = fVar25 / fVar21;
    fVar22 = fVar22 / fVar21;
    fVar10 = fVar10 / fVar21;
  }
  fVar33 = *(float *)(param_1 + 0x30);
  fVar21 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x3c) = fVar25 * 2.5 * fVar21;
  *(float *)(param_1 + 0x38) = fVar22 * 2.5 * fVar21;
  *(float *)(param_1 + 0x34) = fVar10 * 2.5 * fVar21;
  if (0.0 < fVar33) {
    fVar10 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar21 = _UNK_00bcee70;
    fVar33 = fVar33 + fVar10 * -10.0;
    *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
    fVar23 = fVar33 * fVar23;
    *(float *)(param_1 + 0x38) = fVar33;
    *(float *)(param_1 + 0x30) = fVar33;
    bVar20 = fVar23 < 0.0;
    if (1.0 < fVar23) {
      fVar23 = 1.0;
    }
    fVar31 = fVar23 * fVar21;
    if (bVar20) {
      fVar31 = fVar26;
    }
  }
  il2cpp_Vector3Extensions__SetY(&uStack_78,fVar9,fVar27,fVar24,0,0);
  fVar9 = (float)uStack_78;
  fVar24 = uStack_78._4_4_;
  fVar27 = (float)uStack_70;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7b0 + 0xbcedb4));
    *pcVar13 = '\x01';
  }
  if (*pcVar15 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7b4 + 0xbcedd4));
    *pcVar15 = '\x01';
  }
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar21 = SQRT(fVar24 * fVar24 + fVar9 * fVar9 + fVar27 * fVar27);
  if (fVar21 <= fVar12) {
    pfVar11 = *(float **)(*piVar19 + 0x5c);
    fVar9 = *pfVar11;
    fVar24 = pfVar11[1];
    fVar27 = pfVar11[2];
  }
  else {
    fVar27 = fVar27 / fVar21;
    fVar24 = fVar24 / fVar21;
    fVar9 = fVar9 / fVar21;
  }
  pcVar13 = (char *)(_UNK_00bcf7b8 + 0xbceea4);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7bc + 0xbceeb8));
    *pcVar13 = '\x01';
  }
  pfVar11 = *(float **)(*piVar19 + 0x5c);
  if ((_UNK_00bcee7c <=
       (fVar24 - pfVar11[1]) * (fVar24 - pfVar11[1]) + (fVar9 - *pfVar11) * (fVar9 - *pfVar11) +
       (fVar27 - pfVar11[2]) * (fVar27 - pfVar11[2])) && (*(char *)(param_1 + 0x2c) == '\0')) {
    iVar8 = *(int *)(param_1 + 0xc);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar8,0);
    uVar6 = uStack_70;
    uVar2 = uStack_78;
    fVar10 = uStack_78._4_4_;
    iVar14 = *(int *)(param_1 + 0xc);
    fVar12 = (float)uStack_78;
    fVar21 = (float)uStack_70;
    fVar22 = uStack_70._4_4_;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar14,0);
    fVar25 = (float)uStack_78;
    uStack_70 = CONCAT44(uStack_70._4_4_,fVar27);
    pcVar13 = (char *)(_UNK_00bcf7c0 + 0xbcef7c);
    uStack_88 = 0;
    uStack_80 = (ulonglong)(uint)uStack_80._4_4_ << 0x20;
    uStack_78._0_4_ = fVar9;
    uStack_78._4_4_ = fVar24;
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7c4 + 0xbcefa4));
      *pcVar13 = '\x01';
    }
    iVar14 = *(int *)(**(int **)(_UNK_00bcf7c8 + 0xbcefcc) + 0x5c);
    uStack_88 = *(undefined8 *)(iVar14 + 0x18);
    uStack_80 = CONCAT44(uStack_80._4_4_,*(undefined4 *)(iVar14 + 0x20));
    il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_b8,&uStack_78,&uStack_88,0);
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    uStack_a0 = uStack_b0;
    uStack_9c = uStack_ac;
    il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&uStack_78,&uStack_a8,0);
    fVar26 = _UNK_00bcee80;
    il2cpp_UnityEngine_Quaternion__Internal_MakePositive
              (&uStack_78,(float)uStack_78 * _UNK_00bcee80,uStack_78._4_4_ * _UNK_00bcee80,
               (float)uStack_70 * _UNK_00bcee80,0);
    fVar23 = uStack_78._4_4_;
    iVar14 = *(int *)(param_1 + 0xc);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar14,0);
    uStack_88 = CONCAT44(fVar23 * fVar32,fVar25 * fVar32);
    uStack_80 = CONCAT44(uStack_80._4_4_,(float)uStack_70 * fVar32);
    il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
    fVar23 = uStack_78._4_4_;
    fVar25 = (float)uStack_78;
    fVar33 = (float)uStack_70;
    fVar29 = uStack_70._4_4_;
    fVar10 = fVar10 * uStack_78._4_4_;
    fVar12 = fVar12 * (float)uStack_78;
    fVar21 = fVar21 * (float)uStack_70;
    fVar28 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fStack_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    fStack_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    fStack_8c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_80._0_4_ = fVar33;
    uStack_80._4_4_ = fVar29;
    uStack_88._0_4_ = fVar25;
    uStack_88._4_4_ = fVar23;
    fStack_98 = 0.0;
    fVar21 = ABS(fVar10 + fVar12 + fVar21 + fVar22 * fVar29);
    fVar12 = 1.0;
    if (fVar21 < 1.0) {
      fVar12 = fVar21;
    }
    uStack_78 = uVar2;
    uStack_70 = uVar6;
    if (_UNK_00bcf44c < fVar12) {
LAB_00bcf150:
      fStack_98 = (float)uStack_88;
      fStack_94 = uStack_88._4_4_;
      fStack_90 = (float)uStack_80;
      fStack_8c = uStack_80._4_4_;
    }
    else {
      acosf(fVar12);
      fVar26 = (extraout_r0 + extraout_r0) * fVar26;
      if (fVar26 == 0.0) goto LAB_00bcf150;
      fVar26 = (fVar28 * fRam00bcf770) / fVar26;
      if (1.0 < fVar26) {
        fVar26 = 1.0;
      }
      il2cpp_UnityEngine_Quaternion__Internal_SlerpUnclamped
                (&fStack_98,&uStack_78,&uStack_88,fVar26,0);
    }
    fVar22 = fStack_8c;
    fVar10 = fStack_90;
    fVar21 = fStack_94;
    fVar12 = fStack_98;
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar8,fVar12,fVar21,fVar10,fVar22,0);
  }
  fVar21 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x28);
  fVar12 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  iVar8 = *(int *)(param_1 + 0xc);
  fVar12 = fVar12 * 5.0;
  if (fVar21 < 0.0) {
    fVar21 = fVar30;
  }
  bVar20 = fVar12 < 0.0;
  fVar31 = fVar31 + fVar21 * 5.0;
  if (1.0 < fVar12) {
    fVar12 = 1.0;
  }
  if (bVar20) {
    fVar12 = fVar30;
  }
  *(float *)(param_1 + 0x28) = fVar10 + (fVar31 - fVar10) * fVar12;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar8,0);
  uVar6 = uStack_70;
  uVar2 = uStack_78;
  fVar21 = *(float *)(param_1 + 0x28);
  iVar14 = *(int *)(param_1 + 0xc);
  fVar12 = fVar21;
  if (_UNK_00bcf450 < fVar21) {
    fVar12 = _UNK_00bcf450;
  }
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar14,0);
  iVar14 = *(int *)(param_1 + 0xc);
  fVar10 = uStack_78._4_4_;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar14,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,(float)uStack_70 * fVar32);
  fVar12 = fVar12 * fVar32;
  if (fVar21 < _UNK_00bcf454) {
    fVar12 = _UNK_00bcf458;
  }
  uStack_88 = CONCAT44(fVar10 * fVar32,fVar12);
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
  fVar12 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  uStack_88 = uStack_78;
  uStack_80 = uStack_70;
  uStack_78 = uVar2;
  uStack_70 = uVar6;
  il2cpp_UnityEngine_Quaternion__Internal_Slerp(&fStack_98,&uStack_78,&uStack_88,fVar12 * 6.0,0);
  fVar22 = fStack_8c;
  fVar10 = fStack_90;
  fVar21 = fStack_94;
  fVar12 = fStack_98;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar8,fVar12,fVar21,fVar10,fVar22,0);
  fVar12 = _UNK_00bcf724;
  iVar8 = *(int *)(param_1 + 0xc);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformDirection(&uStack_78,iVar8,fVar9,fVar24,fVar27,0);
  fVar9 = fRam00bcf76c;
  pcVar13 = (char *)(_UNK_00bcf7cc + 0xbcf38c);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7d0 + 0xbcf3a0));
    *pcVar13 = '\x01';
  }
  fVar24 = fRam00bcf768;
  pcVar13 = (char *)(_UNK_00bcf7d4 + 0xbcf3b8);
  piVar18 = *(int **)(_UNK_00bcf7d8 + 0xbcf3cc);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bcf7dc + 0xbcf3d8));
    *pcVar13 = '\x01';
  }
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar27 = SQRT(uStack_78._4_4_ * uStack_78._4_4_ + (float)uStack_78 * (float)uStack_78 +
                (float)uStack_70 * (float)uStack_70);
  if (fVar27 <= fVar24) {
    fVar27 = **(float **)(**(int **)(_UNK_00bcf7e0 + 0xbcf404) + 0x5c);
  }
  else {
    fVar27 = (float)uStack_78 / fVar27;
  }
  iVar14 = *(int *)(param_1 + 8);
  iVar8 = iVar14;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
    iVar8 = *(int *)(param_1 + 8);
    if (iVar8 == 0) goto LAB_00bcf764;
  }
  iVar8 = *(int *)(iVar8 + 0x10);
  iVar14 = *(int *)(iVar14 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar17 = *(undefined4 **)(_UNK_00bcf7e4 + 0xbcf4b8);
  fVar21 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar8,*puVar17,0);
  fVar24 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar24 = fVar24 * 4.0;
  bVar20 = fVar24 < 0.0;
  if (1.0 < fVar24) {
    fVar24 = 1.0;
  }
  if (bVar20) {
    fVar24 = fVar9;
  }
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar14,*puVar17,fVar21 + (fVar27 - fVar21) * fVar24,0);
  iVar14 = *(int *)(param_1 + 8);
  fVar24 = *(float *)(param_1 + 0x14);
  iVar8 = iVar14;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
    iVar8 = *(int *)(param_1 + 8);
    if (iVar8 == 0) goto LAB_00bcf764;
  }
  iVar8 = *(int *)(iVar8 + 0x10);
  iVar14 = *(int *)(iVar14 + 0x10);
  fVar24 = fVar24 / 15.0 + 1.0;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar17 = *(undefined4 **)(_UNK_00bcf7e8 + 0xbcf570);
  fVar21 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar8,*puVar17,0);
  fVar10 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar22 = fVar24 - fVar21;
  fVar27 = fVar10 * 4.0;
  if (fVar22 < 0.0) {
    fVar27 = -(fVar10 * 4.0);
  }
  if (fVar10 * 4.0 < ABS(fVar22)) {
    fVar24 = fVar21 + fVar27;
  }
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar14,*puVar17,fVar24,0);
  iVar8 = *(int *)(param_1 + 8);
  fVar24 = (fVar31 + fVar12) / fRam00bcf774;
  bVar20 = fVar24 < 0.0;
  if (1.0 < fVar24) {
    fVar24 = 1.0;
  }
  if (bVar20) {
    fVar24 = fVar9;
  }
  iVar14 = iVar8;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
    iVar14 = *(int *)(param_1 + 8);
    if (iVar14 == 0) {
LAB_00bcf764:
      bVar20 = true;
      thunk_FUN_00a84e44();
      if (!bVar20) {
        *(uint *)(param_1 - (extraout_r12 >> 0xb)) = extraout_r12;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar14 = *(int *)(iVar14 + 0x10);
  iVar8 = *(int *)(iVar8 + 0x10);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar17 = *(undefined4 **)(_UNK_00bcf7ec + 0xbcf640);
  fVar27 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar14,*puVar17,0);
  fVar12 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar9 = fVar12 * 1.5;
  if (fVar24 - fVar27 < 0.0) {
    fVar9 = -(fVar12 * 1.5);
  }
  if (fVar12 * 1.5 < ABS(fVar24 - fVar27)) {
    fVar24 = fVar27 + fVar9;
  }
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar8,*puVar17,fVar24,0);
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar24 = *(float *)(param_1 + 0x34);
  fVar27 = *(float *)(param_1 + 0x38);
  fVar12 = *(float *)(param_1 + 0x3c);
  iVar8 = *(int *)(iVar8 + 0x14);
  fVar9 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__Move(iVar8,fVar24 * fVar9,fVar27 * fVar9,fVar12 * fVar9,0)
  ;
  return;
}


