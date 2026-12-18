// FuserWallCrawl::WallZipAction
// ELF VA: 0xbd3c18  (Ghidra address 0xbe3c18, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_FuserWallCrawl__WallZipAction
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined1 param_5)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00be3cac + 0xbe3c34);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3cb0 + 0xbe3c4c));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00be3cb4 + 0xbe3c64));
  il2cpp_FuserWallCrawl__WallZipAction_d__23___ctor(iVar1,0,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  *(undefined1 *)(iVar1 + 0x20) = param_5;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  *(undefined4 *)(iVar1 + 0x1c) = param_4;
  return iVar1;
}


