// CYS_Manager::OnAccessoryClicked
// ELF VA: 0xbe5868  (Ghidra address 0xbf5868, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__OnAccessoryClicked(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  
  pcVar11 = (char *)(_UNK_00bf5b10 + 0xbf5884);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b14 + 0xbf5898));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b18 + 0xbf58a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b1c + 0xbf58b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b20 + 0xbf58bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b24 + 0xbf58c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b28 + 0xbf58d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5b2c + 0xbf58e0));
    *pcVar11 = '\x01';
  }
  if (param_3 == 0) {
    iVar9 = *(int *)(param_1 + 0x88);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_System_Collections_Generic_List_object___IndexOf
                      (iVar9,param_2,**(undefined4 **)(_UNK_00bf5b44 + 0xbf599c));
    if (iVar9 < 0) goto LAB_00bf5ae8;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x84);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___Remove
              (iVar9,param_2,**(undefined4 **)(_UNK_00bf5b30 + 0xbf5910));
    iVar9 = *(int *)(param_1 + 0x88);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar9 + 8);
    uVar7 = *(uint *)(iVar9 + 0xc);
    piVar2 = *(int **)(_UNK_00bf5b34 + 0xbf5948);
    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
    iVar15 = *piVar2;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar7 < *(uint *)(iVar12 + 0xc)) {
      *(uint *)(iVar9 + 0xc) = uVar7 + 1;
      piVar2 = (int *)(iVar12 + uVar7 * 4 + 0x10);
      *piVar2 = param_2;
      thunk_FUN_00a42ab8(piVar2,param_2);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar9,param_2,*(undefined4 *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x60) + 0x38));
    }
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(**(int **)(_UNK_00bf5b38 + 0xbf59e4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar10,**(undefined4 **)(_UNK_00bf5b3c + 0xbf5a04));
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = il2cpp_UnityEngine_Component__get_gameObject(iVar9,0);
    uVar10 = *(undefined4 *)(param_2 + 8);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Object__set_name(iVar9,uVar10,0);
    iVar12 = *(int *)(param_1 + 0x8c);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar15 = *(int *)(iVar12 + 8);
    uVar7 = *(uint *)(iVar12 + 0xc);
    piVar2 = *(int **)(_UNK_00bf5b40 + 0xbf5a7c);
    *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + 1;
    iVar14 = *piVar2;
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar7 < *(uint *)(iVar15 + 0xc)) {
      *(uint *)(iVar12 + 0xc) = uVar7 + 1;
      piVar2 = (int *)(iVar15 + uVar7 * 4 + 0x10);
      *piVar2 = iVar9;
      thunk_FUN_00a42ab8(piVar2,iVar9);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar12,iVar9,*(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
    }
    iVar9 = *(int *)(param_1 + 0x88);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar9 + 0xc) + -1;
  }
  il2cpp_CYS_Manager__OnAccessoryClick(param_1,iVar9);
LAB_00bf5ae8:
  il2cpp_CYS_Manager__RefreshAccessoriesUI(param_1);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  uVar10 = 0xffffffff;
  iVar9 = *(int *)(param_1 + 0x94) + 1;
  if (2 < iVar9) {
    iVar9 = 0;
  }
  if (iVar9 != 2) {
    uVar10 = *(undefined4 *)(param_1 + 0x90);
  }
  *(int *)(param_1 + 0x94) = iVar9;
  il2cpp_CYS_Manager__Isolate(param_1,uVar10,iVar9 != 0);
  iVar9 = *(int *)(param_1 + 0x94);
  pcVar11 = (char *)(_UNK_00bf6238 + 0xbf6018);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf623c + 0xbf602c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6240 + 0xbf6038));
    *pcVar11 = '\x01';
  }
  iVar12 = *(int *)(param_1 + 0xa0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar12,**(undefined4 **)(_UNK_00bf6244 + 0xbf607c));
  piVar6 = *(int **)(_UNK_00bf6248 + 0xbf6098);
  iVar12 = *piVar6;
  if (iVar9 == 0) {
    if (*(int *)(iVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar12 = *piVar6;
    }
    iVar12 = *(int *)(iVar12 + 0x5c);
    puVar3 = (undefined4 *)(iVar12 + 0x1c);
    puVar4 = (undefined4 *)(iVar12 + 0x18);
    puVar5 = (undefined4 *)(iVar12 + 0x14);
    puVar1 = (undefined4 *)(iVar12 + 0x10);
  }
  else {
    if (*(int *)(iVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar12 = *piVar6;
    }
    puVar1 = *(undefined4 **)(iVar12 + 0x5c);
    puVar3 = puVar1 + 3;
    puVar4 = puVar1 + 2;
    puVar5 = puVar1 + 1;
  }
  uVar10 = *puVar3;
  uVar13 = *puVar4;
  uVar16 = *puVar5;
  uVar8 = *puVar1;
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))(piVar2,uVar8,uVar16,uVar13,uVar10,*(undefined4 *)(*piVar2 + 0x17c))
  ;
  iVar12 = *(int *)(param_1 + 0xa0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar12 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar12 = *(int *)(iVar12 + 0x10);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = il2cpp_UnityEngine_Transform__GetChild(iVar12,0,0);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar12,**(undefined4 **)(_UNK_00bf624c + 0xbf61a4));
  uVar10 = 0x3f800000;
  uVar13 = 0x3f800000;
  uVar16 = 0x3f800000;
  uVar8 = 0x3f800000;
  if (iVar9 == 2) {
    piVar6 = *(int **)(_UNK_00bf6250 + 0xbf61d4);
    iVar9 = *piVar6;
    if (*(int *)(iVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar9 = *piVar6;
    }
    iVar9 = *(int *)(iVar9 + 0x5c);
    uVar8 = *(undefined4 *)(iVar9 + 0x10);
    uVar16 = *(undefined4 *)(iVar9 + 0x14);
    uVar13 = *(undefined4 *)(iVar9 + 0x18);
    uVar10 = *(undefined4 *)(iVar9 + 0x1c);
  }
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))(piVar2,uVar8,uVar16,uVar13,uVar10,*(undefined4 *)(*piVar2 + 0x17c))
  ;
  return;
}


