// FuserController::FoleySfx
// ELF VA: 0xbdfd60  (Ghidra address 0xbefd60, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__FoleySfx(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar1 = (char *)(_UNK_00befe1c + 0xbefd7c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00befe20 + 0xbefd90));
    *pcVar1 = '\x01';
  }
  iVar3 = **(int **)(**(int **)(_UNK_00befe24 + 0xbefda4) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(param_1 + 0x84);
  iVar3 = *(int *)(iVar3 + 0xc4);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_2c,iVar2,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar3,uStack_2c,uStack_28,uStack_24,param_2,0,0);
  return;
}


