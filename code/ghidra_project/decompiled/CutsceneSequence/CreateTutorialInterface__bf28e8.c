// CutsceneSequence::CreateTutorialInterface
// ELF VA: 0xbf28e8  (Ghidra address 0xc028e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__CreateTutorialInterface
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  pcVar2 = (char *)(_UNK_00c0294c + 0xc028fc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02950 + 0xc02910));
    *pcVar2 = '\x01';
    param_4 = extraout_r3;
  }
  iVar3 = **(int **)(**(int **)(_UNK_00c02954 + 0xc02924) + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    param_4 = extraout_r3_00;
  }
  pcVar2 = (char *)(_UNK_00c57230 + 0xc5718c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57234 + 0xc571a0),param_2,0,param_4,unaff_r4,unaff_r5);
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57238 + 0xc571ac));
    *pcVar2 = '\x01';
  }
  iVar5 = *(int *)(iVar3 + 0x44);
  uVar4 = *(undefined4 *)(iVar3 + 0x74);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (*(int *)(**(int **)(_UNK_00c5723c + 0xc571e4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar4,uVar1,**(undefined4 **)(_UNK_00c57240 + 0xc57204));
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (param_2 < 3) {
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(_UNK_00c8c8d0 + 0xc8c8c8 + param_2 * 4);
    return;
  }
  return;
}


