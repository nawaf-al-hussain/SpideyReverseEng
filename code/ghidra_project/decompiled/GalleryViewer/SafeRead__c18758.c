// GalleryViewer::SafeRead
// ELF VA: 0xc18758  (Ghidra address 0xc28758, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined4 il2cpp_GalleryViewer__SafeRead(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = il2cpp_System_IO_File__Exists(param_1,0);
  if (iVar1 != 0) {
    uVar2 = il2cpp_System_IO_File__ReadAllBytes(param_1,0);
  }
  return uVar2;
}


