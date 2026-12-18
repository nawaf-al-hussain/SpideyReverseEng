// FuserController::Start
// ELF VA: 0xbdbe7c  (Ghidra address 0xbebe7c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  
  pcVar4 = (char *)(_UNK_00bec004 + 0xbebe90);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bec008 + 0xbebea4));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x30);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserMovement__Initialize(iVar5,param_1,0);
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserIK__Initialize(iVar5,param_1,0);
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserSwing__Initialize(iVar5,param_1,0);
  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserGlide__Initialize(iVar5,param_1,0);
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserInterations__Initialize(iVar5,param_1,0);
  iVar5 = *(int *)(param_1 + 0x40);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserWallCrawl__Initialize(iVar5,param_1,0);
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserZipToPoint__Initialize(iVar5,param_1);
  iVar5 = *(int *)(param_1 + 0x48);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserCombat__Initialize(iVar5,param_1,0);
  piVar6 = *(int **)(_UNK_00bec00c + 0xbebfb4);
  iVar5 = **(int **)(*piVar6 + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 0x5c);
  thunk_FUN_00a42ab8();
  iVar5 = **(int **)(*piVar6 + 0x5c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar3 = (undefined4 *)(param_1 + 0x24);
  *puVar3 = *(undefined4 *)(iVar5 + 0x10);
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar3 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar3 & 0x1ffff) >> 0xc);
  return;
}


