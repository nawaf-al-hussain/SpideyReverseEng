// DamageProp::OnDamage
// ELF VA: 0xb3f974  (Ghidra address 0xb4f974, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_DamageProp__OnDamage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  
  pcVar4 = (char *)(_UNK_00b4fc98 + 0xb4f99c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fc9c + 0xb4f9b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fca0 + 0xb4f9c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fca4 + 0xb4f9cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4fca8 + 0xb4f9d8));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x10);
  iStack_44 = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar5 + 0xc) != 0) {
    iVar5 = *(int *)(param_1 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = 0;
    if (*(int *)(iVar5 + 0xc) != 1) {
      iVar5 = *(int *)(param_1 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_Utilities__RandomInt(param_1 + 0x1c,0,*(int *)(iVar5 + 0xc) + -1,0);
    }
    puVar3 = *(undefined4 **)(_UNK_00b4fcac + 0xb4fa5c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    iVar5 = il2cpp_UnityEngine_Component__GetComponent_object_(param_1,*puVar3);
    iVar6 = *(int *)(param_1 + 0x10);
    uVar8 = *(uint *)(param_1 + 0x1c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    uVar1 = *(undefined4 *)(iVar6 + uVar8 * 4 + 0x10);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_MeshFilter__set_sharedMesh(iVar5,uVar1,0);
  }
  iVar6 = il2cpp_UnityEngine_Component__TryGetComponent_object_
                    (param_1,&iStack_44,**(undefined4 **)(_UNK_00b4fcb0 + 0xb4fac4));
  iVar5 = iStack_44;
  if (iVar6 != 0) {
    fVar2 = (float)il2cpp_UnityEngine_Random__Range(0x43c80000,0x44480000,0);
    uVar1 = il2cpp_UnityEngine_Random__Range(0x3dcccccd,0x3f000000,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Rigidbody__AddExplosionForce
              (iVar5,fVar2 * param_5,param_2,param_3,param_4,0x42480000,uVar1,0);
  }
  il2cpp_DamageProp__PlayImpactSFX(param_1);
  piVar9 = *(int **)(_UNK_00b4fcb4 + 0xb4fb60);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar5 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar5,0);
    pcVar4 = (char *)(_UNK_00b4fcb8 + 0xb4fbd0);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b4fcbc + 0xb4fbec));
      *pcVar4 = '\x01';
    }
    puVar3 = *(undefined4 **)(**(int **)(_UNK_00b4fcc0 + 0xb4fc00) + 0x5c);
    uVar7 = *puVar3;
    uVar10 = puVar3[1];
    uVar11 = puVar3[2];
    uVar12 = puVar3[3];
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Instantiate_object_
              (uVar1,uStack_50,uStack_4c,uStack_48,uVar7,uVar10,uVar11,uVar12,
               **(undefined4 **)(_UNK_00b4fcc4 + 0xb4fc34));
    piVar9 = *(int **)(_UNK_00b4fcc8 + 0xb4fc50);
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
    if (*(int *)(*piVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar1,0);
  }
  return;
}


