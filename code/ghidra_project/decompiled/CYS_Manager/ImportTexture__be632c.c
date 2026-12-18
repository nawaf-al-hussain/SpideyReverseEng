// CYS_Manager::ImportTexture
// ELF VA: 0xbe632c  (Ghidra address 0xbf632c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__ImportTexture(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(_UNK_00bf6448 + 0xbf6344);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf644c + 0xbf6358));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6450 + 0xbf6364));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6454 + 0xbf6370));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6458 + 0xbf637c));
    *pcVar4 = '\x01';
  }
  if (param_2 == 1) {
    iVar3 = *(int *)(param_1 + 0x90);
    if (iVar3 < 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x8c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0xc) <= iVar3) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x8c);
    uVar1 = *(undefined4 *)(param_1 + 0x90);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar3,uVar1,**(undefined4 **)(_UNK_00bf6460 + 0xbf6408));
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                      (iVar3,**(undefined4 **)(_UNK_00bf6464 + 0xbf642c));
  }
  else {
    if (param_2 != 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar3,**(undefined4 **)(_UNK_00bf645c + 0xbf63b0));
  }
  pcVar4 = (char *)(_UNK_00bf65a8 + 0xbf6480);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65ac + 0xbf6494));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65b0 + 0xbf64a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65b4 + 0xbf64ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65b8 + 0xbf64b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf65bc + 0xbf64c4));
    *pcVar4 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf65c0 + 0xbf64d8));
  il2cpp_System_Object___ctor(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar3 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar3 + 8),param_1);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(iVar3 + 0xc),uVar1);
  iVar2 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00bf65c4 + 0xbf6524),1);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = **(undefined4 **)(_UNK_00bf65c8 + 0xbf6544);
  if (*(int *)(iVar2 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(iVar2 + 0x10),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf65cc + 0xbf6570));
  il2cpp_NativeFilePicker_FilePickedCallback___ctor
            (uVar1,iVar3,**(undefined4 **)(_UNK_00bf65d0 + 0xbf658c),0);
  if (*(char *)(_UNK_01e9d8ac + 0x1e9d764) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_01e9d778 + _UNK_01e9d8b0));
    return;
  }
  thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01e9d8c4 + 0x1e9d7bc),iVar2,0);
  return;
}


