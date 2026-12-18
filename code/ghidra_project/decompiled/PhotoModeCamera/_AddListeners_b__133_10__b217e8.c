// PhotoModeCamera::<AddListeners>b__133_10
// ELF VA: 0xb217e8  (Ghidra address 0xb317e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___AddListeners_b__133_10(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) ^ 1;
  pcVar5 = (char *)(_UNK_00b2c5b8 + 0xb2c43c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c5bc + 0xb2c450));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c5c0 + 0xb2c45c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c5c4 + 0xb2c468));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c5c8 + 0xb2c474));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c5cc + 0xb2c480));
    *pcVar5 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_LayerMask__NameToLayer(**(undefined4 **)(_UNK_00b2c5d0 + 0xb2c498),0);
  if (-1 < (int)uVar1) {
    uVar6 = *(undefined4 *)(param_1 + 0xf4);
    if (*(int *)(**(int **)(_UNK_00b2c5d4 + 0xb2c4b4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
    if (iVar2 != 0) {
      uVar7 = *(uint *)(param_1 + 0x178);
      iVar2 = *(int *)(param_1 + 0xf4);
      if (*(char *)(param_1 + 0x1a8) != '\0') {
        uVar7 = uVar7 & ~(1 << (uVar1 & 0x1f));
      }
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Camera__set_cullingMask(iVar2,uVar7,0);
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0xb4);
  if (*(int *)(**(int **)(_UNK_00b2c5d8 + 0xb2c524) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar2 == 0) {
    return;
  }
  puVar3 = *(undefined4 **)(_UNK_00b2c5e4 + 0xb2c578);
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    puVar3 = *(undefined4 **)(_UNK_00b2c5e0 + 0xb2c570);
  }
  piVar4 = *(int **)(param_1 + 0xb4);
  uVar6 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00b2c5dc + 0xb2c55c),*puVar3,0);
  if (piVar4 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00b2c5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar6,*(undefined4 *)(*piVar4 + 0x2b4));
  return;
}


