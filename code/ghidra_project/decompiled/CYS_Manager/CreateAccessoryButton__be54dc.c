// CYS_Manager::CreateAccessoryButton
// ELF VA: 0xbe54dc  (Ghidra address 0xbf54dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__CreateAccessoryButton
               (int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  
  pcVar6 = (char *)(_UNK_00bf581c + 0xbf54fc);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5820 + 0xbf5514));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5824 + 0xbf5520));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5828 + 0xbf552c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf582c + 0xbf5538));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5830 + 0xbf5544));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5834 + 0xbf5550));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5838 + 0xbf555c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf583c + 0xbf5568));
    *pcVar6 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5840 + 0xbf557c));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 8),param_1);
  piVar9 = (int *)(iVar1 + 0xc);
  *piVar9 = param_2;
  thunk_FUN_00a42ab8(piVar9,param_2);
  piVar2 = *(int **)(_UNK_00bf5844 + 0xbf55c8);
  uVar8 = *(undefined4 *)(param_1 + 0xbc);
  *(undefined1 *)(iVar1 + 0x10) = param_4;
  if (*(int *)(*piVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar8,param_3,**(undefined4 **)(_UNK_00bf5848 + 0xbf55f0));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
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
  iVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar4,**(undefined4 **)(_UNK_00bf584c + 0xbf5688));
  iVar7 = *piVar9;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar7 + 0xc);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar4,uVar8,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                            (iVar3,**(undefined4 **)(_UNK_00bf5850 + 0xbf56dc));
  iVar4 = *piVar9;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = *(undefined4 *)(iVar4 + 8);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar8,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar4 = *(int *)(param_1 + 0x108);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar4 + 8);
  uVar10 = *(uint *)(iVar4 + 0xc);
  piVar2 = *(int **)(_UNK_00bf5854 + 0xbf576c);
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  iVar11 = *piVar2;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar10 < *(uint *)(iVar7 + 0xc)) {
    *(uint *)(iVar4 + 0xc) = uVar10 + 1;
    puVar5 = (undefined4 *)(iVar7 + uVar10 * 4 + 0x10);
    *puVar5 = uVar8;
    thunk_FUN_00a42ab8(puVar5,uVar8);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar4,uVar8,*(undefined4 *)(*(int *)(*(int *)(iVar11 + 0x10) + 0x60) + 0x38));
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf5858 + 0xbf57d0));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar8,iVar1,**(undefined4 **)(_UNK_00bf585c + 0xbf57f0),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar8,uVar8,0);
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac));
    return;
  }
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar3 + 8);
  uVar10 = *(uint *)(iVar3 + 0xc);
  piVar2 = *(int **)(_UNK_026877b0 + 0x2687750);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar10 < *(uint *)(iVar4 + 0xc)) {
    *(uint *)(iVar3 + 0xc) = uVar10 + 1;
    puVar5 = (undefined4 *)(iVar4 + uVar10 * 4 + 0x10);
    *puVar5 = uVar8;
    thunk_FUN_00a42ab8(puVar5,uVar8);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar3,uVar8,*(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x10) + 0x60) + 0x38));
  }
  *(undefined1 *)(iVar1 + 0x14) = 1;
  return;
}


