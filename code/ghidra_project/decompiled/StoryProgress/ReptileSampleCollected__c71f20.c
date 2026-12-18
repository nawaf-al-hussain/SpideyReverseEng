// StoryProgress::ReptileSampleCollected
// ELF VA: 0xc71f20  (Ghidra address 0xc81f20, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_StoryProgress__ReptileSampleCollected(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar4 = (char *)(_UNK_00c81fa4 + 0xc81f30);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81fa8 + 0xc81f44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81fac + 0xc81f50));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00c81fb0 + 0xc81f64);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  iVar1 = il2cpp_System_String__Concat
                    (*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4),
                     **(undefined4 **)(_UNK_00c81fb4 + 0xc81f8c),0);
  if (*(char *)(_UNK_026664ac + 0x2666304) == '\0') {
    uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666318 + _UNK_026664b0));
    return uVar2;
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
    if (*(char *)(_UNK_026664b8 + 0x2666360) == '\0') {
      uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666374 + _UNK_026664bc));
      return uVar2;
    }
    uStack_20 = il2cpp_System_String__GetRawStringData(iVar1,0,0);
    uStack_1c = *(undefined4 *)(iVar1 + 8);
    uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_20,**(undefined4 **)(_UNK_026664c0 + 0x2666394));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,uStack_1c,0);
  }
  pcVar3 = *(code **)(_UNK_026664c4 + 0x266641c);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)FUN_00a411e8(_UNK_026664c8 + 0x266642c);
    *(code **)(_UNK_026664cc + 0x266643c) = pcVar3;
  }
  uVar2 = (*pcVar3)(&uStack_28,0);
  return uVar2;
}


