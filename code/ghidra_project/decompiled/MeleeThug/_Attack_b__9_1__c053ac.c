// MeleeThug::<Attack>b__9_1
// ELF VA: 0xc053ac  (Ghidra address 0xc153ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined4 il2cpp_MeleeThug___Attack_b__9_1(int param_1)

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
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x48) == '\0') {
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
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (fVar1 < *(float *)(iVar2 + 0x60)) {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


