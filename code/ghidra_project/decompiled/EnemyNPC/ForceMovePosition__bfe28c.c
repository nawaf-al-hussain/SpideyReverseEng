// EnemyNPC::ForceMovePosition
// ELF VA: 0xbfe28c  (Ghidra address 0xc0e28c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_EnemyNPC__ForceMovePosition
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Behaviour__get_enabled(iVar1,0);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x3c) == '\0')) {
    iVar1 = *(int *)(param_1 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AI_NavMeshAgent__SetDestination(iVar1,param_2,param_3,param_4,0);
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar1,param_2,param_3,param_4,0);
  return;
}


