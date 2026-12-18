// PlayerPrefsArray::LoadStringList
// ELF VA: 0xb42acc  (Ghidra address 0xb52acc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_PlayerPrefsArray__LoadStringList(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00b52b8c + 0xb52ae0);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52b90 + 0xb52af4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52b94 + 0xb52b00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52b98 + 0xb52b0c));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__HasKey(param_1,0);
  if (iVar1 == 0) {
    uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b52b9c + 0xb52b68));
    il2cpp_System_Collections_Generic_List_object____ctor
              (uVar2,**(undefined4 **)(_UNK_00b52ba0 + 0xb52b7c));
  }
  else {
    uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString(param_1,0);
    iVar1 = il2cpp_UnityEngine_JsonUtility__FromJson_object_
                      (uVar2,**(undefined4 **)(_UNK_00b52ba4 + 0xb52b40));
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


