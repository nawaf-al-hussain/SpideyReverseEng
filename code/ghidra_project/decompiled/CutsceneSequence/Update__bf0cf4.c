// CutsceneSequence::Update
// ELF VA: 0xbf0cf4  (Ghidra address 0xc00cf4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__Update(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  pcVar4 = (char *)(_UNK_00c00f44 + 0xc00d14);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00f48 + 0xc00d28));
    *pcVar4 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00c00f4c + 0xc00d40);
  puVar5 = (undefined4 *)(param_1 + 0x60);
  uVar6 = *puVar5;
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar3 != 0) {
    uVar6 = il2cpp_UnityEngine_Camera__get_main(0);
    *puVar5 = uVar6;
    thunk_FUN_00a42ab8(puVar5,uVar6);
  }
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x4c);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_localScale(&uStack_40,iVar3,0);
    if (5.0 < fStack_38) {
      iVar7 = *(int *)(param_1 + 0x4c);
      iVar3 = *(int *)(param_1 + 0x60);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localScale(&uStack_40,iVar7,0);
      fVar2 = fStack_38;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Camera__set_fieldOfView(iVar3,fVar2,0);
    }
  }
  uVar6 = *(undefined4 *)(param_1 + 0x44);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
    iVar7 = *(int *)(param_1 + 0x68);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_40,iVar7,0);
    fVar2 = fStack_38;
    uVar1 = uStack_3c;
    uVar6 = uStack_40;
    iVar7 = *(int *)(param_1 + 0x68);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_40,iVar7,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetPositionAndRotation
              (iVar3,uVar6,uVar1,fVar2,uStack_40,uStack_3c,fStack_38,uStack_34,0);
  }
  return;
}


