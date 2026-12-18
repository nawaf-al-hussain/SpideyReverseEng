// ManageEnemies::ValidAvailableNPC
// ELF VA: 0xc02588  (Ghidra address 0xc12588, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ManageEnemies__ValidAvailableNPC(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  pcVar1 = (char *)(_UNK_00c12660 + 0xc1259c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12664 + 0xc125b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12668 + 0xc125bc));
    *pcVar1 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if ((iVar4 != 0) && (0 < *(int *)(iVar4 + 0xc))) {
    iVar3 = 0;
    puVar5 = *(undefined4 **)(_UNK_00c1266c + 0xc125f0);
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar3) break;
      iVar4 = *(int *)(param_1 + 0x14);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar3,*puVar5);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((*(char *)(iVar4 + 0x3d) != '\0') && (*(char *)(iVar4 + 0x3c) == '\0')) {
        iVar2 = iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x14);
      iVar3 = iVar3 + 1;
    }
  }
  return iVar2;
}


