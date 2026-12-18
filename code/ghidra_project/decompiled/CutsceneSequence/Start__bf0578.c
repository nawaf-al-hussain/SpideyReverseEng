// CutsceneSequence::Start
// ELF VA: 0xbf0578  (Ghidra address 0xc00578, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__Start(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  int iVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar2 = (char *)(_UNK_00c00620 + 0xc0058c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00624 + 0xc005a0));
    *pcVar2 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_Camera__get_main(0);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  thunk_FUN_00a42ab8();
  iVar3 = **(int **)(**(int **)(_UNK_00c00628 + 0xc005cc) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xf8);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar3 + 0x84);
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x68));
  if (*(char *)(param_1 + 0x19) == '\0') {
    return;
  }
  pcVar2 = (char *)(_UNK_00c00280 + 0xc0018c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00284 + 0xc001a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00288 + 0xc001ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0028c + 0xc001b8));
    *pcVar2 = '\x01';
  }
  iVar3 = **(int **)(**(int **)(_UNK_00c00290 + 0xc001cc) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_CutsceneManager__PlayCutscene(iVar3,param_1,0);
  if (*(char *)(param_1 + 0x1a) != '\0') {
    iVar3 = **(int **)(**(int **)(_UNK_00c00294 + 0xc00208) + 0x5c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_CrimeGen__DestroyCrime(iVar3);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar3,0);
  if (*(char *)(param_1 + 0x18) != '\0') {
    il2cpp_CutsceneSequence__TriggerPlayerSequence(param_1);
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  il2cpp_UnityEngine_MonoBehaviour__InvokeDelayed
            (param_1,**(undefined4 **)(_UNK_00c00298 + 0xc0026c),*(undefined4 *)(param_1 + 0x2c),0,
             unaff_r4,unaff_r5,unaff_r11,unaff_lr);
  return;
}


