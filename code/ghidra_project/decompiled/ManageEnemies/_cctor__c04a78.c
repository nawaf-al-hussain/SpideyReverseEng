// ManageEnemies::.cctor
// ELF VA: 0xc04a78  (Ghidra address 0xc14a78, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies___cctor(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(_UNK_00c14b04 + 0xc14a88);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14b08 + 0xc14a9c));
    *pcVar5 = '\x01';
  }
  piVar1 = *(int **)(_UNK_00c14b0c + 0xc14ab4);
  puVar3 = *(undefined4 **)(*piVar1 + 0x5c);
  *puVar3 = 0x40000000;
  iVar2 = *piVar1;
  puVar3[1] = 0x40400000;
  iVar4 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar4 + 8) = 0x40800000;
  *(undefined4 *)(iVar4 + 0xc) = 0x41100000;
  iVar2 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar2 + 0x10) = 0x40c00000;
  *(undefined4 *)(iVar2 + 0x14) = 0x41700000;
  *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
  return;
}


