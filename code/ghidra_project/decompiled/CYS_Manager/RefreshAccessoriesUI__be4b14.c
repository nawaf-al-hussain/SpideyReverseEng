// CYS_Manager::RefreshAccessoriesUI
// ELF VA: 0xbe4b14  (Ghidra address 0xbf4b14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__RefreshAccessoriesUI(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar2 = (char *)(_UNK_00bf4f48 + 0xbf4b2c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f4c + 0xbf4b40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f50 + 0xbf4b4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f54 + 0xbf4b58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f58 + 0xbf4b64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f5c + 0xbf4b70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f60 + 0xbf4b7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f64 + 0xbf4b88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4f68 + 0xbf4b94));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x108);
  puStack_2c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar3 + 0xc)) {
    iVar3 = 0;
    puVar5 = *(undefined4 **)(_UNK_00bf4f6c + 0xbf4bd4);
    piVar6 = *(int **)(_UNK_00bf4f70 + 0xbf4bdc);
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x108);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar3) break;
      iVar4 = *(int *)(param_1 + 0x108);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar3,*puVar5);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar1,0);
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar7 = *(undefined4 **)(_UNK_00bf4f74 + 0xbf4c68);
  il2cpp_System_Collections_Generic_List_object___GetEnumerator(&uStack_40,iVar3,*puVar7);
  uStack_30 = uStack_40;
  puStack_2c = puStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_40 = 0;
  puVar5 = *(undefined4 **)(_UNK_00bf4f78 + 0xbf4c8c);
  puStack_3c = &uStack_30;
  while (iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_30,*puVar5), iVar3 != 0) {
    il2cpp_CYS_Manager__CreateAccessoryButton(param_1,uStack_24,*(undefined4 *)(param_1 + 0xb8),1);
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_30,**(undefined4 **)(_UNK_00bf4f7c + 0xbf4cc0));
  iVar3 = *(int *)(param_1 + 0x88);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___GetEnumerator(&uStack_40,iVar3,*puVar7);
  uStack_30 = uStack_40;
  puStack_2c = puStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_40 = 0;
  puStack_3c = &uStack_30;
  while (iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_30,*puVar5), iVar3 != 0) {
    il2cpp_CYS_Manager__CreateAccessoryButton(param_1,uStack_24,*(undefined4 *)(param_1 + 0xac),0);
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_30,**(undefined4 **)(_UNK_00bf4f84 + 0xbf4d34));
  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  iVar4 = *(int *)(param_1 + 0x84);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,iVar4 < 1,0);
  iVar3 = *(int *)(param_1 + 0xa8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,0,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  iVar4 = *(int *)(param_1 + 0x88);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,iVar4 < 1,0);
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar3,0);
  return;
}


