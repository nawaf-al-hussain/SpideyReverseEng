// FuserSwing::Parabola3D
// ELF VA: 0xbcef7c  (Ghidra address 0xbdef7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__Parabola3D
               (float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,float param_9,float param_10,float param_11,
               float param_12,float param_13,float param_14,float param_15,float param_16)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = _UNK_00bdf16c;
  iVar6 = *(int *)(param_2 + 0x1c);
  bVar1 = param_13 < 0.0;
  if (1.0 < param_13) {
    param_13 = 1.0;
  }
  if (bVar1) {
    param_13 = _UNK_00bdf16c;
  }
  fVar9 = param_13;
  if (param_13 < 0.0) {
    fVar9 = _UNK_00bdf16c;
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar6,param_13,0);
  pcVar5 = (char *)(_UNK_00bdf174 + 0xbdeff8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf178 + 0xbdf00c));
    *pcVar5 = '\x01';
  }
  pcVar5 = (char *)(_UNK_00bdf17c + 0xbdf028);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf180 + 0xbdf03c));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bdf184 + 0xbdf05c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar7 = SQRT(param_10 * param_10 + param_9 * param_9 + param_11 * param_11);
  if (fVar7 <= _UNK_00bdf170) {
    pfVar4 = *(float **)(**(int **)(_UNK_00bdf188 + 0xbdf0c0) + 0x5c);
    param_9 = *pfVar4;
    param_10 = pfVar4[1];
    param_11 = pfVar4[2];
  }
  else {
    param_11 = param_11 / fVar7;
    param_10 = param_10 / fVar7;
    param_9 = param_9 / fVar7;
  }
  fVar7 = param_4 + (param_7 - param_4) * fVar9 + fVar3 * param_10 * param_12;
  if (fVar7 < param_14 + param_15) {
    fVar8 = (param_14 + param_15) - fVar7;
    param_16 = fVar8 / param_16;
    bVar1 = param_16 < 0.0;
    if (1.0 < param_16) {
      param_16 = 1.0;
    }
    if (bVar1) {
      param_16 = fVar2;
    }
    if (param_16 < 0.0) {
      param_16 = fVar2;
    }
    fVar7 = fVar7 + fVar8 * param_16;
  }
  param_1[1] = fVar7;
  *param_1 = param_3 + (param_6 - param_3) * fVar9 + fVar3 * param_9 * param_12;
  param_1[2] = param_5 + (param_8 - param_5) * fVar9 + fVar3 * param_11 * param_12;
  return;
}


