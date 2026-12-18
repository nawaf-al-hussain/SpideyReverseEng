// SuitEquip::SuitAttach
// ELF VA: 0xc7c1f0  (Ghidra address 0xc8c1f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__SuitAttach(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar3 = (char *)(_UNK_00c8c620 + 0xc8c20c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c624 + 0xc8c220));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c628 + 0xc8c22c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c62c + 0xc8c238));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c630 + 0xc8c244));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c634 + 0xc8c250));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c638 + 0xc8c25c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8c63c + 0xc8c268));
    *pcVar3 = '\x01';
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(param_2 + 8);
  if (*(int *)(**(int **)(_UNK_00c8c640 + 0xc8c288) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar8,**(undefined4 **)(_UNK_00c8c644 + 0xc8c2a8));
  iVar10 = *(int *)(param_1 + 0x3c);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar10 + 8);
  uVar9 = *(uint *)(iVar10 + 0xc);
  piVar2 = *(int **)(_UNK_00c8c648 + 0xc8c2e4);
  *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
  iVar5 = *piVar2;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar9 < *(uint *)(iVar4 + 0xc)) {
    *(uint *)(iVar10 + 0xc) = uVar9 + 1;
    piVar2 = (int *)(iVar4 + uVar9 * 4 + 0x10);
    *piVar2 = iVar1;
    thunk_FUN_00a42ab8(piVar2,iVar1);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar10,iVar1,*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x60) + 0x38));
  }
  iVar10 = *(int *)(param_1 + 0x10);
  uVar8 = *(undefined4 *)(param_2 + 0xc);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar10,uVar8,0);
  iVar10 = il2cpp_UnityEngine_Object__op_Equality(uVar8,0,0);
  if (iVar10 == 0) {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar10,uVar8,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
    uVar6 = *(undefined4 *)(param_2 + 0x10);
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    uVar11 = *(undefined4 *)(param_2 + 0x18);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar10,uVar6,uVar8,uVar11,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
    uVar11 = *(undefined4 *)(param_2 + 0x1c);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    uVar6 = *(undefined4 *)(param_2 + 0x24);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar10,uVar11,uVar8,uVar6,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar10 = il2cpp_UnityEngine_GameObject__GetComponentsInChildren_object_
                         (0,**(undefined4 **)(_UNK_00c8c65c + 0xc8c4ec));
      thunk_FUN_00a84e44();
    }
    else {
      iVar10 = il2cpp_UnityEngine_GameObject__GetComponentsInChildren_object_
                         (iVar1,**(undefined4 **)(_UNK_00c8c658 + 0xc8c4cc));
    }
    iVar1 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar1,0);
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__set_layer(iVar1,uVar8,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = *(uint *)(iVar10 + 0xc);
    if (0 < (int)uVar9) {
      uVar7 = 0;
      do {
        if (uVar9 <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar1 = *(int *)(iVar10 + 0x10 + uVar7 * 4);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar8 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__set_layer(iVar1,uVar8,0);
        uVar9 = *(uint *)(iVar10 + 0xc);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar9);
    }
  }
  else {
    uStack_28 = *(undefined4 *)(param_2 + 0xc);
    uStack_30 = **(undefined4 **)(_UNK_00c8c64c + 0xc8c37c);
    uStack_2c = 0xffffffff;
    uVar8 = il2cpp_System_Enum__ToString(&uStack_30,0);
    uVar8 = il2cpp_System_String__Concat(uVar8,**(undefined4 **)(_UNK_00c8c650 + 0xc8c3a8),0);
    if (*(int *)(**(int **)(_UNK_00c8c654 + 0xc8c3bc) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar8,param_1,0);
  }
  return;
}


