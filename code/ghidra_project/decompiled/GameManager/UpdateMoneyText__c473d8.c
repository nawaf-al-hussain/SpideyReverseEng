// GameManager::UpdateMoneyText
// ELF VA: 0xc473d8  (Ghidra address 0xc573d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameManager__UpdateMoneyText(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = *(int **)(iVar3 + 0x3c);
  uVar1 = il2cpp_MetaManager__CurrentMoneyValue_TMPro(0,0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00c2f680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar1,*(undefined4 *)(*piVar2 + 0x2b4));
  return;
}


