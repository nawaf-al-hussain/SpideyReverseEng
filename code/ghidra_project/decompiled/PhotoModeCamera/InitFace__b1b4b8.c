// PhotoModeCamera::InitFace
// ELF VA: 0xb1b4b8  (Ghidra address 0xb2b4b8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__InitFace(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  
  pcVar7 = (char *)(_UNK_00b2b964 + 0xb2b4d4);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b968 + 0xb2b4e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b96c + 0xb2b4f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b970 + 0xb2b500));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b974 + 0xb2b50c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b978 + 0xb2b518));
    *pcVar7 = '\x01';
  }
  piVar8 = (int *)(param_1 + 0x1b4);
  *piVar8 = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  thunk_FUN_00a42ab8(piVar8,0);
  piVar11 = *(int **)(_UNK_00b2b97c + 0xb2b554);
  puVar12 = (undefined4 *)(param_1 + 0x1b8);
  *puVar12 = 0xffffffff;
  iVar3 = *piVar11;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar3 != 0) {
    return;
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar13 = *(int *)(param_2 + 0x94);
  iVar3 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_2,1,**(undefined4 **)(_UNK_00b2b980 + 0xb2b5b0));
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar13,0,0);
  if (iVar4 == 0) {
LAB_00b2b62c:
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = 0;
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
    if (iVar4 != 0) {
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar10 = (int *)(iVar3 + 0x20);
      goto LAB_00b2b66c;
    }
  }
  else {
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar10 = (int *)(iVar13 + 0x10);
    iVar4 = *piVar10;
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,0,0);
    if (iVar4 == 0) goto LAB_00b2b62c;
LAB_00b2b66c:
    iVar9 = *piVar10;
  }
  *piVar8 = iVar9;
  thunk_FUN_00a42ab8(piVar8,iVar9);
  iVar4 = *piVar8;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar4,0,0);
  if (iVar4 != 0) {
code_r0x00a411d0:
    *piVar8 = 0;
    if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
      return;
    }
    puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar8 >> 0x11) * 4 + 0xad1d04);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = *puVar2 | 1 << (((uint)piVar8 & 0x1ffff) >> 0xc);
    return;
  }
  iVar4 = *piVar8;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_sharedMesh(iVar4,0);
  if (*(int *)(**(int **)(_UNK_00b2b984 + 0xb2b6e4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  if (iVar4 != 0) goto code_r0x00a411d0;
  iVar4 = *piVar8;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_sharedMesh(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(iVar4,0);
  if (*(int *)(**(int **)(_UNK_00b2b988 + 0xb2b76c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__op_Inequality(iVar13,0,0);
  if (iVar6 == 0) {
LAB_00b2b7e4:
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar5 = il2cpp_UnityEngine_Mesh__GetBlendShapeIndex
                      (iVar4,**(undefined4 **)(_UNK_00b2b990 + 0xb2b800),0);
  }
  else {
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *piVar8;
    uVar5 = *(undefined4 *)(iVar13 + 0x10);
    if (*(int *)(**(int **)(_UNK_00b2b98c + 0xb2b7ac) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar5,iVar6,0);
    if (iVar6 == 0) goto LAB_00b2b7e4;
    uVar5 = *(undefined4 *)(iVar13 + 0x14);
  }
  piVar11 = *(int **)(_UNK_00b2b994 + 0xb2b814);
  *puVar12 = uVar5;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar11);
  }
  iVar13 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
  if (iVar13 != 0) {
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = *piVar8;
    uVar5 = *(undefined4 *)(iVar3 + 0x20);
    if (*(int *)(**(int **)(_UNK_00b2b998 + 0xb2b860) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar13 = il2cpp_UnityEngine_Object__op_Equality(uVar5,iVar13,0);
    if (iVar13 != 0) {
      iVar3 = *(int *)(iVar3 + 0x24);
      goto LAB_00b2b8bc;
    }
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Mesh__GetBlendShapeIndex
                    (iVar4,**(undefined4 **)(_UNK_00b2b99c + 0xb2b8b4),0);
LAB_00b2b8bc:
  *(int *)(param_1 + 0x1c4) = iVar3;
  if (iVar9 <= *(int *)(param_1 + 0x1b8)) {
    *puVar12 = 0xffffffff;
  }
  if (iVar9 <= iVar3) {
    *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
  }
  uVar5 = *(undefined4 *)(param_1 + 0xe0);
  if (*(int *)(**(int **)(_UNK_00b2b9a0 + 0xb2b8ec) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar5 = il2cpp_PhotoModeCamera__FindShape(iVar4,uVar5);
  *(undefined4 *)(param_1 + 0x1bc) = uVar5;
  uVar5 = il2cpp_PhotoModeCamera__FindShape(iVar4,*(undefined4 *)(param_1 + 0xe4));
  *(undefined4 *)(param_1 + 0x1c0) = uVar5;
  uVar5 = il2cpp_PhotoModeCamera__GetShape(param_1,*(undefined4 *)(param_1 + 0x1b8));
  *(undefined4 *)(param_1 + 0x1c8) = uVar5;
  uVar5 = il2cpp_PhotoModeCamera__GetShape(param_1,*(undefined4 *)(param_1 + 0x1bc));
  *(undefined4 *)(param_1 + 0x1cc) = uVar5;
  uVar5 = il2cpp_PhotoModeCamera__GetShape(param_1,*(undefined4 *)(param_1 + 0x1c0));
  *(undefined4 *)(param_1 + 0x1d0) = uVar5;
  uVar5 = il2cpp_PhotoModeCamera__GetShape(param_1,*(undefined4 *)(param_1 + 0x1c4));
  *(undefined4 *)(param_1 + 0x1d4) = uVar5;
  return;
}


