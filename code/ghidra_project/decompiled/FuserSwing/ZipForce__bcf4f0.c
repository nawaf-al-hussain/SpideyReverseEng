// FuserSwing::ZipForce
// ELF VA: 0xbcf4f0  (Ghidra address 0xbdf4f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_FuserSwing__ZipForce
              (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00bdf57c + 0xbdf510);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdf580 + 0xbdf528));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bdf584 + 0xbdf53c));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x10) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),param_1);
  *(undefined1 *)(iVar1 + 0x15) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined1 *)(iVar1 + 0x14) = param_4;
  return iVar1;
}


