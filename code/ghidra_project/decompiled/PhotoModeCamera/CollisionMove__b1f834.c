// PhotoModeCamera::CollisionMove
// ELF VA: 0xb1f834  (Ghidra address 0xb2f834, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__CollisionMove
               (float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  char *pcVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  pcVar8 = (char *)(_UNK_00b2fc30 + 0xb2f860);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc34 + 0xb2f874));
    *pcVar8 = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_98 = 0;
  pcVar8 = (char *)(_UNK_00b2fc38 + 0xb2f89c);
  uStack_88 = 0;
  uStack_7c = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  uStack_ac = 0;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  uStack_a8 = uStack_c4;
  uStack_a4 = uStack_c0;
  uStack_a0 = uStack_bc;
  uStack_94 = uStack_c4;
  uStack_90 = uStack_c0;
  uStack_8c = uStack_bc;
  uStack_84 = uStack_c4;
  uStack_80 = uStack_c0;
  uStack_78 = uStack_c4;
  uStack_74 = uStack_c0;
  uStack_70 = uStack_bc;
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc3c + 0xb2f8c8));
    *pcVar8 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b2fc40 + 0xb2f8e4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar2 = _UNK_00b2fc20;
  fVar13 = SQRT(param_7 * param_7 + param_6 * param_6 + param_8 * param_8);
  if (_UNK_00b2fc20 <= fVar13) {
    fVar12 = param_8 / fVar13;
    fVar11 = param_7 / fVar13;
    fVar10 = param_6 / fVar13;
    uVar9 = *(undefined4 *)(param_2 + 0x18);
    uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x20),0);
    if (*(int *)(**(int **)(_UNK_00b2fc44 + 0xb2f964) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar3 = _UNK_00b2fc24;
    iVar5 = il2cpp_UnityEngine_Physics__SphereCast
                      (param_3,param_4,param_5,uVar9,fVar10,fVar11,fVar12,&uStack_98,
                       fVar13 + _UNK_00b2fc24,uVar4,1,0);
    if (iVar5 == 0) {
      param_1[2] = param_5 + param_8;
      param_1[1] = param_4 + param_7;
      *param_1 = param_3 + param_6;
    }
    else {
      fVar6 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
      fVar7 = (float)il2cpp_UnityEngine_RaycastHit__get_distance(&uStack_98,0);
      il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_d4,&uStack_98,0);
      pcVar8 = (char *)(_UNK_00b2fc48 + 0xb2fa1c);
      fVar1 = fVar6 + _UNK_00b2fc28;
      if (fVar6 + _UNK_00b2fc28 < 0.0) {
        fVar1 = _UNK_00b2fc2c;
      }
      fVar6 = fVar7 + _UNK_00b2fc28;
      if (fVar7 + _UNK_00b2fc28 < 0.0) {
        fVar6 = _UNK_00b2fc2c;
      }
      fVar13 = fVar13 - fVar6;
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc4c + 0xb2fa58));
        *pcVar8 = '\x01';
      }
      fVar7 = fVar12 * fVar13;
      fVar14 = fVar11 * fVar13;
      fVar13 = fVar10 * fVar13;
      fVar6 = fStack_d0 * fStack_d0 + fStack_d4 * fStack_d4 + fStack_cc * fStack_cc;
      if (**(float **)(**(int **)(_UNK_00b2fc50 + 0xb2fa70) + 0x5c) <= fVar6) {
        fVar6 = (fStack_d0 * fVar14 + fStack_d4 * fVar13 + fVar7 * fStack_cc) / fVar6;
        fVar7 = fVar7 - fStack_cc * fVar6;
        fVar14 = fVar14 - fStack_d0 * fVar6;
        fVar13 = fVar13 - fStack_d4 * fVar6;
      }
      pcVar8 = (char *)(_UNK_00b2fc54 + 0xb2fac8);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2fc58 + 0xb2fae0));
        *pcVar8 = '\x01';
      }
      param_5 = param_5 + fVar12 * fVar1;
      param_4 = param_4 + fVar11 * fVar1;
      param_3 = param_3 + fVar10 * fVar1;
      if (*(int *)(**(int **)(_UNK_00b2fc5c + 0xb2fb00) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar10 = SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar7 * fVar7);
      if (fVar2 < fVar10) {
        uVar9 = *(undefined4 *)(param_2 + 0x18);
        uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_2 + 0x20),0);
        if (*(int *)(**(int **)(_UNK_00b2fc60 + 0xb2fb74) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar5 = il2cpp_UnityEngine_Physics__SphereCast
                          (param_3,param_4,param_5,uVar9,fVar13 / fVar10,fVar14 / fVar10,
                           fVar7 / fVar10,&uStack_c8,fVar10 + fVar3,uVar4,1,0);
        if (iVar5 == 0) {
          param_5 = param_5 + fVar7;
          param_4 = param_4 + fVar14;
          param_3 = param_3 + fVar13;
        }
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
    }
  }
  else {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
  }
  return;
}


