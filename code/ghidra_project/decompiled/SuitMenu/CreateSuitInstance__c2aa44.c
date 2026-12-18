// SuitMenu::CreateSuitInstance
// ELF VA: 0xc2aa44  (Ghidra address 0xc3aa44, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__CreateSuitInstance(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  
  pcVar5 = (char *)(_UNK_00c3aed0 + 0xc3aa5c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aed4 + 0xc3aa70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aed8 + 0xc3aa7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aedc + 0xc3aa88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aee0 + 0xc3aa94));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aee4 + 0xc3aaa0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aee8 + 0xc3aaac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aeec + 0xc3aab8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aef0 + 0xc3aac4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aef4 + 0xc3aad0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aef8 + 0xc3aadc));
    *pcVar5 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar11 = (int *)(param_1 + 0x84);
  *piVar11 = *(int *)(iVar1 + 0x14);
  thunk_FUN_00a42ab8(piVar11);
  iVar1 = *piVar11;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c3aefc + 0xc3ab2c),
                             *(undefined4 *)(iVar1 + 0xc));
  puVar6 = (undefined4 *)(param_1 + 0x7c);
  *puVar6 = uVar2;
  thunk_FUN_00a42ab8(puVar6,uVar2);
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c3af00 + 0xc3ab68),
                             *(undefined4 *)(iVar1 + 0xc));
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  thunk_FUN_00a42ab8();
  uVar9 = 0;
  while( true ) {
    iVar1 = *piVar11;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar1 + 0xc) <= (int)uVar9) break;
    iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3af04 + 0xc3abb0));
    il2cpp_System_Object___ctor(iVar1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar1 + 0xc) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar1 + 0xc),param_1);
    uVar8 = *(undefined4 *)(param_1 + 0x3c);
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    iVar3 = **(int **)(_UNK_00c3af08 + 0xc3abec);
    *(uint *)(iVar1 + 8) = uVar9;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar2,uVar8,**(undefined4 **)(_UNK_00c3af0c + 0xc3ac18));
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar4,**(undefined4 **)(_UNK_00c3af10 + 0xc3ac98));
    iVar7 = *piVar11;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar9 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar7 + 0x3c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Image__set_sprite(iVar4,uVar2,0);
    piVar10 = *(int **)(param_1 + 0x80);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar4,**(undefined4 **)(_UNK_00c3af14 + 0xc3ad74));
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if ((iVar4 != 0) &&
       (iVar7 = thunk_FUN_00a7e138(iVar4,*(undefined4 *)(*piVar10 + 0x20)), iVar7 == 0)) {
      uVar2 = thunk_FUN_00a86108();
      FUN_00a41360(uVar2,0);
    }
    if ((uint)piVar10[3] <= uVar9) {
      thunk_FUN_00a84e94();
    }
    piVar10[uVar9 + 4] = iVar4;
    thunk_FUN_00a42ab8(piVar10 + uVar9 + 4,iVar4);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar3,**(undefined4 **)(_UNK_00c3af18 + 0xc3adf0));
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0xb4);
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3af1c + 0xc3ae14));
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar2,iVar1,**(undefined4 **)(_UNK_00c3af20 + 0xc3ae34),0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar4,uVar2,0);
    piVar10 = (int *)*puVar6;
    if (piVar10 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if ((iVar3 != 0) &&
       (iVar1 = thunk_FUN_00a7e138(iVar3,*(undefined4 *)(*piVar10 + 0x20)), iVar1 == 0)) {
      uVar2 = thunk_FUN_00a86108();
      FUN_00a41360(uVar2,0);
    }
    if ((uint)piVar10[3] <= uVar9) {
      thunk_FUN_00a84e94();
    }
    piVar10[uVar9 + 4] = iVar3;
    thunk_FUN_00a42ab8(piVar10 + uVar9 + 4,iVar3);
    uVar9 = uVar9 + 1;
  }
  il2cpp_UnityEngine_Canvas__SendPreWillRenderCanvases(0);
  if (*(char *)(_UNK_02a0d104 + 0x2a0d0b8) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02a0d0cc + _UNK_02a0d108));
    return;
  }
  iVar1 = *(int *)(*(int *)(**(int **)(_UNK_02a0d10c + 0x2a0d0e0) + 0x5c) + 4);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x02a0d100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x14));
  return;
}


