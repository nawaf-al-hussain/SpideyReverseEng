// ReptileBoss::get_CanAttack
// ELF VA: 0xc06d24  (Ghidra address 0xc16d24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

bool il2cpp_ReptileBoss__get_CanAttack(int param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  bVar4 = false;
  if (*(char *)(param_1 + 0x88) == '\0') {
    cVar1 = *(char *)(param_1 + 0x89);
    bVar3 = cVar1 == '\0';
    if (bVar3) {
      cVar1 = *(char *)(param_1 + 0x8b);
    }
    if (bVar3 && cVar1 == '\0') {
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar2 + 0x3c) == '\0') {
        iVar2 = *(int *)(param_1 + 0x10);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        bVar4 = *(int *)(iVar2 + 0x38) != 1;
      }
    }
  }
  return bVar4;
}


