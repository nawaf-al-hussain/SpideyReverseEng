// CutsceneSequence::ClearAllAdditionalTethers
// ELF VA: 0xbf1a70  (Ghidra address 0xc01a70, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ClearAllAdditionalTethers(void)

{
  undefined4 unaff_r4;
  char *pcVar1;
  int iVar2;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  int iVar4;
  undefined4 *puVar5;
  undefined4 unaff_lr;
  
  pcVar1 = (char *)(_UNK_00c01ae8 + 0xc01a80);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01aec + 0xc01a94));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c01af0 + 0xc01aa8) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0xf8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar1 = (char *)(_UNK_00c01c00 + 0xc01b08);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01c04 + 0xc01b1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01c08 + 0xc01b28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01c0c + 0xc01b34));
    *pcVar1 = '\x01';
  }
  iVar3 = *(int *)(iVar2 + 0x34);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar3 + 0xc)) {
    iVar3 = 0;
    puVar5 = *(undefined4 **)(_UNK_00c01c10 + 0xc01b68);
    while( true ) {
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar3) break;
      iVar4 = *(int *)(iVar2 + 0x34);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar3,*puVar5);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine_SingleWeb__Destroy(iVar4);
      iVar3 = iVar3 + 1;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  if (iVar3 < 1) {
    return;
  }
  puVar5 = *(undefined4 **)(iVar2 + 8);
  if (puVar5 == (undefined4 *)0x0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cab0 + _UNK_01e2cb64),0,iVar3,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  if (iVar3 < 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cae4 + _UNK_01e2cb6c),0,iVar3,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  iVar2 = FUN_00a4f754(puVar5,0);
  if (0 < iVar2) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb04 + _UNK_01e2cb78));
    return;
  }
  iVar4 = il2cpp_System_Array__get_Length(puVar5);
  if (-(iVar4 - iVar3) == iVar2 || -iVar2 < iVar4 - iVar3) {
    iVar4 = func_0x00b09090(*puVar5);
    FUN_00b0638c((int)puVar5 + iVar4 * -iVar2 + 0x10,iVar4 * iVar3);
    return;
  }
  thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb24 + _UNK_01e2cb80));
  return;
}


