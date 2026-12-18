// ReptileBoss::<Attack>b__61_1
// ELF VA: 0xc089a8  (Ghidra address 0xc189a8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined4 il2cpp_ReptileBoss___Attack_b__61_1(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x90);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = 1;
  if (*(char *)(iVar2 + 0x34) == '\0') {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = 0;
    iVar2 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar2,0);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar3 = 0;
      fVar1 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_remainingDistance(iVar2,0);
      if (fVar1 < *(float *)(param_1 + 0x38)) {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


