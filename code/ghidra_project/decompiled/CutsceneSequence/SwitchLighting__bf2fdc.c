// CutsceneSequence::SwitchLighting
// ELF VA: 0xbf2fdc  (Ghidra address 0xc02fdc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SwitchLighting(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  
  pcVar4 = (char *)(_UNK_00c03068 + 0xc02ff0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0306c + 0xc03004));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03070 + 0xc03010));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c03074 + 0xc03024) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c03078 + 0xc03040));
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(_UNK_00c3fdd0 + 0xc3fc44);
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c3fc58 + _UNK_00c3fdd4));
    return;
  }
  iVar7 = *(int *)(iVar2 + 0x14);
  uVar5 = param_2 & ~((int)param_2 >> 0x1f);
  *(uint *)(iVar2 + 0x18) = uVar5;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44(cVar1,param_2,0);
    return;
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar5) {
    thunk_FUN_00a84e94();
    return;
  }
  iVar7 = iVar7 + uVar5 * 4;
  iVar10 = *(int *)(iVar2 + 0x34);
  iVar6 = *(int *)(iVar7 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44(iVar7,param_2,0);
    return;
  }
  uVar8 = *(undefined4 *)(iVar6 + 0xe4);
  if (*(int *)(iVar2 + 0x38) == 0) {
    thunk_FUN_00a84e44(iVar7,param_2,0);
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(*(int *)(iVar2 + 0x38),uVar8,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar10,uVar8,0);
  iVar7 = *(int *)(iVar2 + 0x3c);
  uVar8 = *(undefined4 *)(iVar6 + 0xe8);
  if (*(int *)(iVar2 + 0x40) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(*(int *)(iVar2 + 0x40),uVar8,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_UI_Image__set_sprite(iVar7,uVar8,0);
  il2cpp_TimeOfDayMenu__ResetSelected(iVar2);
  if (*(int *)(iVar2 + 0x10) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_CityLighting__LoadLighting(*(int *)(iVar2 + 0x10),iVar6,0);
  if (*(int *)(iVar2 + 0x28) != 0) {
    il2cpp_UnityEngine_Events_UnityEvent__Invoke(*(int *)(iVar2 + 0x28),0);
  }
  iVar2 = **(int **)(**(int **)(_UNK_00c3fdd8 + 0xc3fd64) + 0x5c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  uVar8 = il2cpp_CustomLighting__GetTemeprature(iVar6,0);
  uVar9 = *(undefined4 *)(iVar6 + 0xf8);
  uVar3 = il2cpp_UnityEngine_Object__get_name(iVar6,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_PauseMenu__SetWeatherWidget(iVar2,uVar8,uVar9,uVar3,0);
  return;
}


