// PhotoModeCamera::<AddListeners>g__SetupSlider|133_17
// ELF VA: 0xb1d9cc  (Ghidra address 0xb2d9cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar4 = (char *)(_UNK_00b2dd2c + 0xb2d9ec);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd30 + 0xb2da04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd34 + 0xb2da10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd38 + 0xb2da1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd3c + 0xb2da28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd40 + 0xb2da34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd44 + 0xb2da40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd48 + 0xb2da4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd4c + 0xb2da58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2dd50 + 0xb2da64));
    *pcVar4 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b2dd54 + 0xb2da78));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 0xc) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 0xc),param_1);
  piVar7 = (int *)(iVar1 + 8);
  *piVar7 = param_2;
  thunk_FUN_00a42ab8(piVar7,param_2);
  iVar5 = *piVar7;
  if (*(int *)(**(int **)(_UNK_00b2dd58 + 0xb2dac4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Equality(iVar5,0,0);
  if (iVar5 == 0) {
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Slider__set_minValue(iVar5,param_3,0);
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Slider__set_maxValue(iVar5,param_4,0);
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Slider__set_wholeNumbers(iVar5,0,0);
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0xd0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent_float___AddListener
              (iVar5,param_5,**(undefined4 **)(_UNK_00b2dd5c + 0xb2db84));
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__GetComponentsInChildren_object_
                      (iVar5,1,**(undefined4 **)(_UNK_00b2dd60 + 0xb2dbac));
    uVar8 = 0;
    puVar9 = *(undefined4 **)(_UNK_00b2dd64 + 0xb2dbcc);
    do {
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar8) {
        return;
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar5 + 0x10 + uVar8 * 4);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Object__get_name(iVar6,0);
      iVar3 = il2cpp_System_String__op_Inequality(uVar2,*puVar9,0);
      uVar8 = uVar8 + 1;
    } while (iVar3 != 0);
    iVar5 = *(int *)(param_1 + 0x1e0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *piVar7;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    il2cpp_System_ValueTuple_object__object__object____ctor
              (&uStack_30,iVar6,param_6,param_7,**(undefined4 **)(_UNK_00b2dd68 + 0xb2dc48));
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_Dictionary_object__ValueTuple_object__object__object____set_Item
              (iVar5,iVar3,uStack_30,uStack_2c,uStack_28,**(undefined4 **)(_UNK_00b2dd6c + 0xb2dc8c)
              );
    iVar5 = *piVar7;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar5 + 0xd0);
    iVar5 = *(int *)(iVar1 + 0x10);
    if (iVar5 == 0) {
      iVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b2dd70 + 0xb2dccc));
      il2cpp_UnityEngine_Events_UnityAction_float____ctor
                (iVar5,iVar1,**(undefined4 **)(_UNK_00b2dd74 + 0xb2dce8),0);
      *(int *)(iVar1 + 0x10) = iVar5;
      thunk_FUN_00a42ab8((int *)(iVar1 + 0x10),iVar5);
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent_float___AddListener
              (iVar6,iVar5,**(undefined4 **)(_UNK_00b2dd78 + 0xb2dd1c));
  }
  return;
}


