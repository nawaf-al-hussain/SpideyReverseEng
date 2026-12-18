// CYS_Manager::EnsureStudioFolder
// ELF VA: 0xbe3dc0  (Ghidra address 0xbf3dc0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_CYS_Manager__EnsureStudioFolder(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00bf4170 + 0xbf3dd8);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4174 + 0xbf3dec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf4178 + 0xbf3df8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf417c + 0xbf3e04));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bf4180 + 0xbf3e18) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Application__get_persistentDataPath(0);
  if (*(int *)(**(int **)(_UNK_00bf4184 + 0xbf3e40) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_System_IO_Path__Combine
                    (uVar1,**(undefined4 **)(_UNK_00bf4188 + 0xbf3e64),param_1,0);
  iVar2 = il2cpp_System_IO_Directory__Exists(uVar1,0);
  if (iVar2 == 0) {
    il2cpp_System_IO_Directory__CreateDirectory(uVar1,0);
  }
  return uVar1;
}


