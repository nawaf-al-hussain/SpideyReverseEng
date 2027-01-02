// WaterManager::LateUpdate
// ELF VA: 0xc7e6a0  (Ghidra address 0xc8e6a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WaterManager) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_WaterManager__LateUpdate(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar6 = (char *)(_UNK_00c8e870 + 0xc8e6b8 /* -> 0x02c1f34d */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e874 + 0xc8e6cc /* -> 0x02b1e2b8: MethodInfo Method$UnityEngine.Object.FindObjectOfType<FuserController>() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e878 + 0xc8e6d8 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */));
    *pcVar6 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c8e87c + 0xc8e6f0 /* -> 0x02b1d1a8: UnityEngine.Object_TypeInfo (UnityEngine_Object_c*) */);
  piVar7 = (int *)(param_1 + 0x30);
  iVar8 = *piVar7;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 0x30);
    iVar10 = *(int *)(param_1 + 0x18);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x84);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_30,iVar8,0);
    il2cpp_WaterManager__ParticleY(&uStack_30,param_1,uStack_30,uStack_2c,uStack_28);
    uVar4 = uStack_28;
    uVar3 = uStack_2c;
    uVar2 = uStack_30;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WaterParticle__UpdatePosition(iVar10,uVar2,uVar3,uVar4,0);
    iVar8 = *(int *)(param_1 + 0x18);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
    iVar10 = *piVar7;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar10,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&uStack_30,iVar10,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar8,uStack_30,uStack_2c,uStack_28,uStack_24,0);
    return;
  }
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__FindObjectOfType_object_
                    (**(undefined4 **)(_UNK_00c8e880 + 0xc8e73c /* -> 0x02b1e2b8: MethodInfo Method$UnityEngine.Object.FindObjectOfType<FuserController>() */));
  *piVar7 = iVar8;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) != 0) {
    puVar5 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ + ((uint)piVar7 >> 0x11) * 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = *puVar5 | 1 << ((uint)((int)piVar7 * 0x8000) >> 0x1b);
    return;
  }
  return;
}


