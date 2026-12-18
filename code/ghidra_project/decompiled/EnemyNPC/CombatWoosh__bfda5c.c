// EnemyNPC::CombatWoosh
// ELF VA: 0xbfda5c  (Ghidra address 0xc0da5c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__CombatWoosh(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar2 = (char *)(_UNK_00c0db50 + 0xc0da74);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0db54 + 0xc0da88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0db58 + 0xc0da94));
    *pcVar2 = '\x01';
  }
  iVar3 = **(int **)(**(int **)(_UNK_00c0db5c + 0xc0daa8) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xd0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_ObjectPool_object___Get(iVar3,**(undefined4 **)(_UNK_00c0db60 + 0xc0dad8));
  iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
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


