// GameManager::AutoSlowMo
// ELF VA: 0xc480dc  (Ghidra address 0xc580dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__AutoSlowMo(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + 0x110);
  iVar3 = param_1;
  if (*piVar5 != 0) {
    iVar3 = il2cpp_UnityEngine_MonoBehaviour__StopCoroutine(param_1,*piVar5,0);
  }
  uVar4 = il2cpp_GameManager__SlowMoRoutine(iVar3,param_2,param_3);
  uVar4 = il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar4,0);
  *(undefined4 *)(param_1 + 0x110) = uVar4;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar5 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar5 & 0x1ffff) >> 0xc);
  return;
}


