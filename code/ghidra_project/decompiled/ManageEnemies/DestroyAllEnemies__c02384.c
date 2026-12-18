// ManageEnemies::DestroyAllEnemies
// ELF VA: 0xc02384  (Ghidra address 0xc12384, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__DestroyAllEnemies(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_r6;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00c124e8 + 0xc12398);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124ec + 0xc123ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124f0 + 0xc123b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124f4 + 0xc123c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c124f8 + 0xc123d0));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0xc);
  if (-1 < iVar4 + -1) {
    puVar7 = *(undefined4 **)(_UNK_00c124fc + 0xc12400);
    piVar6 = *(int **)(_UNK_00c12500 + 0xc12408);
    do {
      iVar5 = *(int *)(param_1 + 0x14);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = iVar4 + -1;
      iVar5 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,iVar4,*puVar7);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar5,0,0);
      if (iVar1 != 0) {
        il2cpp_ManageEnemies__RemoveEnemy(param_1,iVar5);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
        if (*(int *)(*piVar6 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      }
    } while (0 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar4 + 0xc);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
  if (iVar5 < 1) {
    return;
  }
  puVar7 = *(undefined4 **)(iVar4 + 8);
  if (puVar7 == (undefined4 *)0x0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cab0 + _UNK_01e2cb64),0,iVar5,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  if (iVar5 < 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cae4 + _UNK_01e2cb6c),0,iVar5,0,unaff_r4,unaff_r5,
                       unaff_r6,unaff_lr);
    return;
  }
  iVar4 = FUN_00a4f754(puVar7,0);
  if (0 < iVar4) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb04 + _UNK_01e2cb78));
    return;
  }
  iVar1 = il2cpp_System_Array__get_Length(puVar7);
  if (-(iVar1 - iVar5) == iVar4 || -iVar4 < iVar1 - iVar5) {
    iVar1 = func_0x00b09090(*puVar7);
    FUN_00b0638c((int)puVar7 + iVar1 * -iVar4 + 0x10,iVar1 * iVar5);
    return;
  }
  thunk_FUN_00aa1508(*(undefined4 *)(&UNK_01e2cb24 + _UNK_01e2cb80));
  return;
}


