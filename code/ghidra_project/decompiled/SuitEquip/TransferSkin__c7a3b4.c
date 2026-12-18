// SuitEquip::TransferSkin
// ELF VA: 0xc7a3b4  (Ghidra address 0xc8a3b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__TransferSkin(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iStack_2c;
  undefined4 uStack_28;
  
  pcVar10 = (char *)(_UNK_00c8b090 + 0xc8a3d0);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b094 + 0xc8a3e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b098 + 0xc8a3f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b09c + 0xc8a3fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0a0 + 0xc8a408));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0a4 + 0xc8a414));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0a8 + 0xc8a420));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0ac + 0xc8a42c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0b0 + 0xc8a438));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0b4 + 0xc8a444));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0b8 + 0xc8a450));
    *pcVar10 = '\x01';
  }
  piVar11 = *(int **)(_UNK_00c8b0bc + 0xc8a468);
  uStack_28 = 0;
  iStack_2c = 0;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar1 != 0) {
    if (*(int *)(**(int **)(_UNK_00c8b0c0 + 0xc8a4a4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar2 = **(undefined4 **)(_UNK_00c8b0c4 + 0xc8a4c4);
    if (*(char *)(_UNK_02627a2c + 0x2627920) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30),0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    if (*(char *)(_UNK_02627a3c + 0x2627970) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40));
      return;
    }
    iVar1 = **(int **)(_UNK_02627a38 + 0x2627954);
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar11 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
    if (piVar11 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *piVar11;
    uVar8 = (uint)*(ushort *)(iVar1 + 0xb6);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(int *)(iVar1 + 0x58) + 4);
      do {
        if (piVar9[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
          puVar6 = (undefined4 *)(iVar1 + *piVar9 * 8 + 0xd8);
          goto LAB_02627a10;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 2;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined4 *)FUN_00a7b0a8(piVar11,**(int **)(_UNK_02627a44 + 0x26279c8),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(piVar11,0,uVar2,puVar6[1]);
    return;
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    il2cpp_SuitEquip__CacheBones(param_1);
  }
  piVar9 = (int *)(param_1 + 0x1c);
  iVar1 = *piVar9;
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar2,0);
  }
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar3,**(undefined4 **)(_UNK_00c8b0c8 + 0xc8a5c4));
  *piVar9 = iVar1;
  thunk_FUN_00a42ab8(piVar9,iVar1);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar10 = (char *)(_UNK_00c8b0cc + 0xc8a608);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0d0 + 0xc8a61c));
    *pcVar10 = '\x01';
  }
  puVar6 = *(undefined4 **)(**(int **)(_UNK_00c8b0d4 + 0xc8a634) + 0x5c);
  uVar2 = *puVar6;
  uVar3 = puVar6[1];
  uVar12 = puVar6[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar2,uVar3,uVar12,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar10 = (char *)(_UNK_00c8b0d8 + 0xc8a68c);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0dc + 0xc8a6a0));
    *pcVar10 = '\x01';
  }
  puVar6 = *(undefined4 **)(**(int **)(_UNK_00c8b0e0 + 0xc8a6b8) + 0x5c);
  uVar13 = *puVar6;
  uVar2 = puVar6[3];
  uVar3 = puVar6[1];
  uVar12 = puVar6[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localRotation(iVar1,uVar13,uVar3,uVar12,uVar2,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar10 = (char *)(_UNK_00c8b0e4 + 0xc8a71c);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0e8 + 0xc8a730));
    *pcVar10 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00c8b0ec + 0xc8a748) + 0x5c);
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  uVar12 = *(undefined4 *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar1,uVar2,uVar3,uVar12,0);
  iVar1 = *piVar9;
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar1,uVar2,0);
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar8 = 0;
  iVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar11 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8b0f0 + 0xc8a7e0),
                                      *(undefined4 *)(iVar1 + 0xc));
  piVar5 = piVar11 + 4;
  while( true ) {
    if (piVar11 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar11[3] <= (int)uVar8) break;
    iVar4 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar8 * 4 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar1,uVar2,&iStack_2c,**(undefined4 **)(_UNK_00c8b0f4 + 0xc8a890));
    iVar1 = iStack_2c;
    if (iVar4 != 0) {
      if ((iStack_2c != 0) &&
         (iVar4 = thunk_FUN_00a7e138(iStack_2c,*(undefined4 *)(*piVar11 + 0x20)), iVar4 == 0)) {
        uVar2 = thunk_FUN_00a86108();
        FUN_00a41360(uVar2,0);
      }
      if ((uint)piVar11[3] <= uVar8) {
        thunk_FUN_00a84e94();
      }
      *piVar5 = iVar1;
      thunk_FUN_00a42ab8(piVar5,iVar1);
    }
    piVar5 = piVar5 + 1;
    uVar8 = uVar8 + 1;
  }
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_bones(iVar1,piVar11,0);
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar1,0);
  piVar11 = *(int **)(_UNK_00c8b0f8 + 0xc8a950);
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Object__get_name(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar1,uVar2,&uStack_28,**(undefined4 **)(_UNK_00c8b0fc + 0xc8a9d8));
    uVar2 = uStack_28;
    if (iVar1 != 0) {
      iVar1 = *piVar9;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_SkinnedMeshRenderer__set_rootBone(iVar1,uVar2,0);
    }
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_shadowCastingMode(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_shadowCastingMode(iVar1,uVar2,0);
  iVar4 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_receiveShadows(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_receiveShadows(iVar1,uVar2,0);
  iVar4 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_quality(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(iVar1,uVar2,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen(iVar1,1,0);
  iVar1 = *piVar9;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_GameObject__get_layer(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__set_layer(iVar1,uVar2,0);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
  if (*(int *)(param_2 + 0x20) < 0) {
LAB_00c8abf8:
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x30);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = 0;
      piVar5 = (int *)(iVar1 + 0x20);
      *piVar5 = 0;
      goto LAB_00c8ac78;
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8abf8;
    iVar1 = *(int *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_2 + 0x20);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(param_1 + 0x30);
      iVar4 = *(int *)(param_1 + 0x1c);
      uRam00000024 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar9;
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x20);
    *piVar5 = iVar4;
LAB_00c8ac78:
    thunk_FUN_00a42ab8(piVar5,iVar4);
  }
  if (*(int *)(param_2 + 0x24) < 0) {
LAB_00c8acd4:
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    iVar1 = 0;
    if (iVar4 == 0) goto LAB_00c8ad58;
    iVar1 = *(int *)(param_1 + 0x34);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = 0;
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8acd4;
    iVar1 = *(int *)(param_1 + 0x34);
    uVar2 = *(undefined4 *)(param_2 + 0x24);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(param_1 + 0x34);
      iVar4 = *(int *)(param_1 + 0x1c);
      uRam00000014 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar9;
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = iVar4;
  }
  iVar1 = thunk_FUN_00a42ab8(piVar5,iVar4);
LAB_00c8ad58:
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar8 = 0;
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= (int)uVar8) break;
      iVar1 = *(int *)(param_1 + 0x38);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      uVar2 = *(undefined4 *)(param_2 + 0x40);
      iVar1 = *(int *)(iVar1 + uVar8 * 4 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitPropOffsetter__ApplyPose(iVar1,uVar2);
      iVar4 = *(int *)(param_1 + 0x38);
      uVar8 = uVar8 + 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar1 + 0xc)) {
    iVar1 = 0;
    puVar6 = *(undefined4 **)(_UNK_00c8b100 + 0xc8ad98);
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x3c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar1) break;
      iVar4 = *(int *)(param_1 + 0x3c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar1,*puVar6);
      if (*(int *)(*piVar11 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      iVar1 = iVar1 + 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar1 + 0xc);
  iVar4 = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  if (0 < iVar7) {
    iVar4 = il2cpp_System_Array__Clear(*(undefined4 *)(iVar1 + 8),0,iVar7,0);
  }
  if (param_2 == 0) {
    iVar4 = thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar4 != 0) {
    uVar8 = 0;
    while( true ) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= (int)uVar8) break;
      iVar1 = *(int *)(param_2 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar8) {
        thunk_FUN_00a84e94();
      }
      il2cpp_SuitEquip__SuitAttach(param_1,*(undefined4 *)(iVar1 + uVar8 * 4 + 0x10));
      iVar1 = *(int *)(param_2 + 0x10);
      uVar8 = uVar8 + 1;
    }
  }
  il2cpp_SuitEquip__DisableAbility(param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  if (*(int *)(*piVar11 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 0;
    piVar5 = (int *)il2cpp_UnityEngine_Renderer__get_sharedMaterials(iVar1,0);
    puVar6 = *(undefined4 **)(_UNK_00c8b104 + 0xc8aec0);
    piVar11 = piVar5 + 4;
    while( true ) {
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (piVar5[3] <= (int)uVar8) break;
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      iVar1 = thunk_FUN_00a7e24c(*puVar6);
      il2cpp_UnityEngine_Material___ctor(iVar1,uVar2,0);
      if ((uint)piVar5[3] <= uVar8) {
        thunk_FUN_00a84e94();
      }
      iVar4 = *piVar11;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Material__get_mainTexture(iVar4,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Material__set_mainTexture(0,uVar2,0);
      }
      else {
        il2cpp_UnityEngine_Material__set_mainTexture(iVar1,uVar2,0);
        iVar4 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar5 + 0x20));
        if (iVar4 == 0) {
          uVar2 = thunk_FUN_00a86108();
          FUN_00a41360(uVar2,0);
        }
      }
      if ((uint)piVar5[3] <= uVar8) {
        thunk_FUN_00a84e94();
      }
      *piVar11 = iVar1;
      thunk_FUN_00a42ab8(piVar11,iVar1);
      uVar8 = uVar8 + 1;
      piVar11 = piVar11 + 1;
    }
    iVar1 = *piVar9;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar1,piVar5,0);
  }
  return;
}


