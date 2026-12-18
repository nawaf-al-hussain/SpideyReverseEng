// SuitEquip::TransferAccessory
// ELF VA: 0xc7b89c  (Ghidra address 0xc8b89c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__TransferAccessory(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iStack_2c;
  undefined4 uStack_28;
  
  pcVar5 = (char *)(_UNK_00c8bf78 + 0xc8b8bc);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf7c + 0xc8b8d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf80 + 0xc8b8dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf84 + 0xc8b8e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf88 + 0xc8b8f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf8c + 0xc8b900));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8bf90 + 0xc8b90c));
    *pcVar5 = '\x01';
  }
  uStack_28 = 0;
  iStack_2c = 0;
  uVar1 = il2cpp_Utilities__GetTextureFromPath(param_3,1,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(param_1 + 0x1c);
  uVar6 = *(undefined4 *)(param_2 + 0x14);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  if (*(int *)(**(int **)(_UNK_00c8bf94 + 0xc8b970) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar6,uVar2,**(undefined4 **)(_UNK_00c8bf98 + 0xc8b990));
  iVar7 = *(int *)(param_2 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar7,0);
  iVar7 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar6,**(undefined4 **)(_UNK_00c8bf9c + 0xc8b9c4));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Material__set_mainTexture(iVar7,uVar1,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Renderer__set_sharedMaterial(0,iVar7,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Renderer__set_sharedMaterial(iVar9,iVar7,0);
  }
  uVar10 = 0;
  iVar7 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar9,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8bfa0 + 0xc8ba4c),
                                     *(undefined4 *)(iVar7 + 0xc));
  piVar4 = piVar3 + 4;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar3[3] <= (int)uVar10) break;
    iVar7 = *(int *)(param_2 + 0x14);
    iVar8 = *(int *)(param_1 + 0x18);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar10) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Object__get_name(iVar7,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar8,uVar1,&iStack_2c,**(undefined4 **)(_UNK_00c8bfa4 + 0xc8bafc));
    iVar7 = iStack_2c;
    if (iVar8 != 0) {
      if ((iStack_2c != 0) &&
         (iVar8 = thunk_FUN_00a7e138(iStack_2c,*(undefined4 *)(*piVar3 + 0x20)), iVar8 == 0)) {
        uVar1 = thunk_FUN_00a86108();
        FUN_00a41360(uVar1,0);
      }
      if ((uint)piVar3[3] <= uVar10) {
        thunk_FUN_00a84e94();
      }
      *piVar4 = iVar7;
      thunk_FUN_00a42ab8(piVar4,iVar7);
    }
    piVar4 = piVar4 + 1;
    uVar10 = uVar10 + 1;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_bones(iVar9,piVar3,0);
  iVar7 = *(int *)(param_2 + 0x14);
  piVar3 = *(int **)(_UNK_00c8bfa8 + 0xc8bb9c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar7,0);
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar7 != 0) {
    iVar8 = *(int *)(param_2 + 0x14);
    iVar7 = *(int *)(param_1 + 0x18);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar8,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar1 = il2cpp_UnityEngine_Object__get_name(iVar8,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar7,uVar1,&uStack_28,**(undefined4 **)(_UNK_00c8bfac + 0xc8bc3c));
    uVar1 = uStack_28;
    if (iVar7 != 0) {
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_SkinnedMeshRenderer__set_rootBone(iVar9,uVar1,0);
    }
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar9,0);
  iVar8 = *(int *)(param_1 + 0x14);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_GameObject__get_layer(iVar8,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__set_layer(iVar7,uVar1,0);
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Renderer__get_shadowCastingMode(iVar7,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_shadowCastingMode(iVar9,uVar1,0);
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Renderer__get_receiveShadows(iVar7,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_receiveShadows(iVar9,uVar1,0);
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_quality(iVar7,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(0,uVar1,0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(iVar9,uVar1,0);
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen(iVar9,1,0);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar7 != 0) {
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = 0;
    piVar4 = (int *)il2cpp_UnityEngine_Renderer__get_sharedMaterials(iVar9,0);
    puVar11 = *(undefined4 **)(_UNK_00c8bfb0 + 0xc8be1c);
    piVar3 = piVar4 + 4;
    while( true ) {
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (piVar4[3] <= (int)uVar10) break;
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      iVar7 = thunk_FUN_00a7e24c(*puVar11);
      il2cpp_UnityEngine_Material___ctor(iVar7,uVar1,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        iVar8 = il2cpp_UnityEngine_Material__get_renderQueue(0,0);
        thunk_FUN_00a84e44();
      }
      else {
        iVar8 = il2cpp_UnityEngine_Material__get_renderQueue(iVar7,0);
      }
      il2cpp_UnityEngine_Material__set_renderQueue(iVar7,iVar8 + -1,0);
      if ((uint)piVar4[3] <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *piVar3;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar1 = il2cpp_UnityEngine_Material__get_mainTexture(iVar8,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Material__set_mainTexture(0,uVar1,0);
      }
      else {
        il2cpp_UnityEngine_Material__set_mainTexture(iVar7,uVar1,0);
        iVar8 = thunk_FUN_00a7e138(iVar7,*(undefined4 *)(*piVar4 + 0x20));
        if (iVar8 == 0) {
          uVar1 = thunk_FUN_00a86108();
          FUN_00a41360(uVar1,0);
        }
      }
      if ((uint)piVar4[3] <= uVar10) {
        thunk_FUN_00a84e94();
      }
      *piVar3 = iVar7;
      thunk_FUN_00a42ab8(piVar3,iVar7);
      uVar10 = uVar10 + 1;
      piVar3 = piVar3 + 1;
    }
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar9,piVar4,0);
  }
  il2cpp_SuitEquip__FixAccessory(param_1,param_2);
  return;
}


