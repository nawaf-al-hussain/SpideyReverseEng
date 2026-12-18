// CYS_Manager::ImportTexture
// ELF VA: 0xbe6468  (Ghidra address 0xbf6468, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__ImportTexture(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = (char *)(_UNK_00bf65a8 + 0xbf6480);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65ac + 0xbf6494));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65b0 + 0xbf64a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65b4 + 0xbf64ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65b8 + 0xbf64b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65bc + 0xbf64c4));
    *pcVar3 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf65c0 + 0xbf64d8));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 8) = param_1;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 8),param_1);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0xc),param_2);
  iVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00bf65c4 + 0xbf6524),1);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = **(undefined4 **)(_UNK_00bf65c8 + 0xbf6544);
  if (*(int *)(iVar2 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar2 + 0x10) = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(iVar2 + 0x10),uVar4);
  uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf65cc + 0xbf6570));
  il2cpp_NativeFilePicker_FilePickedCallback___ctor
            (uVar4,iVar1,**(undefined4 **)(_UNK_00bf65d0 + 0xbf658c),0);
  if (*(char *)(_UNK_01e9d8ac + 0x1e9d764) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_01e9d778 + _UNK_01e9d8b0));
    return;
  }
  thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01e9d8c4 + 0x1e9d7bc),iVar2,0);
  return;
}


