// TranslationManager::EnsureCSVFolder
// ELF VA: 0xb372e0  (Ghidra address 0xb472e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager__EnsureCSVFolder(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00b47560 + 0xb472f4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47564 + 0xb47308));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47568 + 0xb47314));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4756c + 0xb47320));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b47570 + 0xb47334) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Application__get_persistentDataPath(0);
  if (*(int *)(**(int **)(_UNK_00b47574 + 0xb4735c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_System_IO_Path__Combine(uVar1,**(undefined4 **)(_UNK_00b47578 + 0xb4737c),0);
  iVar2 = il2cpp_System_IO_Directory__Exists(uVar1,0);
  if (iVar2 == 0) {
    il2cpp_System_IO_Directory__CreateDirectory(uVar1,0);
  }
  return uVar1;
}


