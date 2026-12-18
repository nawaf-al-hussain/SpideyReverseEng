// StoryProgress::<ReceiveSignal>g___combatCompleted|53_11
// ELF VA: 0xc7446c  (Ghidra address 0xc8446c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_StoryProgress___ReceiveSignal_g___combatCompleted_53_11
              (undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(_UNK_00c844e0 + 0xc84484);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c844e4 + 0xc84498));
    *pcVar2 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c844e8 + 0xc844ac));
  il2cpp_System_Object___ctor(iVar1,0);
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  *(undefined4 *)(iVar1 + 8) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x14),param_1);
  *(undefined1 *)(iVar1 + 0x10) = param_2;
  return iVar1;
}


