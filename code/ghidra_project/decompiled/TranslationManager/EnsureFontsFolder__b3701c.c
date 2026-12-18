// TranslationManager::EnsureFontsFolder
// ELF VA: 0xb3701c  (Ghidra address 0xb4701c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_TranslationManager__EnsureFontsFolder(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00b4729c + 0xb47030);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b472a0 + 0xb47044));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b472a4 + 0xb47050));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b472a8 + 0xb4705c));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b472ac + 0xb47070) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Application__get_persistentDataPath(0);
  if (*(int *)(**(int **)(_UNK_00b472b0 + 0xb47098) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_System_IO_Path__Combine(uVar1,**(undefined4 **)(_UNK_00b472b4 + 0xb470b8),0);
  iVar2 = il2cpp_System_IO_Directory__Exists(uVar1,0);
  if (iVar2 == 0) {
    il2cpp_System_IO_Directory__CreateDirectory(uVar1,0);
  }
  return uVar1;
}


