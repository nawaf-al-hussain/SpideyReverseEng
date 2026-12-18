// TranslationManager::isFontAvailableLocal
// ELF VA: 0xb392a0  (Ghidra address 0xb492a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager__isFontAvailableLocal(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  pcVar6 = (char *)(_UNK_00b49338 + 0xb492b8);
  cVar1 = *pcVar6;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4933c + 0xb492cc));
    cVar1 = '\x01';
    *pcVar6 = '\x01';
  }
  iVar2 = il2cpp_TranslationManager___isDefaultFont(cVar1,param_2);
  if (iVar2 != 0) {
    return 0;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x4c);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(**(int **)(_UNK_00b49340 + 0xb49308) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_System_IO_Path__Combine(uVar5,uVar4,0);
  iVar2 = 0;
  if (*(char *)(_UNK_01dbe57c + 0x1dbe3bc) == '\0') {
    uVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_01dbe3d0 + _UNK_01dbe580));
    return uVar5;
  }
  uVar5 = 0;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
  }
  if (iVar3 != 0 && iVar2 != 0) {
    if (*(int *)(**(int **)(_UNK_01dbe588 + 0x1dbe408) + 0x74) == 0) {
      uVar5 = thunk_FUN_00a98308();
      return uVar5;
    }
    iVar2 = il2cpp_System_IO_Path__GetFullPath(iVar3,0);
    if (iVar2 == 0) {
      uVar5 = thunk_FUN_00a84e44();
      return uVar5;
    }
    if (0 < *(int *)(iVar2 + 8)) {
      iVar3 = il2cpp_System_String__get_Chars(iVar2,*(int *)(iVar2 + 8) + -1,0);
      if (*(int *)(**(int **)(_UNK_01dbe58c + 0x1dbe460) + 0x74) == 0) {
        uVar5 = thunk_FUN_00a98308();
        return uVar5;
      }
      if (iVar3 == 0x2f) {
        return 0;
      }
    }
    if (*(char *)(_UNK_01dbe590 + 0x1dbe488) == '\0') {
      uVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_01dbe49c + _UNK_01dbe594));
      return uVar5;
    }
    uVar5 = il2cpp_System_String__GetRawStringData(iVar2,0);
    uVar5 = il2cpp_System_IO_FileSystem__FileExists(uVar5,*(undefined4 *)(iVar2 + 8),0);
  }
  return uVar5;
}


