// ReptileBoss::LateUpdate
// ELF VA: 0xc06630  (Ghidra address 0xc16630, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_ReptileBoss__LateUpdate(int param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float extraout_r0;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  uint in_fpscr;
  uint uVar15;
  float fVar16;
  float fVar17;
  undefined4 extraout_s1;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 in_q5 [16];
  undefined1 auVar27 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  
  pcVar8 = (char *)(iRam00c16ad4 + 0xc1664c);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c16ad8 + 0xc16660));
    *pcVar8 = '\x01';
  }
  piVar13 = *(int **)(_UNK_00c16adc + 0xc16674);
  uVar9 = *(undefined4 *)(param_1 + 0x74);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
  auVar27 = in_q5._4_12_;
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x74);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      auVar27 = in_q5._4_12_;
    }
    auVar29._0_4_ = *(undefined4 *)(param_1 + 0xa8);
    auVar29._4_12_ = auVar27;
    auVar23._12_4_ = auVar27._8_4_;
    auVar23._0_8_ = auVar29._0_8_;
    auVar23._8_4_ = *(undefined4 *)(iVar3 + 0x94);
    fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    fVar6 = fRam00c16ab8;
    fVar4 = fVar4 * 5.0;
    uVar15 = in_fpscr & 0xfffffff | (uint)(fVar4 < 0.0) << 0x1f;
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    if (SUB41(uVar15 >> 0x1f,0)) {
      fVar4 = fRam00c16ab8;
    }
    il2cpp_UnityEngine_UI_Image__set_fillAmount
              (iVar3,auVar23._8_4_ + (auVar23._0_4_ - auVar23._8_4_) * fVar4,0);
    piVar10 = *(int **)(param_1 + 0x74);
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar10 + 0x170))(&fStack_70,piVar10,*(undefined4 *)(*piVar10 + 0x174));
    auVar24._4_4_ = fStack_6c;
    auVar24._0_4_ = fStack_70;
    auVar24._8_4_ = fStack_68;
    auVar24._12_4_ = uStack_64;
    fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    auVar28._8_8_ = uRam00c16ac8;
    auVar28._0_8_ = uRam00c16ac0;
    auVar29 = FloatVectorSub(auVar28,auVar24,2,0x20);
    fVar5 = fVar5 * 6.0;
    in_fpscr = uVar15 & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f;
    fVar4 = fVar5;
    if (1.0 < fVar5) {
      fVar4 = 1.0;
    }
    if (SUB41(in_fpscr >> 0x1f,0)) {
      fVar4 = fVar6;
    }
    auVar1._8_8_ = CONCAT44(fVar4,fVar4);
    auVar1._0_8_ = CONCAT44(fVar4,fVar4);
    in_q5 = FloatVectorMultiplyAccumulate(auVar29,auVar1,2,0x10);
    (**(code **)(*piVar10 + 0x178))
              (fVar5,extraout_s1,fVar4,piVar10,in_q5._0_4_,in_q5._4_4_,in_q5._8_4_);
  }
  iVar3 = il2cpp_Fuser__get_Current(0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar3 + 0x5a) = 1;
  il2cpp_ReptileBoss__CheckerEverySecond(param_1);
  if (*(char *)(param_1 + 0x89) != '\0') {
    iVar3 = *(int *)(param_1 + 0x58);
    fVar6 = (float)il2cpp_UnityEngine_Time__get_time(0);
    floorf(0.75);
    fVar6 = fVar6 * 0.75 - extraout_r0;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f;
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    if (SUB41(in_fpscr >> 0x1f,0)) {
      fVar6 = fRam00c16ad0;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Material__set_mainTextureOffset(iVar3,-fVar6,0,0);
  }
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (1 < *(int *)(iVar3 + 0xc)) {
    uVar9 = *(undefined4 *)(param_1 + 0x18);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar9,0,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x28);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        thunk_FUN_00a84e94();
      }
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar3,0);
      fVar4 = fStack_6c;
      fVar6 = fStack_70;
      iVar3 = *(int *)(param_1 + 0x18);
      auVar25._4_12_ = in_q5._4_12_;
      auVar25._0_4_ = fStack_68;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar3,0);
      pcVar8 = (char *)(_UNK_00c16ae0 + 0xc1692c);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c16ae4 + 0xc16948));
        *pcVar8 = '\x01';
      }
      fVar5 = fRam00c16ad0;
      auVar26._12_4_ = auVar25._12_4_;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = 0x3f800000;
      fVar22 = auVar25._0_4_;
      iVar12 = 5;
      fVar16 = *(float *)(param_1 + 0x2c);
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f;
      iVar3 = *(int *)(**(int **)(_UNK_00c16ae8 + 0xc1696c) + 0x5c);
      fVar21 = *(float *)(iVar3 + 0x20);
      fVar18 = *(float *)(iVar3 + 0x18);
      fVar20 = *(float *)(iVar3 + 0x1c);
      if (1.0 < fVar16) {
        fVar16 = 1.0;
      }
      if (SUB41(uVar15 >> 0x1f,0)) {
        fVar16 = fRam00c16ad0;
      }
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x28);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar11 = iVar12 - 4;
        if (*(int *)(iVar3 + 0xc) <= (int)uVar11) break;
        iVar3 = *(int *)(param_1 + 0x28);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
          iVar3 = *(int *)(param_1 + 0x28);
          bVar14 = true;
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
            if (!bVar14) {
              software_interrupt(0x800000);
              software_interrupt(0x800000);
            }
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          fVar17 = (float)VectorSignedToFloat(uVar11,(byte)(uVar15 >> 0x16) & 3);
          uVar7 = *(uint *)(iVar3 + 0xc);
          uVar2 = uRam0000000c;
        }
        else {
          uVar7 = *(uint *)(iVar3 + 0xc);
          fVar17 = (float)VectorSignedToFloat(uVar11,(byte)(uVar15 >> 0x16) & 3);
          uVar2 = uVar7;
        }
        fVar19 = (float)VectorSignedToFloat(uVar2 - 1,(byte)(uVar15 >> 0x16) & 3);
        fVar17 = fVar17 / fVar19;
        if (uVar7 <= uVar11) {
          thunk_FUN_00a84e94();
        }
        iVar3 = *(int *)(iVar3 + iVar12 * 4);
        uVar15 = uVar15 & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f;
        if (auVar26._8_4_ < fVar17) {
          fVar17 = auVar26._8_4_;
        }
        if (SUB41(uVar15 >> 0x1f,0)) {
          fVar17 = fVar5;
        }
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__set_position
                  (iVar3,fVar6 + ((fVar6 + ((fStack_70 + fVar18) - fVar6) * fVar16) - fVar6) *
                                 fVar17,
                   fVar4 + ((fVar4 + ((fStack_6c + fVar20) - fVar4) * fVar16) - fVar4) * fVar17,
                   auVar26._0_4_ +
                   ((fVar22 + ((fStack_68 + fVar21) - fVar22) * fVar16) - fVar22) * fVar17);
        iVar12 = iVar12 + 1;
      }
    }
  }
  return;
}


