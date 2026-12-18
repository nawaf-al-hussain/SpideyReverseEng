// GalleryViewer::_LoadFull
// ELF VA: 0xc17784  (Ghidra address 0xc27784, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_GalleryViewer___LoadFull(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c2780c + 0xc277a0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27810 + 0xc277b4));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c27814 + 0xc277c8));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x18),param_1);
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_2);
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  return iVar1;
}


