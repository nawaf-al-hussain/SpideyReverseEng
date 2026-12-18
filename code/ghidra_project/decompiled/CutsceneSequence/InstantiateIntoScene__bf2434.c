// CutsceneSequence::InstantiateIntoScene
// ELF VA: 0xbf2434  (Ghidra address 0xc02434, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__InstantiateIntoScene(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pcVar2 = (char *)(_UNK_00c02540 + 0xc0244c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02544 + 0xc02460));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02548 + 0xc0246c));
    *pcVar2 = '\x01';
  }
  pcVar2 = (char *)(_UNK_00c0254c + 0xc02480);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02550 + 0xc02494));
    *pcVar2 = '\x01';
  }
  pcVar2 = (char *)(_UNK_00c02558 + 0xc024b4);
  puVar1 = *(undefined4 **)(**(int **)(_UNK_00c02554 + 0xc024a8) + 0x5c);
  uVar7 = *puVar1;
  uVar8 = puVar1[1];
  uVar9 = puVar1[2];
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0255c + 0xc024d0));
    *pcVar2 = '\x01';
  }
  puVar1 = *(undefined4 **)(**(int **)(_UNK_00c02560 + 0xc024e4) + 0x5c);
  uVar3 = *puVar1;
  uVar4 = puVar1[1];
  uVar5 = puVar1[2];
  uVar6 = puVar1[3];
  if (*(int *)(**(int **)(_UNK_00c02564 + 0xc024f0) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Object__Instantiate_object_
            (param_2,uVar7,uVar8,uVar9,uVar3,uVar4,uVar5,uVar6,0,
             **(undefined4 **)(_UNK_00c02568 + 0xc02520));
  return;
}


