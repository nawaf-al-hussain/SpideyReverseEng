// EnemyNPC::ReleaseGranade
// ELF VA: 0xbfd880  (Ghidra address 0xc0d880, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__ReleaseGranade(int param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar1 = (char *)(_UNK_00c0d9d8 + 0xc0d898);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d9dc + 0xc0d8ac));
    *pcVar1 = '\x01';
  }
  piVar2 = (int *)(param_1 + 0xb0);
  iVar4 = *piVar2;
  if (*(int *)(**(int **)(_UNK_00c0d9e0 + 0xc0d8c4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar4,0,0);
  if (iVar4 == 0) {
    iVar4 = *piVar2;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar4,0,0);
    iVar5 = *(int *)(param_1 + 0x78);
    iVar4 = *(int *)(param_1 + 0xb0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,iVar5,0);
    uVar6 = *(undefined4 *)(param_1 + 0xb4);
    uVar7 = *(undefined4 *)(param_1 + 0xb8);
    uVar3 = *(undefined4 *)(param_1 + 0xbc);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = il2cpp_Granade__LaunchArc(iVar4,uStack_30,uStack_2c,uStack_28,uVar6,uVar7,uVar3);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar4,uVar3,0);
    *piVar2 = 0;
    thunk_FUN_00a42ab8(piVar2,0);
  }
  return;
}


