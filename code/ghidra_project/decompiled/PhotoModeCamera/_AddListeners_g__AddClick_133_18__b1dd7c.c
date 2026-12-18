// PhotoModeCamera::<AddListeners>g__AddClick|133_18
// ELF VA: 0xb1dd7c  (Ghidra address 0xb2dd7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 unaff_r6;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  pcVar6 = (char *)(_UNK_00b2de14 + 0xb2dd94);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2de18 + 0xb2dda8));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b2de1c + 0xb2ddbc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(param_1,0,0);
  if (iVar1 == 0) {
    return;
  }
  uVar3 = extraout_r3;
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_00;
  }
  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_01;
  }
  uVar3 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate
                    (param_2,param_2,0,uVar3,unaff_r4,unaff_r5);
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac));
    return;
  }
  iVar7 = *(int *)(iVar1 + 0xc);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar8 = *(int *)(iVar7 + 8);
  uVar5 = *(uint *)(iVar7 + 0xc);
  piVar4 = *(int **)(_UNK_026877b0 + 0x2687750);
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar5 < *(uint *)(iVar8 + 0xc)) {
    *(uint *)(iVar7 + 0xc) = uVar5 + 1;
    puVar2 = (undefined4 *)(iVar8 + uVar5 * 4 + 0x10);
    *puVar2 = uVar3;
    thunk_FUN_00a42ab8(puVar2,uVar3);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar7,uVar3,*(undefined4 *)(*(int *)(*(int *)(*piVar4 + 0x10) + 0x60) + 0x38),
               extraout_r3_02,unaff_r4,unaff_r5,unaff_r6);
  }
  *(undefined1 *)(iVar1 + 0x14) = 1;
  return;
}


