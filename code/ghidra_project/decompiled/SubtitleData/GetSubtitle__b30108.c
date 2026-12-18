// SubtitleData::GetSubtitle
// ELF VA: 0xb30108  (Ghidra address 0xb40108, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_SubtitleData__GetSubtitle(int param_1,float param_2)

{
  int iVar1;
  float extraout_r1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  pcVar4 = (char *)(iRam00b402bc + 0xb40128);
  fVar2 = param_2;
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c0 + 0xb4013c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c4 + 0xb40148));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c8 + 0xb40154));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402cc + 0xb40160));
    *pcVar4 = '\x01';
    fVar2 = extraout_r1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    fVar2 = *(float *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && fVar2 != 0.0) {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar3 = 0;
    iVar1 = *(int *)(iVar1 + 0xc);
    iVar6 = *(int *)(iVar6 + 0xc);
    uVar5 = **(undefined4 **)(*(int *)(*(int *)(_UNK_00b402d4 + 0xb401d0) + 0x48) + 0x5c);
    puVar8 = *(undefined4 **)(_UNK_00b402d8 + 0xb401ec);
    puVar9 = *(undefined4 **)(_UNK_00b402dc + 0xb401f4);
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar7 + 0xc) <= iVar3) break;
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar3,*puVar8);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (param_2 < *(float *)(iVar7 + 8)) {
        return uVar5;
      }
      if (iVar6 == iVar1) {
        iVar7 = *(int *)(param_1 + 0x14);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar3,*puVar9);
      }
      else {
        iVar7 = *(int *)(param_1 + 0x10);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar3,*puVar8);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar5 = *(undefined4 *)(iVar7 + 0xc);
      }
      iVar3 = iVar3 + 1;
    }
  }
  else {
    uVar5 = **(undefined4 **)(*(int *)(*(int *)(_UNK_00b402d0 + 0xb40188) + 0x48) + 0x5c);
  }
  return uVar5;
}


