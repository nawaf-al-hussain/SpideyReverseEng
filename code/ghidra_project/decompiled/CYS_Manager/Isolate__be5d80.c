// CYS_Manager::Isolate
// ELF VA: 0xbe5d80  (Ghidra address 0xbf5d80, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__Isolate(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar3 = (char *)(_UNK_00bf5fc8 + 0xbf5da0);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5fcc + 0xbf5db4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5fd0 + 0xbf5dc0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5fd4 + 0xbf5dcc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5fd8 + 0xbf5dd8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5fdc + 0xbf5de4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf5fe0 + 0xbf5df0));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  il2cpp_CYS_Manager___Isolate_g__SetActive_75_0(uVar1,param_3 ^ 1);
  iVar4 = *(int *)(param_1 + 0x8c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___GetEnumerator
            (&uStack_30,iVar4,**(undefined4 **)(_UNK_00bf5fe4 + 0xbf5e50));
  puVar5 = *(undefined4 **)(_UNK_00bf5fe8 + 0xbf5e6c);
  while (iVar4 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&uStack_30,*puVar5), iVar4 != 0) {
    il2cpp_CYS_Manager___Isolate_g__SetActive_75_0(uStack_24,param_3 ^ 1);
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&uStack_30,**(undefined4 **)(_UNK_00bf5fec + 0xbf5e98));
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = (undefined4 *)(iVar4 + 0x14);
  *puVar5 = 0;
  thunk_FUN_00a42ab8(puVar5,0);
  if (param_3 != 0) {
    iVar4 = *(int *)(param_1 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (-1 < param_2) {
      iVar4 = *(int *)(param_1 + 0x8c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item
                        (iVar4,param_2,**(undefined4 **)(_UNK_00bf5ff4 + 0xbf5f10));
    }
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                      (iVar4,**(undefined4 **)(_UNK_00bf5ff8 + 0xbf5f38));
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar5 = (undefined4 *)(iVar2 + 0x14);
    *puVar5 = uVar1;
    thunk_FUN_00a42ab8(puVar5,uVar1);
    il2cpp_CYS_Manager___Isolate_g__SetActive_75_0(iVar4,1);
  }
  return;
}


