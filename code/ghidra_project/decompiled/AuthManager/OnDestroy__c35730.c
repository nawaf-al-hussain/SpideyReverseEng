// AuthManager::OnDestroy
// ELF VA: 0xc35730  (Ghidra address 0xc45730, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__OnDestroy(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  
  pcVar7 = (char *)(_UNK_00c45844 + 0xc45744);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45848 + 0xc45758));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4584c + 0xc45764));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45850 + 0xc45770));
    *pcVar7 = '\x01';
  }
  iVar1 = il2cpp_Unity_Services_Authentication_PlayerAccounts_PlayerAccountService__get_Instance(0);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = (int *)il2cpp_Unity_Services_Authentication_PlayerAccounts_PlayerAccountService__get_Instance
                            (0);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c45854 + 0xc457a0));
  il2cpp_System_Action___ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c45858 + 0xc457bc),0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *piVar2;
  uVar5 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar6[-1] == **(int **)(_UNK_00c4585c + 0xc457e0)) {
        puVar4 = (undefined4 *)(iVar1 + *piVar6 * 8 + 200);
        goto LAB_00c4582c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined4 *)FUN_00a7b0a8(piVar2,**(int **)(_UNK_00c4585c + 0xc457e0),1);
LAB_00c4582c:
                    /* WARNING: Could not recover jumptable at 0x00c45840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar2,uVar3,puVar4[1]);
  return;
}


