// CutsceneSequence::OpenURL
// ELF VA: 0xbf2e00  (Ghidra address 0xc02e00, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__OpenURL(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar3 = (char *)(_UNK_00c02e5c + 0xc02e14);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02e60 + 0xc02e28));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c02e64 + 0xc02e3c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(char *)(_UNK_0261e668 + 0x261e4a8) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0261e4bc + _UNK_0261e66c),0);
    return;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (param_2 == 0) {
    uStack_24 = 0;
    uStack_28 = 0;
  }
  else if (*(int *)(param_2 + 8) == 0) {
    uVar1 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar1 = il2cpp_System_UIntPtr__op_Explicit(uVar1,0);
    uStack_14 = 0;
    uStack_18 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_18,uVar1,0,0);
    uStack_28 = uStack_18;
    uStack_24 = uStack_14;
  }
  else {
    if (*(char *)(_UNK_0261e678 + 0x261e510) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_0261e524 + _UNK_0261e67c),0);
      return;
    }
    uStack_20 = il2cpp_System_String__GetRawStringData(param_2,0);
    uStack_1c = *(undefined4 *)(param_2 + 8);
    uVar1 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_20,**(undefined4 **)(_UNK_0261e680 + 0x261e544));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar1,uStack_1c,0);
  }
  if (*(int *)(**(int **)(_UNK_0261e684 + 0x261e5cc) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  pcVar2 = *(code **)(_UNK_0261e688 + 0x261e5e8);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)FUN_00a411e8(_UNK_0261e68c + 0x261e5f8);
    *(code **)(_UNK_0261e690 + 0x261e608) = pcVar2;
  }
  (*pcVar2)(&uStack_28);
  return;
}


