// MeleeThug::Attack
// ELF VA: 0xbfe208  (Ghidra address 0xc0e208, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_MeleeThug__Attack(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar2 + 0x3d) != '\0') {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0x38) == 0) {
        uVar1 = il2cpp_MeleeThug___Attack_g__AttackAction_9_0(param_1);
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar1,0);
        *(undefined1 *)(param_1 + 0x24) = 1;
        return;
      }
      return;
    }
  }
  return;
}


