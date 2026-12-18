// GameManager::Create_GroundImpact
// ELF VA: 0xc47aa4  (Ghidra address 0xc57aa4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__Create_GroundImpact(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pcVar3 = (char *)(_UNK_00c57de0 + 0xc57ac8);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57de4 + 0xc57ae0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57de8 + 0xc57aec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57dec + 0xc57af8));
    *pcVar3 = '\x01';
  }
  if (param_3 * param_3 + param_2 * param_2 + param_4 * param_4 < _UNK_00c57dd8) {
    iVar4 = *(int *)(param_1 + 0xf8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar5 = *(undefined4 *)(iVar4 + 0x3c);
    if (*(int *)(**(int **)(_UNK_00c57df0 + 0xc57b54) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
    if (iVar4 != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0xf8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x3c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
    iVar1 = il2cpp_UnityEngine_LayerMask__NameToLayer(**(undefined4 **)(_UNK_00c57df4 + 0xc57bec),0)
    ;
    if (iVar4 != iVar1) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0xf8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_44,iVar4,0);
    fVar7 = fStack_3c;
    fVar6 = fStack_40;
    fVar2 = fStack_44;
    iVar4 = *(int *)(param_1 + 0xf8);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Vector3Extensions__SetY
              (&fStack_44,fVar2,fVar6,fVar7,*(float *)(iVar4 + 0x24) + _UNK_00c57ddc,0);
    param_3 = fStack_40;
    param_2 = fStack_44;
    param_4 = fStack_3c;
  }
  uVar5 = *(undefined4 *)(param_1 + 0x88);
  if (*(int *)(**(int **)(_UNK_00c57df8 + 0xc57ca4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar5,**(undefined4 **)(_UNK_00c57dfc + 0xc57cc4));
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_GameObject__get_transform(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar1,param_2,param_3,param_4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_GameObject__get_transform(iVar4,0);
  pcVar3 = (char *)(_UNK_00c57e00 + 0xc57d3c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c57e04 + 0xc57d50));
    *pcVar3 = '\x01';
  }
  iVar1 = *(int *)(**(int **)(_UNK_00c57e08 + 0xc57d74) + 0x5c);
  fVar6 = *(float *)(iVar1 + 0x18);
  fVar7 = *(float *)(iVar1 + 0x1c);
  fVar8 = *(float *)(iVar1 + 0x20);
  fVar2 = (float)il2cpp_UnityEngine_Random__Range(0,0x43b40000,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_eulerAngles(iVar4,fVar6 * fVar2,fVar7 * fVar2,fVar8 * fVar2,0);
  return;
}


