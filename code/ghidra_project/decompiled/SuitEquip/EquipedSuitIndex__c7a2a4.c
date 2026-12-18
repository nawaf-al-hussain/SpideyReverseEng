// SuitEquip::EquipedSuitIndex
// ELF VA: 0xc7a2a4  (Ghidra address 0xc8a2a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint il2cpp_SuitEquip__EquipedSuitIndex(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  pcVar3 = (char *)(_UNK_00c8a3a8 + 0xc8a2b4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a3ac + 0xc8a2c8));
    *pcVar3 = '\x01';
  }
  puVar5 = *(undefined4 **)(_UNK_00c8a3b0 + 0xc8a2e4);
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__HasKey(*puVar5,0);
  if (iVar1 != 0) {
    uVar4 = 0;
    uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar5,0);
    while( true ) {
      iVar1 = il2cpp_SuitEquip__get_SuitHolder();
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= (int)uVar4) break;
      iVar1 = il2cpp_SuitEquip__get_SuitHolder();
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x14);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        thunk_FUN_00a84e94();
      }
      iVar1 = *(int *)(iVar1 + uVar4 * 4 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_System_String__op_Equality(*(undefined4 *)(iVar1 + 0x40),uVar2,0);
      if (iVar1 != 0) {
        return uVar4;
      }
      uVar4 = uVar4 + 1;
    }
  }
  return 0;
}


