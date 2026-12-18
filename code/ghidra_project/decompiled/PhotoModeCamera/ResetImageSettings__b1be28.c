// PhotoModeCamera::ResetImageSettings
// ELF VA: 0xb1be28  (Ghidra address 0xb2be28, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__ResetImageSettings(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar2 = (char *)(_UNK_00b2c004 + 0xb2be3c);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c008 + 0xb2be50));
    *pcVar2 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00b2c00c + 0xb2be64);
  uVar3 = *(undefined4 *)(param_1 + 0x9c);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0x9c);
    uVar3 = il2cpp_GameOptions__GetBrightness(0);
    if (piVar4 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar4 + 0x240))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x244));
  }
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0xa0);
    uVar3 = il2cpp_GameOptions__GetContrast(0);
    if (piVar4 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar4 + 0x240))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x244));
  }
  uVar3 = *(undefined4 *)(param_1 + 0xa4);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0xa4);
    uVar3 = il2cpp_GameOptions__GetSaturationValue(0);
    if (piVar4 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar4 + 0x240))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x244));
  }
  uVar3 = *(undefined4 *)(param_1 + 0xa8);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    piVar6 = *(int **)(param_1 + 0xa8);
    uVar3 = il2cpp_GameOptions__GetSharpen(0);
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar6 + 0x240))(piVar6,uVar3,*(undefined4 *)(*piVar6 + 0x244));
  }
  il2cpp_PhotoModeCamera__RestoreGrading(param_1);
  pcVar2 = (char *)(_UNK_00b2ce08 + 0xb2cbec);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2ce0c + 0xb2cc00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2ce10 + 0xb2cc0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2ce14 + 0xb2cc18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2ce18 + 0xb2cc24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2ce1c + 0xb2cc30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2ce20 + 0xb2cc3c));
    *pcVar2 = '\x01';
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(_UNK_00b2ce24 + 0xb2cc58);
  uVar3 = *(undefined4 *)(param_1 + 0x80);
  uStack_30 = 0;
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 0x13c);
    if (piVar4 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar4 + 0x240))(piVar4,uVar3,*(undefined4 *)(*piVar4 + 0x244));
  }
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    piVar6 = *(int **)(param_1 + 0x84);
    uVar3 = *(undefined4 *)(param_1 + 0x138);
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar6 + 0x240))(piVar6,uVar3,*(undefined4 *)(*piVar6 + 0x244));
  }
  iVar1 = *(int *)(param_1 + 0x1e0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_System_Collections_Generic_Dictionary_object__ValueTuple_object__object__object____get_Keys
                    (iVar1,**(undefined4 **)(_UNK_00b2ce28 + 0xb2cd2c));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_Dictionary_KeyCollection_object__ValueTuple_object__object__object____GetEnumerator
            (&uStack_30,iVar1,**(undefined4 **)(_UNK_00b2ce2c + 0xb2cd54));
  puVar5 = *(undefined4 **)(_UNK_00b2ce30 + 0xb2cd74);
  while (iVar1 = il2cpp_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__ValueTuple_object__object__object____MoveNext
                           (&uStack_30,*puVar5), iVar1 != 0) {
    il2cpp_PhotoModeCamera__RefreshSliderLabel(param_1,uStack_24);
  }
  il2cpp_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_object__ValueTuple_object__object__object____Dispose
            (&uStack_30,**(undefined4 **)(_UNK_00b2ce34 + 0xb2cda0));
  return;
}


