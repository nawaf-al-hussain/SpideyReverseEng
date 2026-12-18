// PhotoModeCamera::SaveGrading
// ELF VA: 0xb1b380  (Ghidra address 0xb2b380, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__SaveGrading(int param_1)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  ulonglong uVar17;
  
  pcVar8 = (char *)(iRam00b2b4ac + 0xb2b394);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam00b2b4b0 + 0xb2b3a8));
    *pcVar8 = '\x01';
  }
  piVar10 = *(int **)(iRam00b2b4b4 + 0xb2b3bc);
  uVar9 = *(undefined4 *)(param_1 + 0xfc);
  if (*(int *)(*piVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
  if (iVar3 == 0) goto LAB_00b2b42c;
  iVar3 = *(int *)(param_1 + 0xfc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0xfc);
    bVar16 = iVar3 == 0;
    *(undefined4 *)(param_1 + 0x17c) = uRam00000044;
    if (bVar16) {
      uVar17 = thunk_FUN_00a84e44();
      uVar7 = (uint)(uVar17 >> 0x20);
      uVar4 = (uint)uVar17;
      if (bVar16 && (uVar17 & 0xdd00000) == 0) {
        uVar7 = uVar4 & 0x3b00;
      }
      pcVar8 = (char *)(_UNK_00b2b964 + 0xb2b4d4);
      if (*pcVar8 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b968 + 0xb2b4e8));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b96c + 0xb2b4f4));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b970 + 0xb2b500));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b974 + 0xb2b50c));
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2b978 + 0xb2b518));
        *pcVar8 = '\x01';
      }
      piVar10 = (int *)(uVar4 + 0x1b4);
      *piVar10 = 0;
      *(undefined4 *)(uVar4 + 0x1d8) = 0;
      *(undefined4 *)(uVar4 + 0x1dc) = 0;
      thunk_FUN_00a42ab8(piVar10,0);
      piVar13 = *(int **)(_UNK_00b2b97c + 0xb2b554);
      puVar14 = (undefined4 *)(uVar4 + 0x1b8);
      *puVar14 = 0xffffffff;
      iVar3 = *piVar13;
      *(undefined4 *)(uVar4 + 0x1bc) = 0xffffffff;
      *(undefined4 *)(uVar4 + 0x1c0) = 0xffffffff;
      *(undefined4 *)(uVar4 + 0x1c4) = 0xffffffff;
      if (*(int *)(iVar3 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
      if (iVar3 != 0) {
        return;
      }
      if (uVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar15 = *(int *)(uVar7 + 0x94);
      iVar3 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                        (uVar7,1,**(undefined4 **)(_UNK_00b2b980 + 0xb2b5b0));
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar15,0,0);
      if (iVar5 == 0) {
LAB_00b2b62c:
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar11 = 0;
        iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
        if (iVar5 != 0) {
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          piVar12 = (int *)(iVar3 + 0x20);
          goto LAB_00b2b66c;
        }
      }
      else {
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar12 = (int *)(iVar15 + 0x10);
        iVar5 = *piVar12;
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar5,0,0);
        if (iVar5 == 0) goto LAB_00b2b62c;
LAB_00b2b66c:
        iVar11 = *piVar12;
      }
      *piVar10 = iVar11;
      thunk_FUN_00a42ab8(piVar10,iVar11);
      iVar5 = *piVar10;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Equality(iVar5,0,0);
      if (iVar5 != 0) {
code_r0x00a411d0:
        *piVar10 = 0;
        if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
          return;
        }
        puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar10 >> 0x11) * 4 + 0xad1d04);
        do {
          bVar16 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar16);
        *puVar2 = *puVar2 | 1 << (((uint)piVar10 & 0x1ffff) >> 0xc);
        return;
      }
      iVar5 = *piVar10;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar9 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_sharedMesh(iVar5,0);
      if (*(int *)(**(int **)(_UNK_00b2b984 + 0xb2b6e4) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Equality(uVar9,0,0);
      if (iVar5 != 0) goto code_r0x00a411d0;
      iVar5 = *piVar10;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_sharedMesh(iVar5,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(iVar5,0);
      if (*(int *)(**(int **)(_UNK_00b2b988 + 0xb2b76c) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar6 = il2cpp_UnityEngine_Object__op_Inequality(iVar15,0,0);
      if (iVar6 == 0) {
LAB_00b2b7e4:
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar9 = il2cpp_UnityEngine_Mesh__GetBlendShapeIndex
                          (iVar5,**(undefined4 **)(_UNK_00b2b990 + 0xb2b800),0);
      }
      else {
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *piVar10;
        uVar9 = *(undefined4 *)(iVar15 + 0x10);
        if (*(int *)(**(int **)(_UNK_00b2b98c + 0xb2b7ac) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar9,iVar6,0);
        if (iVar6 == 0) goto LAB_00b2b7e4;
        uVar9 = *(undefined4 *)(iVar15 + 0x14);
      }
      piVar13 = *(int **)(_UNK_00b2b994 + 0xb2b814);
      *puVar14 = uVar9;
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308(*piVar13);
      }
      iVar15 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,0,0);
      if (iVar15 != 0) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar15 = *piVar10;
        uVar9 = *(undefined4 *)(iVar3 + 0x20);
        if (*(int *)(**(int **)(_UNK_00b2b998 + 0xb2b860) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar15 = il2cpp_UnityEngine_Object__op_Equality(uVar9,iVar15,0);
        if (iVar15 != 0) {
          iVar3 = *(int *)(iVar3 + 0x24);
          goto LAB_00b2b8bc;
        }
      }
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Mesh__GetBlendShapeIndex
                        (iVar5,**(undefined4 **)(_UNK_00b2b99c + 0xb2b8b4),0);
LAB_00b2b8bc:
      *(int *)(uVar4 + 0x1c4) = iVar3;
      if (iVar11 <= *(int *)(uVar4 + 0x1b8)) {
        *puVar14 = 0xffffffff;
      }
      if (iVar11 <= iVar3) {
        *(undefined4 *)(uVar4 + 0x1c4) = 0xffffffff;
      }
      uVar9 = *(undefined4 *)(uVar4 + 0xe0);
      if (*(int *)(**(int **)(_UNK_00b2b9a0 + 0xb2b8ec) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar9 = il2cpp_PhotoModeCamera__FindShape(iVar5,uVar9);
      *(undefined4 *)(uVar4 + 0x1bc) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__FindShape(iVar5,*(undefined4 *)(uVar4 + 0xe4));
      *(undefined4 *)(uVar4 + 0x1c0) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1b8));
      *(undefined4 *)(uVar4 + 0x1c8) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1bc));
      *(undefined4 *)(uVar4 + 0x1cc) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1c0));
      *(undefined4 *)(uVar4 + 0x1d0) = uVar9;
      uVar9 = il2cpp_PhotoModeCamera__GetShape(uVar4,*(undefined4 *)(uVar4 + 0x1c4));
      *(undefined4 *)(uVar4 + 0x1d4) = uVar9;
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(iVar3 + 0x44);
  }
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(iVar3 + 0x4c);
LAB_00b2b42c:
  uVar9 = *(undefined4 *)(param_1 + 0x100);
  if (*(int *)(*piVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x100);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    iVar3 = *(int *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0x188) = uRam00000010;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
      iVar3 = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(iVar3 + 0x10);
  }
  uVar1 = il2cpp_UnityEngine_Behaviour__get_enabled(iVar3,0);
  *(undefined1 *)(param_1 + 0x18c) = uVar1;
  return;
}


