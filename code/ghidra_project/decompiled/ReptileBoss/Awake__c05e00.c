// ReptileBoss::Awake
// ELF VA: 0xc05e00  (Ghidra address 0xc15e00, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__Awake(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  pcVar3 = (char *)(_UNK_00c15f00 + 0xc15e18);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c15f04 + 0xc15e2c));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_GameOptions__GetDifficulty(0);
  if (iVar1 == 2) {
    uVar4 = 0x6d6;
    iVar1 = **(int **)(_UNK_00c15f10 + 0xc15e94);
    puVar2 = (undefined8 *)&UNK_00c15ed0;
  }
  else if (iVar1 == 1) {
    uVar4 = 0x5dc;
    iVar1 = **(int **)(_UNK_00c15f0c + 0xc15e7c);
    puVar2 = (undefined8 *)&UNK_00c15ee0;
  }
  else {
    if (iVar1 != 0) {
      return;
    }
    uVar4 = 0x4b0;
    iVar1 = **(int **)(_UNK_00c15f08 + 0xc15e64);
    puVar2 = (undefined8 *)&UNK_00c15ef0;
  }
  uVar5 = *puVar2;
  uVar6 = puVar2[1];
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = **(int **)(_UNK_00c15f14 + 0xc15eb8);
  }
  **(undefined4 **)(iVar1 + 0x5c) = uVar4;
  *(undefined8 *)(param_1 + 0xac) = uVar5;
  *(undefined8 *)(param_1 + 0xb4) = uVar6;
  return;
}


