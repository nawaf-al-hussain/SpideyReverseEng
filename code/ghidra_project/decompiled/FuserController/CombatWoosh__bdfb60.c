// FuserController::CombatWoosh
// ELF VA: 0xbdfb60  (Ghidra address 0xbefb60, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__CombatWoosh(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar2 = (char *)(_UNK_00befc48 + 0xbefb78);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00befc4c + 0xbefb8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00befc50 + 0xbefb98));
    *pcVar2 = '\x01';
  }
  iVar3 = **(int **)(**(int **)(_UNK_00befc54 + 0xbefbac) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xd0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_ObjectPool_object___Get(iVar3,**(undefined4 **)(_UNK_00befc58 + 0xbefbdc));
  iVar1 = *(int *)(param_1 + 0x84);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_24,iVar1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar3,uStack_24,uStack_20,uStack_1c,0,0,0);
  return;
}


