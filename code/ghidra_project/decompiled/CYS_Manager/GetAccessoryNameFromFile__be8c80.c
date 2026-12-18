// CYS_Manager::GetAccessoryNameFromFile
// ELF VA: 0xbe8c80  (Ghidra address 0xbf8c80, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CYS_Manager__GetAccessoryNameFromFile(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar6;
  undefined4 unaff_r6;
  
  pcVar6 = (char *)(_UNK_00bf8d80 + 0xbf8c94);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8d84 + 0xbf8ca8));
    *pcVar6 = '\x01';
  }
  iVar1 = il2cpp_System_String__IsNullOrEmpty(param_1,0);
  if (iVar1 == 0) {
    if (*(int *)(**(int **)(_UNK_00bf8d88 + 0xbf8cd8) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_System_IO_Path__GetFileNameWithoutExtension(param_1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      uVar2 = il2cpp_System_String__IndexOf(0,0x5b,0);
      thunk_FUN_00a84e44();
    }
    else {
      uVar2 = il2cpp_System_String__IndexOf(iVar1,0x5b,0);
    }
    iVar3 = il2cpp_System_String__IndexOf(iVar1,0x5d,0);
    if ((-1 < (int)uVar2) && ((int)uVar2 < iVar3)) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = iVar3 + ~uVar2;
      iVar4 = uVar2 + 1;
      if (uVar2 == 0xfffffffe || iVar4 < -1) {
        iVar1 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01ca6764 + _UNK_01ca6848),iVar4,iVar3,0);
        return iVar1;
      }
      iVar5 = *(int *)(iVar1 + 8);
      if (iVar5 < iVar4) {
        iVar1 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01ca6794 + _UNK_01ca6858));
        return iVar1;
      }
      if (iVar3 < 0) {
        iVar1 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01ca67c4 + _UNK_01ca6864));
        return iVar1;
      }
      if (iVar5 - iVar3 < iVar4) {
        iVar1 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01ca67f4 + _UNK_01ca6870));
        return iVar1;
      }
      if (iVar3 == 0) {
        return **(int **)(*(int *)(*(int *)(_UNK_01ca687c + 0x1ca674c) + 0x48) + 0x5c);
      }
      if ((iVar4 == 0) && (iVar5 == iVar3)) {
        return iVar1;
      }
      iVar5 = thunk_FUN_00a7bb74(iVar3);
      if (iVar5 == 0) {
        iVar1 = thunk_FUN_00a84e44();
        return iVar1;
      }
      il2cpp_System_Buffer__Memmove
                (iVar5 + 0xc,iVar1 + iVar4 * 2 + 0xc,iVar3 * 2,0,unaff_r4,unaff_r5,unaff_r6);
      return iVar5;
    }
  }
  return 0;
}


