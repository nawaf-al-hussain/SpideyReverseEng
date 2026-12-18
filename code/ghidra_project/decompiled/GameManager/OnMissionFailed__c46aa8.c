// GameManager::OnMissionFailed
// ELF VA: 0xc46aa8  (Ghidra address 0xc56aa8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__OnMissionFailed(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  pcVar2 = (char *)(_UNK_00c56c44 + 0xc56ac0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56c48 + 0xc56ad4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56c4c + 0xc56ae0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56c50 + 0xc56aec));
    *pcVar2 = '\x01';
  }
  iVar3 = **(int **)(_UNK_00c56c54 + 0xc56b00);
  il2cpp_GameManager__OnPlayerDead(param_1);
  iVar4 = *(int *)(param_1 + 0x10);
  if (param_2 != 0) {
    iVar3 = param_2;
  }
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Transform__GetChild(iVar4,0,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00c56c58 + 0xc56b7c);
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar4,*puVar5);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))(piVar1,iVar3,*(undefined4 *)(*piVar1 + 0x2b4));
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Transform__GetChild(iVar3,1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar3,*puVar5);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00c56c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x2b0))
            (piVar1,**(undefined4 **)(_UNK_00c56c5c + 0xc56c38),*(undefined4 *)(*piVar1 + 0x2b4));
  return;
}


