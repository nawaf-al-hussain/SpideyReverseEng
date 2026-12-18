// GalleryViewer::_LoadThumbnail
// ELF VA: 0xc16ce0  (Ghidra address 0xc26ce0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GalleryViewer___LoadThumbnail
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c26d7c + 0xc26cfc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26d80 + 0xc26d14));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c26d84 + 0xc26d28));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x18),param_1);
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_2);
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x20),param_4);
  return iVar1;
}


