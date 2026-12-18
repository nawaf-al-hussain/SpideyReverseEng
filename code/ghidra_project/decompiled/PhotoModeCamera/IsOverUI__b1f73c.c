// PhotoModeCamera::IsOverUI
// ELF VA: 0xb1f73c  (Ghidra address 0xb2f73c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_PhotoModeCamera__IsOverUI(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  
  pcVar4 = (char *)(_UNK_00b2f820 + 0xb2f750);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f824 + 0xb2f764));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f828 + 0xb2f770));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b2f82c + 0xb2f784) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
  if (*(int *)(**(int **)(_UNK_00b2f830 + 0xb2f7ac) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
  if (iVar2 != 0) {
    return 0;
  }
  if (param_1 < 0) {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    param_1 = -1;
  }
  else if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(UNK_02a39b40 + 0x2a39ab8) == '\0') {
    uVar3 = FUN_00a4122c(*(undefined4 *)(&UNK_02a39acc + UNK_02a39b44));
    return uVar3;
  }
  if (*(int *)(**(int **)(UNK_02a39b48 + 0x2a39ae0) + 0x74) == 0) {
    uVar3 = thunk_FUN_00a98308();
    return uVar3;
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(iVar1 + 0x14),0,0);
  if (iVar2 == 0) {
    return 0;
  }
  piVar5 = *(int **)(iVar1 + 0x14);
  if (piVar5 == (int *)0x0) {
    uVar3 = thunk_FUN_00a84e44();
    return uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x02a39b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*piVar5 + 0x160))(piVar5,param_1,*(undefined4 *)(*piVar5 + 0x164));
  return uVar3;
}


