// ManageEnemies::ShootRecursive
// ELF VA: 0xc02e98  (Ghidra address 0xc12e98, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
il2cpp_ManageEnemies__ShootRecursive
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 unaff_r4;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  pcVar4 = (char *)(_UNK_00c13068 + 0xc12eac);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1306c + 0xc12ec0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13070 + 0xc12ecc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13074 + 0xc12ed8));
    *pcVar4 = '\x01';
    param_4 = extraout_r3;
  }
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  iVar5 = *(int *)(iVar5 + 0xc);
  if (iVar5 == 0) {
    return 0;
  }
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_1 + 0x58);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      param_4 = extraout_r3_03;
    }
    uVar1 = **(undefined4 **)(_UNK_00c13080 + 0xc12fac);
  }
  else {
    if (iVar5 != 2) {
      uVar3 = 0;
      puVar7 = *(undefined4 **)(_UNK_00c13078 + 0xc12fc8);
      piVar8 = *(int **)(_UNK_00c1307c + 0xc12fd0);
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x58);
        uVar1 = il2cpp_UnityEngine_Random__Range(0,iVar5,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar2,uVar1,*puVar7);
        uVar6 = *(undefined4 *)(param_1 + 0x40);
        if (*(int *)(*piVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,uVar6,0);
        if (3 < uVar3) break;
        uVar3 = uVar3 + 1;
        if (iVar2 == 0) {
          return uVar1;
        }
      }
      return uVar1;
    }
    iVar5 = *(int *)(param_1 + 0x58);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00c13084 + 0xc12f30);
    uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar5,0,*puVar7);
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    if (*(int *)(**(int **)(_UNK_00c13088 + 0xc12f44) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar1,uVar6,0);
    iVar5 = *(int *)(param_1 + 0x58);
    param_4 = extraout_r3_01;
    if (iVar2 != 0) {
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
        param_4 = extraout_r3_02;
      }
      uVar1 = *puVar7;
      uVar3 = 1;
      goto LAB_00c13060;
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      param_4 = extraout_r3_04;
    }
    uVar1 = *puVar7;
  }
  uVar3 = 0;
LAB_00c13060:
  if (*(uint *)(iVar5 + 0xc) <= uVar3) {
    il2cpp_System_ThrowHelper__ThrowArgumentOutOfRange_IndexException
              (0,uVar3,uVar1,param_4,unaff_r4,unaff_r5);
  }
  iVar5 = *(int *)(iVar5 + 8);
  if (iVar5 == 0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  if (uVar3 < *(uint *)(iVar5 + 0xc)) {
    return *(undefined4 *)(iVar5 + uVar3 * 4 + 0x10);
  }
  uVar1 = thunk_FUN_00a84e94();
  return uVar1;
}


