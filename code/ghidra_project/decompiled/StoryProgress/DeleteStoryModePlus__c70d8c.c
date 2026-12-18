// StoryProgress::DeleteStoryModePlus
// ELF VA: 0xc70d8c  (Ghidra address 0xc80d8c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__DeleteStoryModePlus(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  char *pcVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar4 = (char *)(_UNK_00c80dd0 + 0xc80d9c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c80dd4 + 0xc80db0));
    *pcVar4 = '\x01';
  }
  iVar1 = **(int **)(_UNK_00c80dd8 + 0xc80dc8);
  if (*(char *)(_UNK_02667014 + 0x2666e7c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02666e90 + _UNK_02667018),0);
    return;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (iVar1 == 0) {
    uStack_24 = 0;
    uStack_28 = 0;
  }
  else if (*(int *)(iVar1 + 8) == 0) {
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_14 = 0;
    uStack_18 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_18,uVar2,0,0);
    uStack_28 = uStack_18;
    uStack_24 = uStack_14;
  }
  else {
    if (*(char *)(_UNK_02667020 + 0x2666ed8) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02666eec + _UNK_02667024),0);
      return;
    }
    uStack_20 = il2cpp_System_String__GetRawStringData(iVar1,0);
    uStack_1c = *(undefined4 *)(iVar1 + 8);
    uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_20,**(undefined4 **)(_UNK_02667028 + 0x2666f0c));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,uStack_1c,0);
  }
  pcVar3 = *(code **)(_UNK_0266702c + 0x2666f94);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)FUN_00a411e8(_UNK_02667030 + 0x2666fa4);
    *(code **)(_UNK_02667034 + 0x2666fb4) = pcVar3;
  }
  (*pcVar3)(&uStack_28);
  return;
}


