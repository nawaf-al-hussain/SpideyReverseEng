// SuitEquip::SetEquipedSuitIndex
// ELF VA: 0xc7b7a0  (Ghidra address 0xc8b7a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__SetEquipedSuitIndex(uint param_1)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00c8b834 + 0xc8b7b4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b838 + 0xc8b7c8));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder();
  uVar2 = extraout_r3;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar2 = extraout_r3_00;
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar2 = extraout_r3_01;
  }
  if (*(uint *)(iVar1 + 0xc) <= param_1) {
    thunk_FUN_00a84e94();
    uVar2 = extraout_r3_02;
  }
  iVar1 = *(int *)(iVar1 + param_1 * 4 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar2 = extraout_r3_03;
  }
  iVar1 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                    (**(undefined4 **)(_UNK_00c8b83c + 0xc8b828),*(undefined4 *)(iVar1 + 0x40),0,
                     uVar2,unaff_r4,unaff_lr);
  if (iVar1 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830));
    return;
  }
  return;
}


