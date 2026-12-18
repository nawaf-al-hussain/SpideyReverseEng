// ManageEnemies::MakeEnemyShoot
// ELF VA: 0xc01c54  (Ghidra address 0xc11c54, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_ManageEnemies__MakeEnemyShoot(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  
  pcVar5 = (char *)(_UNK_00c11ed0 + 0xc11c6c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ed4 + 0xc11c80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ed8 + 0xc11c8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11edc + 0xc11c98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ee0 + 0xc11ca4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11ee4 + 0xc11cb0));
    *pcVar5 = '\x01';
  }
  iVar1 = il2cpp_ManageEnemies___attackCondition(param_1);
  uVar6 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x48);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(param_1 + 0x58);
    uVar6 = *(undefined4 *)(iVar1 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar7 + 0xc);
    iVar8 = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    if (0 < iVar1) {
      il2cpp_System_Array__Clear(*(undefined4 *)(iVar7 + 8),0,iVar1,0);
    }
    puVar10 = *(undefined4 **)(_UNK_00c11ee8 + 0xc11d34);
    piVar9 = *(int **)(_UNK_00c11eec + 0xc11d3c);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= iVar8) break;
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar1,iVar8,*puVar10);
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,uVar6,0);
      if (iVar7 != 0) {
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0x38) == 0) {
          uVar2 = *(uint *)(iVar1 + 0x24);
          bVar12 = uVar2 == 1;
          if (bVar12) {
            uVar2 = (uint)*(byte *)(iVar1 + 0x3c);
          }
          if (bVar12 && uVar2 == 0) {
            iVar7 = *(int *)(param_1 + 0x58);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar11 = *(int *)(iVar7 + 8);
            uVar2 = *(uint *)(iVar7 + 0xc);
            piVar3 = *(int **)(_UNK_00c11ef0 + 0xc11e08);
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
            iVar4 = *piVar3;
            if (iVar11 == 0) {
              thunk_FUN_00a84e44();
            }
            if (uVar2 < *(uint *)(iVar11 + 0xc)) {
              *(uint *)(iVar7 + 0xc) = uVar2 + 1;
              piVar3 = (int *)(iVar11 + uVar2 * 4 + 0x10);
              *piVar3 = iVar1;
              thunk_FUN_00a42ab8(piVar3,iVar1);
            }
            else {
              il2cpp_System_Collections_Generic_List_object___AddWithResize
                        (iVar7,iVar1,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38)
                        );
            }
          }
        }
      }
      iVar8 = iVar8 + 1;
    }
    iVar1 = il2cpp_ManageEnemies__ShootRecursive(param_1);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar6 = 0;
    iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
    if (iVar7 != 0) {
      *(int *)(param_1 + 0x40) = iVar1;
      thunk_FUN_00a42ab8((int *)(param_1 + 0x40),iVar1);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_EnemyNPC__Attack(iVar1);
      uVar6 = 1;
    }
  }
  return uVar6;
}


