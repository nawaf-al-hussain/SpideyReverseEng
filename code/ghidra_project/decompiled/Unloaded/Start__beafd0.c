// Unloaded::Start
// ELF VA: 0xbeafd0  (Ghidra address 0xbfafd0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_Unloaded__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(_UNK_00bfb048 + 0xbfafe4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb04c + 0xbfaff8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb050 + 0xbfb004));
    *pcVar5 = '\x01';
  }
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfb054 + 0xbfb018));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar3,**(undefined4 **)(_UNK_00bfb058 + 0xbfb02c));
  puVar4 = (undefined4 *)(param_1 + 0x24);
  *puVar4 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar4 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar4 & 0x1ffff) >> 0xc);
  return;
}


