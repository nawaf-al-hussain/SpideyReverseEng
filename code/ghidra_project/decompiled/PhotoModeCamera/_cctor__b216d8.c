// PhotoModeCamera::.cctor
// ELF VA: 0xb216d8  (Ghidra address 0xb316d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___cctor(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(_UNK_00b31760 + 0xb316e8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31764 + 0xb316fc));
    *pcVar4 = '\x01';
  }
  uVar1 = _UNK_00b31748;
  iVar2 = **(int **)(_UNK_00b31768 + 0xb31710);
  iVar3 = *(int *)(iVar2 + 0x5c);
  *(undefined8 *)(iVar3 + 4) = _UNK_00b31740;
  *(undefined8 *)(iVar3 + 0xc) = uVar1;
  uVar1 = _UNK_00b31758;
  iVar2 = *(int *)(iVar2 + 0x5c);
  *(undefined8 *)(iVar2 + 0x14) = _UNK_00b31750;
  *(undefined8 *)(iVar2 + 0x1c) = uVar1;
  return;
}


