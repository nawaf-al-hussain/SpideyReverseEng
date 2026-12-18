// CutsceneSequence::StartCutscene
// ELF VA: 0xbf0178  (Ghidra address 0xc00178, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__StartCutscene(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(_UNK_00c00280 + 0xc0018c);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00284 + 0xc001a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00288 + 0xc001ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0028c + 0xc001b8));
    *pcVar1 = '\x01';
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c00290 + 0xc001cc) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_CutsceneManager__PlayCutscene(iVar2,param_1,0);
  if (*(char *)(param_1 + 0x1a) != '\0') {
    iVar2 = **(int **)(**(int **)(_UNK_00c00294 + 0xc00208) + 0x5c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_CrimeGen__DestroyCrime(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar2,0);
  if (*(char *)(param_1 + 0x18) != '\0') {
    il2cpp_CutsceneSequence__TriggerPlayerSequence(param_1);
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  il2cpp_UnityEngine_MonoBehaviour__InvokeDelayed
            (param_1,**(undefined4 **)(_UNK_00c00298 + 0xc0026c),*(undefined4 *)(param_1 + 0x2c),0);
  return;
}


