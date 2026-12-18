// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::GetKeyName
// ELF VA: 0x1c2f73c  (Ghidra address 0x1c3f73c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x01db7f4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  pcVar5 = (char *)(_UNK_01c3f828 + 0x1c3f750);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3f82c + 0x1c3f764));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3f830 + 0x1c3f770));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_01c3f834 + 0x1c3f784) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0xd) == '\0') {
    return param_1;
  }
  piVar2 = (int *)il2cpp_System_Text_Encoding__get_UTF8(0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = (**(code **)(*piVar2 + 0x150))(piVar2,param_1,*(undefined4 *)(*piVar2 + 0x154));
  iVar1 = il2cpp_GUPS_AntiCheat_Core_Hash_HashHelper__ComputeHash(2,uVar3);
  if (*(int *)(**(int **)(_UNK_01c3f838 + 0x1c3f800) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(char *)(_UNK_01db7e14 + 0x1db7d68) == '\0') {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_01db7d7c + _UNK_01db7e18));
    return iVar1;
  }
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01db7dd8 + _UNK_01db7e24),0);
    return iVar1;
  }
  iVar6 = *(int *)(iVar1 + 0xc);
  if (*(int *)(**(int **)(_UNK_01db7e20 + 0x1db7da4) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  if (*(char *)(_UNK_01db7fd0 + 0x1db7e50) == '\0') {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_01db7e64 + _UNK_01db7fd4));
    return iVar1;
  }
  if (iVar6 == 0) {
    iVar4 = **(int **)(*(int *)(*(int *)(_UNK_01db7fdc + 0x1db7f38) + 0x48) + 0x5c);
  }
  else {
    piVar2 = *(int **)(_UNK_01db7fe0 + 0x1db7e94);
    if (*(int *)(*piVar2 + 0x74) == 0) {
      iVar1 = thunk_FUN_00a98308();
      return iVar1;
    }
    uVar3 = il2cpp_System_Convert__ToBase64_CalculateAndValidateOutputLength(iVar6,0);
    iVar7 = 0;
    iVar4 = il2cpp_System_String__FastAllocateString(uVar3,0);
    uVar3 = il2cpp_System_Runtime_InteropServices_MemoryMarshal__GetReference_byte_
                      (iVar1 + 0x10,iVar6,**(undefined4 **)(_UNK_01db7fe4 + 0x1db7edc));
    if (iVar4 != 0) {
      iVar7 = il2cpp_System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData(0);
      iVar7 = iVar7 + iVar4;
    }
    if (*(int *)(*piVar2 + 0x74) == 0) {
      iVar1 = thunk_FUN_00a98308();
      return iVar1;
    }
    il2cpp_System_Convert__ConvertToBase64Array(iVar7,uVar3,0,iVar6,0);
  }
  return iVar4;
}


