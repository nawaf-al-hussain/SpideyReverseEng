// ChallengeCheckpoint::Update
// ELF VA: 0xb22044  (Ghidra address 0xb32044, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_ChallengeCheckpoint__Update(int param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar19;
  undefined1 in_q5 [16];
  undefined1 auVar18 [12];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar20 [16];
  
  pcVar6 = (char *)(_UNK_00b3246c + 0xb32064);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b32470 + 0xb32078));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar7,0);
  fVar11 = _UNK_00b32460;
  if (iVar7 != 0) {
    auVar20._4_12_ = in_q5._4_12_;
    auVar20._0_4_ = _UNK_00b32460;
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar7 = *(int *)(param_1 + 0x18);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
      auVar18 = auVar20._4_12_;
      pcVar6 = (char *)(_UNK_00b32474 + 0xb320e4);
      if (*pcVar6 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b32478 + 0xb320f8));
        auVar18 = auVar20._4_12_;
        *pcVar6 = '\x01';
      }
      fVar10 = *(float *)(param_1 + 0x1c);
      iVar4 = *(int *)(**(int **)(_UNK_00b3247c + 0xb32110) + 0x5c);
      fVar13 = *(float *)(iVar4 + 0x20);
      auVar15._0_4_ = *(float *)(iVar4 + 0x1c) * fVar10;
      auVar15._4_12_ = auVar18;
      auVar16._12_4_ = auVar18._8_4_;
      auVar16._0_8_ = auVar15._0_8_;
      auVar16._8_4_ = *(float *)(iVar4 + 0x18) * fVar10;
      fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar12 = auVar16._0_4_;
      fVar19 = auVar16._8_4_;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__Rotate
                (iVar7,fVar19 * fVar5,fVar12 * fVar5,fVar13 * fVar10 * fVar5);
      auVar20._4_12_ = auVar16._4_12_;
      auVar20._0_4_ = 0x3f800000;
      if (*(char *)(param_1 + 0x20) == '\0') {
        auVar20._0_4_ = _UNK_00b32460;
      }
    }
    auVar17._12_4_ = auVar20._12_4_;
    auVar17._0_8_ = auVar20._0_8_;
    auVar17._8_4_ = *(undefined4 *)(param_1 + 0x28);
    fVar10 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar7 = *(int *)(param_1 + 0x14);
    fVar10 = fVar10 * 5.0;
    fVar5 = fVar10;
    if (1.0 < fVar10) {
      fVar5 = 1.0;
    }
    if (fVar10 < 0.0) {
      fVar5 = fVar11;
    }
    *(float *)(param_1 + 0x28) = auVar17._8_4_ + (auVar17._0_4_ - auVar17._8_4_) * fVar5;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
    pcVar6 = (char *)(_UNK_00b32480 + 0xb321f8);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b32484 + 0xb3220c));
      *pcVar6 = '\x01';
    }
    fVar11 = *(float *)(param_1 + 0x28);
    bVar1 = fVar11 < 0.0;
    piVar9 = *(int **)(_UNK_00b32488 + 0xb32238);
    iVar4 = *(int *)(*piVar9 + 0x5c);
    fVar5 = *(float *)(iVar4 + 0x14);
    if (1.0 < fVar11) {
      fVar11 = 1.0;
    }
    fVar10 = *(float *)(iVar4 + 0xc);
    fVar11 = _UNK_00b32464 + fVar11 * _UNK_00b32464;
    if (bVar1) {
      fVar11 = _UNK_00b32464;
    }
    fVar13 = *(float *)(iVar4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale
              (iVar7,fVar10 * fVar11,fVar13 * fVar11,fVar5 * fVar11);
    iVar7 = *(int *)(param_1 + 0x18);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b3248c + 0xb322d0));
      *pcVar6 = '\x01';
    }
    fVar11 = _UNK_00b32460;
    fVar5 = *(float *)(param_1 + 0x28);
    bVar1 = fVar5 < 0.0;
    iVar4 = *(int *)(*piVar9 + 0x5c);
    fVar10 = *(float *)(iVar4 + 0x14);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    fVar13 = *(float *)(iVar4 + 0xc);
    fVar12 = *(float *)(iVar4 + 0x10);
    fVar5 = _UNK_00b32460 + fVar5 * _UNK_00b32468;
    if (bVar1) {
      fVar5 = _UNK_00b32460;
    }
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale(iVar7,fVar13 * fVar5,fVar12 * fVar5,fVar10 * fVar5)
    ;
    piVar9 = *(int **)(_UNK_00b32490 + 0xb3236c);
    iVar4 = *(int *)(param_1 + 0x2c);
    iVar7 = *piVar9;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar9;
    }
    fVar5 = *(float *)(param_1 + 0x28);
    bVar1 = fVar5 < 0.0;
    auVar20 = FloatVectorSub(*(undefined1 (*) [16])(param_1 + 0x30),
                             *(undefined1 (*) [16])(param_1 + 0x50),2,0x20);
    uVar8 = **(undefined4 **)(iVar7 + 0x5c);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (bVar1) {
      fVar5 = fVar11;
    }
    auVar2._8_8_ = CONCAT44(fVar5,fVar5);
    auVar2._0_8_ = CONCAT44(fVar5,fVar5);
    auVar20 = FloatVectorMultiplyAccumulate(auVar20,auVar2,2,0x10);
    uVar14 = auVar20._0_8_;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44(fVar5);
      uVar14 = auVar20._0_8_;
    }
    il2cpp_UnityEngine_Material__SetColor(iVar4,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    fVar5 = *(float *)(param_1 + 0x28);
    bVar1 = fVar5 < 0.0;
    auVar20 = FloatVectorSub(*(undefined1 (*) [16])(param_1 + 0x40),
                             *(undefined1 (*) [16])(param_1 + 0x60),2,0x20);
    iVar7 = *(int *)(param_1 + 0x2c);
    uVar8 = *(undefined4 *)(*(int *)(*piVar9 + 0x5c) + 4);
    if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    if (bVar1) {
      fVar5 = fVar11;
    }
    auVar3._8_8_ = CONCAT44(fVar5,fVar5);
    auVar3._0_8_ = CONCAT44(fVar5,fVar5);
    auVar20 = FloatVectorMultiplyAccumulate(auVar20,auVar3,2,0x10);
    uVar14 = auVar20._0_8_;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44(fVar5);
      uVar14 = auVar20._0_8_;
    }
    il2cpp_UnityEngine_Material__SetColor(iVar7,uVar8,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  }
  return;
}


