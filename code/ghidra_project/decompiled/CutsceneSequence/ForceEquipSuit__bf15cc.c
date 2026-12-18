// CutsceneSequence::ForceEquipSuit
// ELF VA: 0xbf15cc  (Ghidra address 0xc015cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__ForceEquipSuit(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iStack_2c;
  undefined4 auStack_28 [4];
  
  pcVar11 = (char *)(_UNK_00c01650 + 0xc015e0);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01654 + 0xc015f4));
    *pcVar11 = '\x01';
  }
  iVar12 = **(int **)(**(int **)(_UNK_00c01658 + 0xc01608) + 0x5c);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(iVar12 + 0xf8);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(iVar12 + 0x28);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SuitEquip__SetEquipedSuitIndex(param_2,param_2,0);
  iVar6 = il2cpp_SuitEquip__get_SuitHolder();
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x14);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar6 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar6 = *(int *)(iVar6 + param_2 * 4 + 0x10);
  pcVar11 = (char *)(_UNK_00c8b090 + 0xc8a3d0);
  if (*pcVar11 == '\0') {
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
    *pcVar11 = '\x01';
  }
  piVar13 = *(int **)(_UNK_00c8b0bc + 0xc8a468);
  auStack_28[0] = 0;
  iStack_2c = 0;
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar6,0,0);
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
    iVar12 = **(int **)(_UNK_02627a38 + 0x2627954);
    if (*(int *)(iVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar13 = *(int **)(*(int *)(iVar12 + 0x5c) + 4);
    if (piVar13 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar12 = *piVar13;
    uVar9 = (uint)*(ushort *)(iVar12 + 0xb6);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(int *)(iVar12 + 0x58) + 4);
      do {
        if (piVar10[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
          puVar7 = (undefined4 *)(iVar12 + *piVar10 * 8 + 0xd8);
          goto LAB_02627a10;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 2;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined4 *)FUN_00a7b0a8(piVar13,**(int **)(_UNK_02627a44 + 0x26279c8),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(piVar13,0,uVar2,puVar7[1]);
    return;
  }
  if (*(char *)(iVar12 + 0x26) == '\0') {
    il2cpp_SuitEquip__CacheBones(iVar12);
  }
  piVar10 = (int *)(iVar12 + 0x1c);
  iVar1 = *piVar10;
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar10;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar2,0);
  }
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar12 + 0x14);
  uVar2 = *(undefined4 *)(iVar6 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar2,uVar3,**(undefined4 **)(_UNK_00c8b0c8 + 0xc8a5c4));
  *piVar10 = iVar1;
  thunk_FUN_00a42ab8(piVar10,iVar1);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar11 = (char *)(_UNK_00c8b0cc + 0xc8a608);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0d0 + 0xc8a61c));
    *pcVar11 = '\x01';
  }
  puVar7 = *(undefined4 **)(**(int **)(_UNK_00c8b0d4 + 0xc8a634) + 0x5c);
  uVar2 = *puVar7;
  uVar3 = puVar7[1];
  uVar14 = puVar7[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar2,uVar3,uVar14,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar11 = (char *)(_UNK_00c8b0d8 + 0xc8a68c);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0dc + 0xc8a6a0));
    *pcVar11 = '\x01';
  }
  puVar7 = *(undefined4 **)(**(int **)(_UNK_00c8b0e0 + 0xc8a6b8) + 0x5c);
  uVar15 = *puVar7;
  uVar2 = puVar7[3];
  uVar3 = puVar7[1];
  uVar14 = puVar7[2];
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localRotation(iVar1,uVar15,uVar3,uVar14,uVar2,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  pcVar11 = (char *)(_UNK_00c8b0e4 + 0xc8a71c);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b0e8 + 0xc8a730));
    *pcVar11 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00c8b0ec + 0xc8a748) + 0x5c);
  uVar2 = *(undefined4 *)(iVar4 + 0xc);
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  uVar14 = *(undefined4 *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_localScale(iVar1,uVar2,uVar3,uVar14,0);
  iVar1 = *piVar10;
  uVar2 = *(undefined4 *)(iVar6 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar1,uVar2,0);
  iVar1 = *(int *)(iVar6 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = 0;
  iVar1 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar13 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00c8b0f0 + 0xc8a7e0),
                                      *(undefined4 *)(iVar1 + 0xc));
  piVar5 = piVar13 + 4;
  while( true ) {
    if (piVar13 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar13[3] <= (int)uVar9) break;
    iVar4 = *(int *)(iVar6 + 0xc);
    iVar1 = *(int *)(iVar12 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar4,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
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
         (iVar4 = thunk_FUN_00a7e138(iStack_2c,*(undefined4 *)(*piVar13 + 0x20)), iVar4 == 0)) {
        uVar2 = thunk_FUN_00a86108();
        FUN_00a41360(uVar2,0);
      }
      if ((uint)piVar13[3] <= uVar9) {
        thunk_FUN_00a84e94();
      }
      *piVar5 = iVar1;
      thunk_FUN_00a42ab8(piVar5,iVar1);
    }
    piVar5 = piVar5 + 1;
    uVar9 = uVar9 + 1;
  }
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_bones(iVar1,piVar13,0);
  iVar1 = *(int *)(iVar6 + 0xc);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_rootBone(iVar1,0);
  piVar13 = *(int **)(_UNK_00c8b0f8 + 0xc8a950);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar6 + 0xc);
    iVar1 = *(int *)(iVar12 + 0x18);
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
                      (iVar1,uVar2,auStack_28,**(undefined4 **)(_UNK_00c8b0fc + 0xc8a9d8));
    uVar2 = auStack_28[0];
    if (iVar1 != 0) {
      iVar1 = *piVar10;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_SkinnedMeshRenderer__set_rootBone(iVar1,uVar2,0);
    }
  }
  iVar4 = *(int *)(iVar12 + 0x14);
  iVar1 = *(int *)(iVar12 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_shadowCastingMode(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_shadowCastingMode(iVar1,uVar2,0);
  iVar4 = *(int *)(iVar12 + 0x14);
  iVar1 = *(int *)(iVar12 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_Renderer__get_receiveShadows(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_receiveShadows(iVar1,uVar2,0);
  iVar4 = *(int *)(iVar12 + 0x14);
  iVar1 = *(int *)(iVar12 + 0x1c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_quality(iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_quality(iVar1,uVar2,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_SkinnedMeshRenderer__set_updateWhenOffscreen(iVar1,1,0);
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  iVar4 = *(int *)(iVar12 + 0x14);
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
  iVar1 = *(int *)(iVar12 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
  if (*(int *)(iVar6 + 0x20) < 0) {
LAB_00c8abf8:
    uVar2 = *(undefined4 *)(iVar12 + 0x30);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar12 + 0x30);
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
    uVar2 = *(undefined4 *)(iVar12 + 0x30);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8abf8;
    iVar1 = *(int *)(iVar12 + 0x30);
    uVar2 = *(undefined4 *)(iVar6 + 0x20);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(iVar12 + 0x30);
      iVar4 = *(int *)(iVar12 + 0x1c);
      uRam00000024 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar10;
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x20);
    *piVar5 = iVar4;
LAB_00c8ac78:
    thunk_FUN_00a42ab8(piVar5,iVar4);
  }
  if (*(int *)(iVar6 + 0x24) < 0) {
LAB_00c8acd4:
    uVar2 = *(undefined4 *)(iVar12 + 0x34);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    iVar1 = 0;
    if (iVar4 == 0) goto LAB_00c8ad58;
    iVar1 = *(int *)(iVar12 + 0x34);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = 0;
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar12 + 0x34);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar1 == 0) goto LAB_00c8acd4;
    iVar1 = *(int *)(iVar12 + 0x34);
    uVar2 = *(undefined4 *)(iVar6 + 0x24);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      iVar1 = *(int *)(iVar12 + 0x34);
      iVar4 = *(int *)(iVar12 + 0x1c);
      uRam00000014 = uVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
        iVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar10;
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
    }
    piVar5 = (int *)(iVar1 + 0x10);
    *piVar5 = iVar4;
  }
  iVar1 = thunk_FUN_00a42ab8(piVar5,iVar4);
LAB_00c8ad58:
  iVar4 = *(int *)(iVar12 + 0x38);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar1 != 0) {
    uVar9 = 0;
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= (int)uVar9) break;
      iVar1 = *(int *)(iVar12 + 0x38);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      uVar2 = *(undefined4 *)(iVar6 + 0x40);
      iVar1 = *(int *)(iVar1 + uVar9 * 4 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitPropOffsetter__ApplyPose(iVar1,uVar2);
      iVar4 = *(int *)(iVar12 + 0x38);
      uVar9 = uVar9 + 1;
    }
  }
  iVar1 = *(int *)(iVar12 + 0x3c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (0 < *(int *)(iVar1 + 0xc)) {
    iVar1 = 0;
    puVar7 = *(undefined4 **)(_UNK_00c8b100 + 0xc8ad98);
    while( true ) {
      iVar4 = *(int *)(iVar12 + 0x3c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar4 + 0xc) <= iVar1) break;
      iVar4 = *(int *)(iVar12 + 0x3c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar1,*puVar7);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar2,0);
      iVar1 = iVar1 + 1;
    }
  }
  iVar1 = *(int *)(iVar12 + 0x3c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar1 + 0xc);
  iVar4 = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  if (0 < iVar8) {
    iVar4 = il2cpp_System_Array__Clear(*(undefined4 *)(iVar1 + 8),0,iVar8,0);
  }
  if (iVar6 == 0) {
    iVar4 = thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar6 + 0x10);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar4 != 0) {
    uVar9 = 0;
    while( true ) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0xc) <= (int)uVar9) break;
      iVar1 = *(int *)(iVar6 + 0x10);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar1 + 0xc) <= uVar9) {
        thunk_FUN_00a84e94();
      }
      il2cpp_SuitEquip__SuitAttach(iVar12,*(undefined4 *)(iVar1 + uVar9 * 4 + 0x10));
      iVar1 = *(int *)(iVar6 + 0x10);
      uVar9 = uVar9 + 1;
    }
  }
  il2cpp_SuitEquip__DisableAbility(iVar12);
  uVar2 = *(undefined4 *)(iVar12 + 0x20);
  if (*(int *)(*piVar13 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar6 != 0) {
    iVar6 = *piVar10;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = 0;
    piVar5 = (int *)il2cpp_UnityEngine_Renderer__get_sharedMaterials(iVar6,0);
    puVar7 = *(undefined4 **)(_UNK_00c8b104 + 0xc8aec0);
    piVar13 = piVar5 + 4;
    while( true ) {
      if (piVar5 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (piVar5[3] <= (int)uVar9) break;
      uVar2 = *(undefined4 *)(iVar12 + 0x20);
      iVar6 = thunk_FUN_00a7e24c(*puVar7);
      il2cpp_UnityEngine_Material___ctor(iVar6,uVar2,0);
      if ((uint)piVar5[3] <= uVar9) {
        thunk_FUN_00a84e94();
      }
      iVar1 = *piVar13;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Material__get_mainTexture(iVar1,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_Material__set_mainTexture(0,uVar2,0);
      }
      else {
        il2cpp_UnityEngine_Material__set_mainTexture(iVar6,uVar2,0);
        iVar1 = thunk_FUN_00a7e138(iVar6,*(undefined4 *)(*piVar5 + 0x20));
        if (iVar1 == 0) {
          uVar2 = thunk_FUN_00a86108();
          FUN_00a41360(uVar2,0);
        }
      }
      if ((uint)piVar5[3] <= uVar9) {
        thunk_FUN_00a84e94();
      }
      *piVar13 = iVar6;
      thunk_FUN_00a42ab8(piVar13,iVar6);
      uVar9 = uVar9 + 1;
      piVar13 = piVar13 + 1;
    }
    iVar12 = *piVar10;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Renderer__set_sharedMaterials(iVar12,piVar5,0);
  }
  return;
}


