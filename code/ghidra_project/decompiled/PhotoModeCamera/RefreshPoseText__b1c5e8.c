// PhotoModeCamera::RefreshPoseText
// ELF VA: 0xb1c5e8  (Ghidra address 0xb2c5e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RefreshPoseText(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_20;
  int iStack_1c;
  
  pcVar3 = (char *)(_UNK_00b2c76c + 0xb2c600);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c770 + 0xb2c614));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c774 + 0xb2c620));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c778 + 0xb2c62c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c77c + 0xb2c638));
    *pcVar3 = '\x01';
  }
  uVar4 = *(undefined4 *)(param_1 + 0xc4);
  if (*(int *)(**(int **)(_UNK_00b2c780 + 0xb2c64c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar1 == 0) {
    iVar1 = il2cpp_PhotoModeCamera__get_CanPose(param_1);
    piVar5 = *(int **)(param_1 + 0xc4);
    if (iVar1 == 0) {
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
                    /* WARNING: Could not recover jumptable at 0x00b2c730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar5 + 0x2b0))
                (piVar5,**(undefined4 **)(_UNK_00b2c784 + 0xb2c724),*(undefined4 *)(*piVar5 + 0x2b4)
                );
      return;
    }
    if (*(int *)(param_1 + 0x1ac) < 0) {
      uVar4 = **(undefined4 **)(_UNK_00b2c790 + 0xb2c740);
    }
    else {
      iStack_1c = *(int *)(param_1 + 0x1ac) + 1;
      iVar6 = *(int *)(_UNK_00b2c788 + 0xb2c6a8);
      uVar4 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&iStack_1c);
      iVar1 = *(int *)(param_1 + 0x48);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_20 = *(undefined4 *)(iVar1 + 0xc);
      uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&uStack_20);
      uVar4 = il2cpp_System_String__Format
                        (**(undefined4 **)(_UNK_00b2c78c + 0xb2c6f4),uVar4,uVar2,0);
    }
    if (piVar5 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar5 + 0x2b0))(piVar5,uVar4,*(undefined4 *)(*piVar5 + 0x2b4));
  }
  return;
}


