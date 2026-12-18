// GameManager::PlayVoice
// ELF VA: 0xc47638  (Ghidra address 0xc57638, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__PlayVoice(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_14;
  
  pcVar5 = (char *)(_UNK_00c577a4 + 0xc57658);
  uStack_14 = param_2;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c577a8 + 0xc5766c));
    *pcVar5 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x14) == '\0') {
    if (param_3 == 0) {
      iVar1 = *(int *)(param_1 + 0x118);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar1 + 0x28) != '\0') {
        return;
      }
    }
    uVar2 = il2cpp_System_Int32__ToString(&uStack_14,0);
    uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c577ac + 0xc576dc),uVar2,0);
    switch(uStack_14) {
    case 1:
      iVar1 = *(int *)(param_1 + 0xe0);
      break;
    case 2:
      iVar1 = *(int *)(param_1 + 0xe4);
      break;
    case 3:
      iVar1 = *(int *)(param_1 + 0xe8);
      break;
    case 4:
      iVar1 = *(int *)(param_1 + 0xec);
      break;
    case 5:
      iVar1 = *(int *)(param_1 + 0xf0);
      break;
    default:
      goto switchD_00c576fc_default;
    }
    iVar4 = *(int *)(param_1 + 0x118);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = il2cpp_UniqueIntPicker__GetUnique(0,*(int *)(iVar1 + 0xc) + -1,uVar2,0);
    if (*(uint *)(iVar1 + 0xc) <= uVar3) {
      thunk_FUN_00a84e94();
    }
    uVar2 = *(undefined4 *)(iVar1 + uVar3 * 4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_SubtitlePlayer__PlayDialogue(iVar4,uVar2,1,0);
  }
switchD_00c576fc_default:
  return;
}


