// PhotoModeCamera::ResetPose
// ELF VA: 0xb1d6a8  (Ghidra address 0xb2d6a8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__ResetPose(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_20;
  int aiStack_1c [3];
  
  pcVar4 = (char *)(_UNK_00b2d7c0 + 0xb2d6c0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d7c4 + 0xb2d6d4));
    *pcVar4 = '\x01';
  }
  if (-1 < *(int *)(param_1 + 0x1ac)) {
    uVar5 = *(undefined4 *)(param_1 + 0x108);
    if (*(int *)(**(int **)(_UNK_00b2d7c8 + 0xb2d6f4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar2 != 0) {
      iVar2 = il2cpp_System_String__IsNullOrEmpty(*(undefined4 *)(param_1 + 0x4c),0);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x108);
        uVar5 = *(undefined4 *)(param_1 + 0x4c);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        aiStack_1c[1] = 0;
        il2cpp_UnityEngine_Animator__Play(iVar2,uVar5,10,0);
      }
      iVar2 = *(int *)(param_1 + 0x108);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetLayerWeight(iVar2,10,0,0);
      iVar2 = *(int *)(param_1 + 0x108);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Update(iVar2,0,0);
    }
  }
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  pcVar4 = (char *)(_UNK_00b2c76c + 0xb2c600);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c770 + 0xb2c614));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c774 + 0xb2c620));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c778 + 0xb2c62c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c77c + 0xb2c638));
    *pcVar4 = '\x01';
  }
  uVar5 = *(undefined4 *)(param_1 + 0xc4);
  if (*(int *)(**(int **)(_UNK_00b2c780 + 0xb2c64c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  if (iVar2 == 0) {
    iVar2 = il2cpp_PhotoModeCamera__get_CanPose(param_1);
    piVar3 = *(int **)(param_1 + 0xc4);
    if (iVar2 == 0) {
      if (piVar3 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
                    /* WARNING: Could not recover jumptable at 0x00b2c730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0x2b0))
                (piVar3,**(undefined4 **)(_UNK_00b2c784 + 0xb2c724),*(undefined4 *)(*piVar3 + 0x2b4)
                );
      return;
    }
    if (*(int *)(param_1 + 0x1ac) < 0) {
      uVar5 = **(undefined4 **)(_UNK_00b2c790 + 0xb2c740);
    }
    else {
      aiStack_1c[0] = *(int *)(param_1 + 0x1ac) + 1;
      iVar6 = *(int *)(_UNK_00b2c788 + 0xb2c6a8);
      uVar5 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),aiStack_1c);
      iVar2 = *(int *)(param_1 + 0x48);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar6 + 0x24),&uStack_20);
      uVar5 = il2cpp_System_String__Format
                        (**(undefined4 **)(_UNK_00b2c78c + 0xb2c6f4),uVar5,uVar1,0);
    }
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar3 + 0x2b0))(piVar3,uVar5,*(undefined4 *)(*piVar3 + 0x2b4));
  }
  return;
}


