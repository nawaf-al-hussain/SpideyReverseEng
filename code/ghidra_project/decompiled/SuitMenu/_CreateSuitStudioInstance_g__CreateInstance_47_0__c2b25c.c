// SuitMenu::<CreateSuitStudioInstance>g__CreateInstance|47_0
// ELF VA: 0xc2b25c  (Ghidra address 0xc3b25c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu___CreateSuitStudioInstance_g__CreateInstance_47_0
               (int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  
  pcVar5 = (char *)(_UNK_00c3b738 + 0xc3b27c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b73c + 0xc3b290));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b740 + 0xc3b29c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b744 + 0xc3b2a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b748 + 0xc3b2b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b74c + 0xc3b2c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b750 + 0xc3b2cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b754 + 0xc3b2d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b758 + 0xc3b2e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b75c + 0xc3b2f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b760 + 0xc3b2fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b764 + 0xc3b308));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b768 + 0xc3b314));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b76c + 0xc3b320));
    *pcVar5 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3b770 + 0xc3b334));
  il2cpp_System_Object___ctor(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar3 + 0xc) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar3 + 0xc),param_1);
  iVar6 = *(int *)(param_1 + 0xac);
  *(undefined4 *)(iVar3 + 8) = param_3;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_GameObject__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = il2cpp_UnityEngine_Transform__get_parent(iVar6,0);
  piVar12 = *(int **)(_UNK_00c3b774 + 0xc3b3b0);
  uVar9 = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar9,uVar4,**(undefined4 **)(_UNK_00c3b778 + 0xc3b3d4));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar7 = *(int *)(param_1 + 0xb0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
  if (*(int *)(**(int **)(_UNK_00c3b77c + 0xc3b428) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(param_2,0);
  uVar8 = *(undefined4 *)(param_1 + 0xbc);
  uVar9 = il2cpp_System_String__Concat(uVar4,**(undefined4 **)(_UNK_00c3b780 + 0xc3b45c),0);
  uVar9 = il2cpp_System_IO_Path__Combine(uVar8,uVar9,0);
  iVar7 = il2cpp_System_IO_File__Exists(uVar9,0);
  if (iVar7 == 0) {
    uVar9 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3b788 + 0xc3b57c),uVar4,0);
    if (*(int *)(**(int **)(_UNK_00c3b78c + 0xc3b590) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__Log(uVar9,0);
  }
  else {
    uVar9 = il2cpp_Utilities__GetTextureFromPath(uVar9,0,0);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar7 != 0) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar6,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,0,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,0,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Component__GetComponent_object_
                        (iVar7,**(undefined4 **)(_UNK_00c3b784 + 0xc3b53c));
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_UI_RawImage__set_texture(iVar7,uVar9,0);
    }
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_transform(iVar6,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar12 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar7,**(undefined4 **)(_UNK_00c3b790 + 0xc3b600));
  if (piVar12 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar12 + 0x2b0))(piVar12,uVar4,*(undefined4 *)(*piVar12 + 0x2b4));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar6,**(undefined4 **)(_UNK_00c3b794 + 0xc3b648));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0xb4);
  uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3b798 + 0xc3b66c));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar4,iVar3,**(undefined4 **)(_UNK_00c3b79c + 0xc3b68c),0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar7,uVar4,0);
  iVar3 = *(int *)(param_1 + 0xd0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar3 + 8);
  uVar11 = *(uint *)(iVar3 + 0xc);
  piVar12 = *(int **)(_UNK_00c3b7a0 + 0xc3b6e0);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iVar10 = *piVar12;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar11 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar3 + 0xc) = uVar11 + 1;
    piVar12 = (int *)(iVar7 + uVar11 * 4 + 0x10);
    *piVar12 = iVar6;
  }
  else {
    uVar11 = *(uint *)(iVar3 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar3,uVar11 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar7 = *(int *)(iVar3 + 8);
    *(uint *)(iVar3 + 0xc) = uVar11 + 1;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar11) {
      thunk_FUN_00a84e94();
      return;
    }
    piVar12 = (int *)(iVar7 + uVar11 * 4 + 0x10);
    *piVar12 = iVar6;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar12 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar12 & 0x1ffff) >> 0xc);
  return;
}


