// Unloaded::LoadBundle
// ELF VA: 0xbeb198  (Ghidra address 0xbfb198, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_Unloaded__LoadBundle
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00bfb254 + 0xbfb1b4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb258 + 0xbfb1d0));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfb25c + 0xbfb1e4));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x18),param_1);
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_2);
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x14),param_3);
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x20),param_4);
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x1c),param_5);
  return iVar1;
}


