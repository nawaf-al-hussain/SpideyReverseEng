// CYS_Manager::PickBrush
// ELF VA: 0xbe77b8  (Ghidra address 0xbf77b8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__PickBrush(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)(_UNK_00bf78b0 + 0xbf77cc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf78b4 + 0xbf77e0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf78b8 + 0xbf77ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf78bc + 0xbf77f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf78c0 + 0xbf7804));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_NativeFilePicker__IsFilePickerBusy(0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00bf78c4 + 0xbf782c),1);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = **(undefined4 **)(_UNK_00bf78c8 + 0xbf784c);
  if (*(int *)(iVar1 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0x10),uVar3);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf78cc + 0xbf7878));
  il2cpp_NativeFilePicker_FilePickedCallback___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00bf78d0 + 0xbf7894),0);
  if (*(char *)(_UNK_01e9d8ac + 0x1e9d764) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_01e9d778 + _UNK_01e9d8b0));
    return;
  }
  thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01e9d8c4 + 0x1e9d7bc),iVar1,0);
  return;
}


