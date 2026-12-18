// FuserController::GenericWoosh
// ELF VA: 0xbdfc5c  (Ghidra address 0xbefc5c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__GenericWoosh(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar1 = (char *)(_UNK_00befd4c + 0xbefc78);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00befd50 + 0xbefc8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00befd54 + 0xbefc98));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00befd58 + 0xbefcac) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0xcc);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_ObjectPool_object___Get(iVar2,**(undefined4 **)(_UNK_00befd5c + 0xbefcdc));
  iVar3 = *(int *)(param_1 + 0x84);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_2c,iVar3,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar2,uStack_2c,uStack_28,uStack_24,param_2 + -1,0,0);
  return;
}


