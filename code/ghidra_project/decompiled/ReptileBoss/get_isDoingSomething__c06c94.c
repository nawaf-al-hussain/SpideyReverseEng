// ReptileBoss::get_isDoingSomething
// ELF VA: 0xc06c94  (Ghidra address 0xc16c94, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

bool il2cpp_ReptileBoss__get_isDoingSomething(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  
  bVar2 = true;
  if (*(char *)(param_1 + 0x88) == '\0') {
    cVar1 = *(char *)(param_1 + 0x89);
    bVar4 = cVar1 == '\0';
    if (bVar4) {
      cVar1 = *(char *)(param_1 + 0x8b);
    }
    if (bVar4 && cVar1 == '\0') {
      iVar3 = *(int *)(param_1 + 0x10);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar3 + 0x48) == '\0') {
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar3 + 0x3c) == '\0') {
          iVar3 = *(int *)(param_1 + 0x10);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          bVar2 = *(int *)(iVar3 + 0x38) == 1;
        }
      }
    }
  }
  return bVar2;
}


