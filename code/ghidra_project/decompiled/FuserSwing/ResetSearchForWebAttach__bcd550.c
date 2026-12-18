// FuserSwing::ResetSearchForWebAttach
// ELF VA: 0xbcd550  (Ghidra address 0xbdd550, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__ResetSearchForWebAttach(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x30);
  pcVar4 = (char *)(_UNK_00bdd5ec + 0xbdd57c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdd5f0 + 0xbdd590));
    *pcVar4 = '\x01';
  }
  puVar1 = *(undefined8 **)(**(int **)(_UNK_00bdd5f4 + 0xbdd5a8) + 0x5c);
  uVar5 = *puVar1;
  uVar2 = *(undefined4 *)(puVar1 + 1);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar3 + 0x40) = uVar2;
  *(undefined8 *)(iVar3 + 0x38) = uVar5;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0xc0000000;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}


