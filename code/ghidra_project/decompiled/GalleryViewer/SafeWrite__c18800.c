// GalleryViewer::SafeWrite
// ELF VA: 0xc18800  (Ghidra address 0xc28800, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__SafeWrite(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c288e8 + 0xc28818);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c288ec + 0xc2882c));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c288f0 + 0xc28840) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_System_IO_Path__GetDirectoryName(param_1,0);
  il2cpp_System_IO_Directory__CreateDirectory(uVar1,0);
  il2cpp_System_IO_File__WriteAllBytes(param_1,param_2,0);
  return;
}


