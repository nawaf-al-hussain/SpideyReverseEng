// CutsceneSequence::PlayAnotherCutscene
// ELF VA: 0xbf20a4  (Ghidra address 0xc020a4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PlayAnotherCutscene(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 uVar7;
  undefined4 unaff_r7;
  undefined4 uVar8;
  undefined4 unaff_r8;
  int *piVar9;
  undefined4 unaff_lr;
  
  pcVar5 = (char *)(_UNK_00c0226c + 0xc020bc);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02270 + 0xc020d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02274 + 0xc020dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02278 + 0xc020e8));
    *pcVar5 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c0227c + 0xc020fc);
  iVar6 = **(int **)(*piVar9 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_CutsceneList__FindByName(iVar6,param_2,0);
  if (*(int *)(**(int **)(_UNK_00c02280 + 0xc02140) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar1,**(undefined4 **)(_UNK_00c02284 + 0xc0215c));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
    iVar2 = il2cpp_UnityEngine_Component__get_transform(0,0);
    thunk_FUN_00a84e44();
  }
  else {
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  pcVar5 = (char *)(_UNK_00c02288 + 0xc021b8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0228c + 0xc021cc));
    *pcVar5 = '\x01';
  }
  puVar4 = *(undefined4 **)(**(int **)(_UNK_00c02290 + 0xc021e4) + 0x5c);
  uVar1 = puVar4[2];
  uVar7 = *puVar4;
  uVar8 = puVar4[1];
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar3,uVar7,uVar8,uVar1,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar2,uVar7,uVar8,uVar1,0);
  if (**(int **)(*piVar9 + 0x5c) == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00bfea0c + 0xbfe8ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00bfe900 + _UNK_00bfea10));
    return;
  }
  thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfea14 + 0xbfe914),iVar6,0,0,unaff_r4,unaff_r5,
                     unaff_r6,unaff_r7,unaff_r8,unaff_lr);
  return;
}


