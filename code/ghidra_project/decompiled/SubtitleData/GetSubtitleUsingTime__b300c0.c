// SubtitleData::GetSubtitleUsingTime
// ELF VA: 0xb300c0  (Ghidra address 0xb400c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_SubtitleData__GetSubtitleUsingTime(int param_1,float param_2)

{
  float fVar1;
  float extraout_r1;
  float fVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar1 = (float)il2cpp_UnityEngine_AudioClip__get_length(iVar3,0);
  pcVar5 = (char *)(iRam00b402bc + 0xb40128);
  fVar2 = param_2 / fVar1;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c0 + 0xb4013c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c4 + 0xb40148));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402c8 + 0xb40154));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b402cc + 0xb40160));
    *pcVar5 = '\x01';
    fVar2 = extraout_r1;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    fVar2 = *(float *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && fVar2 != 0.0) {
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar4 = 0;
    iVar3 = *(int *)(iVar3 + 0xc);
    iVar7 = *(int *)(iVar7 + 0xc);
    uVar6 = **(undefined4 **)(*(int *)(*(int *)(_UNK_00b402d4 + 0xb401d0) + 0x48) + 0x5c);
    puVar9 = *(undefined4 **)(_UNK_00b402d8 + 0xb401ec);
    puVar10 = *(undefined4 **)(_UNK_00b402dc + 0xb401f4);
    while( true ) {
      iVar8 = *(int *)(param_1 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar8 + 0xc) <= iVar4) break;
      iVar8 = *(int *)(param_1 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar4,*puVar9);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (param_2 / fVar1 < *(float *)(iVar8 + 8)) {
        return uVar6;
      }
      if (iVar7 == iVar3) {
        iVar8 = *(int *)(param_1 + 0x14);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar4,*puVar10);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x10);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar4,*puVar9);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = *(undefined4 *)(iVar8 + 0xc);
      }
      iVar4 = iVar4 + 1;
    }
  }
  else {
    uVar6 = **(undefined4 **)(*(int *)(*(int *)(_UNK_00b402d0 + 0xb40188) + 0x48) + 0x5c);
  }
  return uVar6;
}


