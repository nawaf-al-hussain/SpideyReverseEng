// FuserGlide::SuddentStopGlide
// ELF VA: 0xbc051c  (Ghidra address 0xbd051c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserGlide__SuddentStopGlide(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  pcVar2 = (char *)(_UNK_00bd0630 + 0xbd0534);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd0634 + 0xbd0548));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserWings__DissolveWings(iVar3,1,0);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00bd0638 + 0xbd0598);
  iVar3 = il2cpp_FuserController__isNamePlayingAbs(iVar3,*puVar5,2,0);
  if (iVar3 == 0) {
    iVar3 = il2cpp_Fuser__get_Current(0);
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = 1;
    if (*(char *)(iVar1 + 0x21) == '\0') {
      uVar4 = 2;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar1 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__CrossFadeInFixedTime(iVar3,*puVar5,0x3dcccccd,2,0);
  }
  return;
}


