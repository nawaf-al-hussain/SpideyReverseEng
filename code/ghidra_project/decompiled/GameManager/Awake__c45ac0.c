// GameManager::Awake
// ELF VA: 0xc45ac0  (Ghidra address 0xc55ac0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__Awake(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  pcVar5 = (char *)(_UNK_00c5625c + 0xc55ad8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56260 + 0xc55aec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56264 + 0xc55af8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56268 + 0xc55b04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5626c + 0xc55b10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56270 + 0xc55b1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56274 + 0xc55b28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56278 + 0xc55b34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5627c + 0xc55b40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56280 + 0xc55b4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56284 + 0xc55b58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56288 + 0xc55b64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5628c + 0xc55b70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56290 + 0xc55b7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56294 + 0xc55b88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56298 + 0xc55b94));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5629c + 0xc55ba0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562a0 + 0xc55bac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562a4 + 0xc55bb8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562a8 + 0xc55bc4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562ac + 0xc55bd0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562b0 + 0xc55bdc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562b4 + 0xc55be8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562b8 + 0xc55bf4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562bc + 0xc55c00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562c0 + 0xc55c0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562c4 + 0xc55c18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562c8 + 0xc55c24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c562cc + 0xc55c30));
    *pcVar5 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c562d0 + 0xc55c48);
  piVar12 = *(int **)(_UNK_00c562d4 + 0xc55c54);
  puVar4 = *(undefined4 **)(*piVar9 + 0x5c);
  *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
  iVar2 = *piVar12;
  uVar6 = *puVar4;
  *(undefined4 *)(param_1 + 0x13c) = 0x3f800000;
  iVar2 = *(int *)(iVar2 + 0x74);
  *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
  if (iVar2 == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar2 != 0) {
    uVar6 = **(undefined4 **)(*piVar9 + 0x5c);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar6,0);
  }
  **(int **)(*piVar9 + 0x5c) = param_1;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar9 + 0x5c),param_1);
  il2cpp_UnityEngine_Resources__UnloadUnusedAssets(0);
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c562d8 + 0xc55cec));
  il2cpp_UnityEngine_GameObject___ctor(iVar2,**(undefined4 **)(_UNK_00c562dc + 0xc55d04),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_UnityEngine_GameObject__get_transform(iVar2,0);
  puVar4 = (undefined4 *)(param_1 + 0x114);
  *puVar4 = uVar6;
  thunk_FUN_00a42ab8(puVar4,uVar6);
  uVar11 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xb0);
  puVar14 = *(undefined4 **)(_UNK_00c562e0 + 0xc55d4c);
  uVar6 = thunk_FUN_00a7e24c(*puVar14);
  puVar15 = *(undefined4 **)(_UNK_00c562e4 + 0xc55d6c);
  il2cpp_ObjectPool_object____ctor(uVar6,uVar10,5,uVar11,*puVar15);
  *(undefined4 *)(param_1 + 0xcc) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xcc),uVar6);
  uVar11 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xb4);
  uVar6 = thunk_FUN_00a7e24c(*puVar14);
  il2cpp_ObjectPool_object____ctor(uVar6,uVar10,5,uVar11,*puVar15);
  *(undefined4 *)(param_1 + 0xd0) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd0),uVar6);
  uVar11 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xb8);
  uVar6 = thunk_FUN_00a7e24c(*puVar14);
  il2cpp_ObjectPool_object____ctor(uVar6,uVar10,3,uVar11,*puVar15);
  *(undefined4 *)(param_1 + 0xd4) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd4),uVar6);
  uVar6 = *puVar4;
  uVar10 = *(undefined4 *)(param_1 + 0xc0);
  if (*(int *)(*piVar12 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  puVar14 = *(undefined4 **)(_UNK_00c562e8 + 0xc55e3c);
  uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_(uVar10,uVar6,*puVar14);
  *(undefined4 *)(param_1 + 0xc0) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xc0),uVar6);
  puVar4 = (undefined4 *)(param_1 + 0xc4);
  uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (*puVar4,*(undefined4 *)(param_1 + 0x114),*puVar14);
  *puVar4 = uVar6;
  thunk_FUN_00a42ab8(puVar4,uVar6);
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c562ec + 0xc55e80));
  piVar9 = (int *)(param_1 + 0xdc);
  *piVar9 = iVar2;
  thunk_FUN_00a42ab8(piVar9,iVar2);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_ignoreListenerPause(iVar2,1,0);
  iVar2 = il2cpp_Fuser__get_Current(0);
  piVar9 = (int *)(param_1 + 0x108);
  *piVar9 = iVar2;
  thunk_FUN_00a42ab8(piVar9,iVar2);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar13 = *(int **)(_UNK_00c562f0 + 0xc55ef4);
  piVar7 = (int *)(iVar2 + 0x68);
  iVar2 = *piVar7;
  uVar6 = thunk_FUN_00a7e24c(*piVar13);
  piVar9 = (int *)0x0;
  il2cpp_System_Action___ctor(uVar6,param_1,**(undefined4 **)(_UNK_00c562f4 + 0xc55f18),0);
  piVar12 = (int *)il2cpp_System_Delegate__Combine(iVar2,uVar6,0);
  if (piVar12 == (int *)0x0) {
    *piVar7 = 0;
  }
  else {
    iVar2 = *piVar13;
    if (*piVar12 == iVar2) {
      piVar9 = piVar12;
    }
    else {
      FUN_00a41868(piVar12);
      iVar2 = *piVar13;
      piVar9 = (int *)0x0;
    }
    *piVar7 = (int)piVar9;
    if (*piVar12 == iVar2) {
      piVar9 = piVar12;
    }
    else {
      FUN_00a41868(piVar12);
      piVar9 = (int *)0x0;
    }
  }
  thunk_FUN_00a42ab8(piVar7,piVar9);
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c562f8 + 0xc55fa8));
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c562fc + 0xc55fc8));
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  thunk_FUN_00a42ab8();
  iVar2 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56300 + 0xc55fe8));
  piVar9 = (int *)(param_1 + 0xf8);
  *piVar9 = iVar2;
  thunk_FUN_00a42ab8(piVar9,iVar2);
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (iVar2,**(undefined4 **)(_UNK_00c56304 + 0xc5601c));
  *(undefined4 *)(param_1 + 0xfc) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56308 + 0xc56040));
  *(undefined4 *)(param_1 + 0x100) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5630c + 0xc56060));
  *(undefined4 *)(param_1 + 0x104) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56310 + 0xc56080));
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56314 + 0xc560a0));
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56318 + 0xc560c0));
  *(undefined4 *)(param_1 + 0x20) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5631c + 0xc560e0));
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56320 + 0xc56100));
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56324 + 0xc56120));
  *(undefined4 *)(param_1 + 0x28) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c56328 + 0xc56140));
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5632c + 0xc56160));
  *(undefined4 *)(param_1 + 0x34) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (1,**(undefined4 **)(_UNK_00c56330 + 0xc56180));
  *(undefined4 *)(param_1 + 0x38) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_UnityEngine_Camera__get_main(0);
  *(undefined4 *)(param_1 + 0xf4) = uVar6;
  thunk_FUN_00a42ab8();
  uVar11 = *(undefined4 *)(param_1 + 0x90);
  uVar6 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  uVar10 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c56334 + 0xc561d0));
  il2cpp_ObjectPool_object____ctor
            (uVar10,uVar11,7,uVar6,**(undefined4 **)(_UNK_00c56338 + 0xc561f0));
  *(undefined4 *)(param_1 + 0x10c) = uVar10;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x10c),uVar10);
  uVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c5633c + 0xc56218));
  *(undefined4 *)(param_1 + 0x118) = uVar6;
  thunk_FUN_00a42ab8();
  uVar6 = il2cpp_GameOptions__GetPopulationDensity(0);
  *(undefined4 *)(param_1 + 0x128) = uVar6;
  uVar6 = il2cpp_GameOptions__GetPopulationVariation(0);
  *(undefined4 *)(param_1 + 300) = uVar6;
  il2cpp_GameManager__ReloadDifficulty(param_1);
  pcVar5 = (char *)(_UNK_00c56674 + 0xc5642c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56678 + 0xc56440));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5667c + 0xc5644c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56680 + 0xc56458));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56684 + 0xc56464));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56688 + 0xc56470));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5668c + 0xc5647c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56690 + 0xc56488));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56694 + 0xc56494));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56698 + 0xc564a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5669c + 0xc564ac));
    *pcVar5 = '\x01';
  }
  piVar9 = *(int **)(_UNK_00c566a0 + 0xc564c0);
  uVar6 = **(undefined4 **)(*piVar9 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c566a4 + 0xc564cc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar2 != 0) {
    iVar2 = il2cpp_GameManager__CreateMessageBox(param_1);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar2,**(undefined4 **)(_UNK_00c566b0 + 0xc5653c),
               **(undefined4 **)(_UNK_00c566ac + 0xc56530),
               **(undefined4 **)(_UNK_00c566a8 + 0xc56524),
               **(undefined4 **)(_UNK_00c566b4 + 0xc56548),0,0);
    piVar9 = *(int **)(_UNK_00c566b8 + 0xc56564);
    iVar3 = *piVar9;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar3 = *piVar9;
    }
    puVar4 = *(undefined4 **)(iVar3 + 0x5c);
    iVar8 = puVar4[1];
    if (iVar8 == 0) {
      if (*(int *)(iVar3 + 0x74) == 0) {
        thunk_FUN_00a98308();
        puVar4 = *(undefined4 **)(*piVar9 + 0x5c);
      }
      uVar6 = *puVar4;
      iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c566bc + 0xc565ac));
      il2cpp_System_Action___ctor(iVar8,uVar6,**(undefined4 **)(_UNK_00c566c0 + 0xc565cc),0);
      piVar9 = (int *)(*(int *)(*piVar9 + 0x5c) + 4);
      *piVar9 = iVar8;
      thunk_FUN_00a42ab8(piVar9,iVar8);
    }
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),iVar8,0);
      return;
    }
    piVar9 = *(int **)(_UNK_00c28570 + 0xc28518);
    iVar3 = *(int *)(iVar2 + 0x30);
    do {
      piVar7 = (int *)il2cpp_System_Delegate__Combine(iVar3,iVar8,0);
      piVar12 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != *piVar9) {
          FUN_00a41868();
          return;
        }
        piVar12 = piVar7;
      }
      iVar1 = FUN_00a7a6f4((int *)(iVar2 + 0x30),piVar12,iVar3);
      bVar16 = iVar1 != iVar3;
      iVar3 = iVar1;
    } while (bVar16);
    return;
  }
  iVar2 = *(int *)(param_1 + 0xf8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00c566c4 + 0xc56628));
  iVar3 = **(int **)(*piVar9 + 0x5c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x1c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0260a25c + 0x260a1ac) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0260a1c0 + _UNK_0260a260));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar8 = *(int *)(iVar2 + 8);
  if (iVar8 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0,0);
  }
  if (*(int *)(**(int **)(_UNK_0260a268 + 0x260a204) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(iVar3 + 8);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0260a26c + 0x260a22c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0260a270 + 0x260a23c);
    *(code **)(_UNK_0260a274 + 0x260a24c) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0260a258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,uVar6);
  return;
}


