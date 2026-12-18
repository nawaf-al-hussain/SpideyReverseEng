// CutsceneSequence::CreateCutsceneWaypoint
// ELF VA: 0xbf2308  (Ghidra address 0xc02308, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CutsceneSequence__CreateCutsceneWaypoint(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  pcVar5 = (char *)(_UNK_00c0237c + 0xc0231c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02380 + 0xc02330));
    *pcVar5 = '\x01';
  }
  iVar6 = **(int **)(**(int **)(_UNK_00c02384 + 0xc02344) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x30);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00bfdfcc + 0xbfde84) == '\0') {
    iVar6 = FUN_00a4122c(*(undefined4 *)(&UNK_00bfde98 + _UNK_00bfdfd0));
    return iVar6;
  }
  uVar1 = il2cpp_CutsceneList__FindWaypointByName(iVar6,param_2,0);
  if (*(int *)(**(int **)(_UNK_00bfdfd8 + 0xbfdec8) + 0x74) == 0) {
    iVar6 = thunk_FUN_00a98308();
    return iVar6;
  }
  iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar1,**(undefined4 **)(_UNK_00bfdfdc + 0xbfdee4));
  if (iVar6 == 0) {
    iVar6 = thunk_FUN_00a84e44();
    return iVar6;
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (*(char *)(_UNK_00bfdfe0 + 0xbfdf40) == '\0') {
    iVar6 = FUN_00a4122c(*(undefined4 *)(&UNK_00bfdf54 + _UNK_00bfdfe4));
    return iVar6;
  }
  puVar4 = *(undefined4 **)(**(int **)(_UNK_00bfdfe8 + 0xbfdf6c) + 0x5c);
  uVar1 = puVar4[2];
  uVar7 = *puVar4;
  uVar8 = puVar4[1];
  if (iVar3 == 0) {
    iVar6 = thunk_FUN_00a84e44();
    return iVar6;
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar3,uVar7,uVar8,uVar1,0);
  if (iVar2 == 0) {
    iVar6 = thunk_FUN_00a84e44();
    return iVar6;
  }
  il2cpp_UnityEngine_Transform__set_position(iVar2,uVar7,uVar8,uVar1,0);
  return iVar6;
}


