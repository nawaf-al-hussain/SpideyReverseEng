// CutsceneSequence::CrossfadeFuserAnimation
// ELF VA: 0xbf2390  (Ghidra address 0xc02390, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__CrossfadeFuserAnimation(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = (char *)(_UNK_00c02428 + 0xc023ac);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0242c + 0xc023c0));
    *pcVar2 = '\x01';
  }
  iVar3 = **(int **)(**(int **)(_UNK_00c02430 + 0xc023d4) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = *(undefined4 *)(param_1 + 100);
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__StringToHash(param_2,param_2,uVar4,0);
  il2cpp_UnityEngine_Animator__CrossFade(iVar3,uVar1,uVar4,0xffffffff,0xff800000,0);
  return;
}


