// CutsceneSequence::TriggerEventManually
// ELF VA: 0xbf16d0  (Ghidra address 0xc016d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__TriggerEventManually(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar5 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar5 = *(int *)(iVar5 + param_2 * 8 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02688a04 + 0x268887c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02688890 + _UNK_02688a08));
    return;
  }
  iVar1 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar5,0);
  piVar6 = (int *)(iVar5 + 0x14);
  iVar5 = 0;
  puVar7 = *(undefined4 **)(_UNK_02688a18 + 0x26888dc);
  piVar8 = *(int **)(_UNK_02688a1c + 0x26888e4);
  puVar9 = *(undefined4 **)(_UNK_02688a20 + 0x26888ec);
  do {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(iVar1 + 0xc) <= iVar5) {
      return;
    }
    piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar1,iVar5,*puVar7);
    if (piVar2 == (int *)0x0) {
LAB_02688944:
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar1,iVar5,*puVar7);
      if (piVar2 != (int *)0x0) {
        iVar3 = *piVar8;
        uVar4 = (uint)*(byte *)(iVar3 + 0xb8);
        if ((uVar4 <= *(byte *)(*piVar2 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) == iVar3)) goto LAB_026889f0;
      }
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar1,iVar5,*puVar7);
      iVar3 = *piVar6;
      if (iVar3 == 0) {
        iVar3 = thunk_FUN_00a7d340(*puVar9,0);
        *piVar6 = iVar3;
        thunk_FUN_00a42ab8(piVar6,iVar3);
        iVar3 = *piVar6;
      }
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
        return;
      }
      (**(code **)(*piVar2 + 0xe0))(piVar2,iVar3,*(undefined4 *)(*piVar2 + 0xe4));
    }
    else {
      iVar3 = *piVar8;
      uVar4 = (uint)*(byte *)(iVar3 + 0xb8);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar3)) goto LAB_02688944;
LAB_026889f0:
      il2cpp_UnityEngine_Events_InvokableCall__Invoke();
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


