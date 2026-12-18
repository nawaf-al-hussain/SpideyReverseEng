// GameManager::Unload
// ELF VA: 0xc46414  (Ghidra address 0xc56414, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__Unload(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  pcVar6 = (char *)(_UNK_00c56674 + 0xc5642c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56678 + 0xc56440));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5667c + 0xc5644c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56680 + 0xc56458));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56684 + 0xc56464));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56688 + 0xc56470));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5668c + 0xc5647c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56690 + 0xc56488));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56694 + 0xc56494));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56698 + 0xc564a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5669c + 0xc564ac));
    *pcVar6 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c566a0 + 0xc564c0);
  uVar7 = **(undefined4 **)(*piVar9 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c566a4 + 0xc564cc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
  if (iVar3 != 0) {
    iVar3 = il2cpp_GameManager__CreateMessageBox(param_1);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar3,**(undefined4 **)(_UNK_00c566b0 + 0xc5653c),
               **(undefined4 **)(_UNK_00c566ac + 0xc56530),
               **(undefined4 **)(_UNK_00c566a8 + 0xc56524),
               **(undefined4 **)(_UNK_00c566b4 + 0xc56548),0,0);
    piVar9 = *(int **)(_UNK_00c566b8 + 0xc56564);
    iVar4 = *piVar9;
    if (*(int *)(iVar4 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar4 = *piVar9;
    }
    puVar5 = *(undefined4 **)(iVar4 + 0x5c);
    iVar8 = puVar5[1];
    if (iVar8 == 0) {
      if (*(int *)(iVar4 + 0x74) == 0) {
        thunk_FUN_00a98308();
        puVar5 = *(undefined4 **)(*piVar9 + 0x5c);
      }
      uVar7 = *puVar5;
      iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c566bc + 0xc565ac));
      il2cpp_System_Action___ctor(iVar8,uVar7,**(undefined4 **)(_UNK_00c566c0 + 0xc565cc),0);
      piVar9 = (int *)(*(int *)(*piVar9 + 0x5c) + 4);
      *piVar9 = iVar8;
      thunk_FUN_00a42ab8(piVar9,iVar8);
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),iVar8,0);
      return;
    }
    piVar9 = *(int **)(_UNK_00c28570 + 0xc28518);
    iVar4 = *(int *)(iVar3 + 0x30);
    do {
      piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar4,iVar8,0);
      piVar10 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != *piVar9) {
          FUN_00a41868();
          return;
        }
        piVar10 = piVar1;
      }
      iVar2 = FUN_00a7a6f4((int *)(iVar3 + 0x30),piVar10,iVar4);
      bVar11 = iVar2 != iVar4;
      iVar4 = iVar2;
    } while (bVar11);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xf8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar3,**(undefined4 **)(_UNK_00c566c4 + 0xc56628));
  iVar4 = **(int **)(*piVar9 + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0260a25c + 0x260a1ac) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0260a1c0 + _UNK_0260a260));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar8 = *(int *)(iVar3 + 8);
  if (iVar8 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
  }
  if (*(int *)(**(int **)(_UNK_0260a268 + 0x260a204) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar4 + 8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0260a26c + 0x260a22c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0260a270 + 0x260a23c);
    *(code **)(_UNK_0260a274 + 0x260a24c) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0260a258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,uVar7);
  return;
}


