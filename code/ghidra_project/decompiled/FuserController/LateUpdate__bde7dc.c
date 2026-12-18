// FuserController::LateUpdate
// ELF VA: 0xbde7dc  (Ghidra address 0xbee7dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__LateUpdate(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float extraout_r0;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  iVar10 = *(int *)(param_1 + 0x34);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserIK__ManualHeadIK(iVar10,0);
  if (0.0 < *(float *)(param_1 + 0x5c)) {
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar10,0);
    fVar7 = fStack_68;
    fVar15 = fStack_64;
    fVar16 = fStack_60;
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_68,iVar10,0);
    fVar17 = fStack_68;
    fVar3 = fStack_64;
    fVar4 = fStack_60;
    iVar12 = *(int *)(param_1 + 0x2c);
    pcVar11 = (char *)(_UNK_00beec3c + 0xbee89c);
    iVar10 = iVar12;
    if (*pcVar11 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00beec40 + 0xbee8b4));
      iVar10 = *(int *)(param_1 + 0x2c);
      *pcVar11 = '\x01';
    }
    iVar5 = *(int *)(**(int **)(_UNK_00beec44 + 0xbee8dc) + 0x5c);
    uVar8 = *(undefined4 *)(iVar5 + 0x18);
    uVar9 = *(undefined4 *)(iVar5 + 0x1c);
    uVar6 = *(undefined4 *)(iVar5 + 0x20);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_68,iVar10,0);
    fVar14 = ABS(fStack_64 * *(float *)(param_1 + 100) + fStack_68 * *(float *)(param_1 + 0x60) +
                 fStack_60 * *(float *)(param_1 + 0x68) + fStack_5c * *(float *)(param_1 + 0x6c));
    fVar13 = 1.0;
    if (fVar14 < 1.0) {
      fVar13 = fVar14;
    }
    if (_UNK_00beec30 < fVar13) {
      fVar13 = _UNK_00beec2c;
    }
    else {
      acosf(fVar13);
      fVar13 = (extraout_r0 + extraout_r0) * _UNK_00beec34;
    }
    fVar14 = *(float *)(param_1 + 0x5c);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__RotateAround
              (iVar12,fVar7 + fVar17 + fVar17,fVar15 + fVar3 + fVar3,fVar16 + fVar4 + fVar4,uVar8,
               uVar9,uVar6,fVar13 * fVar14,0);
    iVar10 = *(int *)(param_1 + 0x2c);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_68,iVar10,0);
    uStack_78 = *(undefined8 *)(param_1 + 0x60);
    uStack_70 = *(undefined8 *)(param_1 + 0x68);
    il2cpp_UnityEngine_Quaternion__Internal_Lerp
              (&uStack_88,&fStack_68,&uStack_78,*(undefined4 *)(param_1 + 0x5c),0);
    uVar2 = uStack_7c;
    uVar9 = uStack_80;
    uVar8 = uStack_84;
    uVar6 = uStack_88;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar10,uVar6,uVar8,uVar9,uVar2,0);
    fVar15 = *(float *)(param_1 + 0x5c);
    fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar10 = *(int *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x5c) = fVar15 - (fVar7 + fVar7);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_68,iVar10,0);
    uStack_78 = *(undefined8 *)(param_1 + 0x60);
    uStack_70 = *(undefined8 *)(param_1 + 0x68);
    il2cpp_UnityEngine_Quaternion__Internal_Lerp
              (&uStack_88,&fStack_68,&uStack_78,*(undefined4 *)(param_1 + 0x5c),0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar10,uStack_88,uStack_84,uStack_80,uStack_7c,0);
  }
  fVar16 = *(float *)(param_1 + 0x70);
  fVar17 = *(float *)(param_1 + 0x74);
  fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar7 = _UNK_00beec38;
  fVar15 = fVar15 + fVar15;
  bVar1 = fVar15 < 0.0;
  if (1.0 < fVar15) {
    fVar15 = 1.0;
  }
  if (bVar1) {
    fVar15 = _UNK_00beec2c;
  }
  fVar17 = fVar17 + (fVar16 - fVar17) * fVar15;
  *(float *)(param_1 + 0x74) = fVar17;
  if (fVar7 < fVar17) {
    iVar10 = *(int *)(param_1 + 0x2c);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localPosition(&fStack_68,iVar10,0);
    fVar16 = fStack_60;
    fVar7 = fStack_68;
    fVar15 = fStack_64;
    iVar12 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_68,iVar12,0);
    fVar17 = *(float *)(param_1 + 0x74);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition
              (iVar10,fVar7 - fStack_68 * fVar17,fVar15 - fStack_64 * fVar17,
               fVar16 - fStack_60 * fVar17,0);
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


