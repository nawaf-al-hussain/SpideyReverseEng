// CloudSaveManager::DELETE_SAVE_DATA
// ELF VA: 0xc363e0  (Ghidra address 0xc463e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CloudSaveManager__DELETE_SAVE_DATA(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar2 = (char *)(_UNK_00c4651c + 0xc463f4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c46520 + 0xc46408));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c46524 + 0xc46414));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c46528 + 0xc46420));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4652c + 0xc4642c));
    *pcVar2 = '\x01';
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  iVar1 = il2cpp_CloudSaveManager__GetKeyList();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_HashSet_object___GetEnumerator
            (&uStack_20,iVar1,**(undefined4 **)(_UNK_00c46530 + 0xc46464));
  puVar3 = *(undefined4 **)(_UNK_00c46534 + 0xc46484);
  while (iVar1 = il2cpp_System_Collections_Generic_HashSet_Enumerator_object___MoveNext
                           (&uStack_20,*puVar3), iVar1 != 0) {
    il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uStack_14,0);
  }
  il2cpp_System_Collections_Generic_HashSet_Enumerator_object___Dispose
            (&uStack_20,**(undefined4 **)(_UNK_00c46538 + 0xc464b0));
  il2cpp_MetaManager__ResetMoney(0);
  return;
}


