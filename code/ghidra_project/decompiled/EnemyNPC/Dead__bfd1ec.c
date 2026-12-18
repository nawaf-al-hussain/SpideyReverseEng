// EnemyNPC::Dead
// ELF VA: 0xbfd1ec  (Ghidra address 0xc0d1ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__Dead(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  pcVar7 = (char *)(_UNK_00c0d368 + 0xc0d204);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d36c + 0xc0d218));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d370 + 0xc0d224));
    *pcVar7 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x3c) = 1;
  if (param_2 == 0) {
    iVar8 = *(int *)(param_1 + 0x90);
    iVar5 = *(int *)(param_1 + 0xa4);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x4c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                      (iVar8,**(undefined4 **)(_UNK_00c0d374 + 0xc0d26c));
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar5,uVar1,0);
  }
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Behaviour__set_enabled(iVar5,0,0);
  iVar5 = *(int *)(param_1 + 0x8c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Collider__set_enabled(iVar5,0,0);
  il2cpp_EnemyNPC__SetOutline(param_1,0);
  piVar6 = *(int **)(_UNK_00c0d378 + 0xc0d2ec);
  iVar5 = *piVar6;
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar5 = *piVar6;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x5c) + 4);
  if (iVar5 != 0) {
    (**(code **)(iVar5 + 0xc))(*(undefined4 *)(iVar5 + 0x20),param_1,*(undefined4 *)(iVar5 + 0x14));
  }
  iVar5 = il2cpp_FuserTracker__get_Current(0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserTracker__IncreaseTrackerValue(iVar5,10,0);
  iVar5 = *(int *)(param_1 + 0x28);
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(_UNK_02688a04 + 0x268887c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02688890 + _UNK_02688a08));
    return;
  }
  iVar8 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar5,0);
  piVar6 = (int *)(iVar5 + 0x14);
  iVar5 = 0;
  puVar9 = *(undefined4 **)(_UNK_02688a18 + 0x26888dc);
  piVar10 = *(int **)(_UNK_02688a1c + 0x26888e4);
  puVar11 = *(undefined4 **)(_UNK_02688a20 + 0x26888ec);
  do {
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(iVar8 + 0xc) <= iVar5) {
      return;
    }
    piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar5,*puVar9);
    if (piVar2 == (int *)0x0) {
LAB_02688944:
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar5,*puVar9);
      if (piVar2 != (int *)0x0) {
        iVar3 = *piVar10;
        uVar4 = (uint)*(byte *)(iVar3 + 0xb8);
        if ((uVar4 <= *(byte *)(*piVar2 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) == iVar3)) goto LAB_026889f0;
      }
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar5,*puVar9);
      iVar3 = *piVar6;
      if (iVar3 == 0) {
        iVar3 = thunk_FUN_00a7d340(*puVar11,0);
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
      iVar3 = *piVar10;
      uVar4 = (uint)*(byte *)(iVar3 + 0xb8);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar3)) goto LAB_02688944;
LAB_026889f0:
      il2cpp_UnityEngine_Events_InvokableCall__Invoke();
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


