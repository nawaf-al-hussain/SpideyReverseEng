// TranslationManager::CreateLanguageButtons
// ELF VA: 0xb37e90  (Ghidra address 0xb47e90, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__CreateLanguageButtons(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  pcVar5 = (char *)(_UNK_00b48c74 + 0xb47ea8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c78 + 0xb47ebc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c7c + 0xb47ec8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c80 + 0xb47ed4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c84 + 0xb47ee0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c88 + 0xb47eec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c8c + 0xb47ef8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c90 + 0xb47f04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c94 + 0xb47f10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c98 + 0xb47f1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48c9c + 0xb47f28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48ca0 + 0xb47f34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48ca4 + 0xb47f40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48ca8 + 0xb47f4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cac + 0xb47f58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cb0 + 0xb47f64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cb4 + 0xb47f70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cb8 + 0xb47f7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b48cbc + 0xb47f88));
    *pcVar5 = '\x01';
  }
  piVar1 = (int *)(param_1 + 0x48);
  iVar7 = *piVar1;
  if ((iVar7 != 0) && (uVar2 = *(uint *)(iVar7 + 0xc), 0 < (int)uVar2)) {
    uVar12 = 0;
    piVar14 = *(int **)(_UNK_00b48cc0 + 0xb47fc8);
    do {
      if (uVar2 <= uVar12) {
        thunk_FUN_00a84e94();
      }
      uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar12 * 4);
      if (*(int *)(*piVar14 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar6,0);
      uVar2 = *(uint *)(iVar7 + 0xc);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)uVar2);
  }
  iVar7 = *(int *)(param_1 + 0x44);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0xc);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b48cc4 + 0xb48038),*(int *)(iVar7 + 0xc) + 2);
  *(undefined4 *)(param_1 + 0x48) = uVar6;
  thunk_FUN_00a42ab8(piVar1,uVar6);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar13 = *(undefined4 *)(param_1 + 0x28);
  iVar10 = *(int *)(param_1 + 0x48);
  if (*(int *)(**(int **)(_UNK_00b48cc8 + 0xb48064) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar13,uVar6,**(undefined4 **)(_UNK_00b48ccc + 0xb48090));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar10 + 0x10) = uVar6;
  thunk_FUN_00a42ab8((undefined4 *)(iVar10 + 0x10),uVar6);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar10,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00b48cd0 + 0xb4812c);
  il2cpp_UnityEngine_Object__set_name(iVar10,*puVar11,0);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar10,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar14 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar10,**(undefined4 **)(_UNK_00b48cd4 + 0xb481a8));
  if (piVar14 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar14 + 0x2b0))(piVar14,*puVar11,*(undefined4 *)(*piVar14 + 0x2b4));
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar10,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,1,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar14 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                             (iVar10,**(undefined4 **)(_UNK_00b48cd8 + 0xb48250));
  if (piVar14 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar14 + 0x2b0))
            (piVar14,**(undefined4 **)(_UNK_00b48cdc + 0xb48278),*(undefined4 *)(*piVar14 + 0x2b4));
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                     (iVar10,**(undefined4 **)(_UNK_00b48ce0 + 0xb482c4));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar10 + 0xb4);
  uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48ce4 + 0xb482e8));
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar6,param_1,**(undefined4 **)(_UNK_00b48ce8 + 0xb48308),0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar10,uVar6,0);
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar10,1,0);
  if (*(int *)(iVar7 + 0xc) == 0) {
    return;
  }
  if (0 < *(int *)(iVar7 + 0xc)) {
    iVar10 = 0x14;
    uVar2 = 0;
    do {
      iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48cec + 0xb483a0));
      il2cpp_System_Object___ctor(iVar3,0);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      *(int *)(iVar3 + 0xc) = param_1;
      thunk_FUN_00a42ab8((int *)(iVar3 + 0xc),param_1);
      if (*(uint *)(iVar7 + 0xc) <= uVar2) {
        thunk_FUN_00a84e94();
      }
      piVar14 = (int *)(iVar3 + 8);
      *piVar14 = *(int *)(iVar7 + 0x10 + uVar2 * 4);
      thunk_FUN_00a42ab8(piVar14);
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      uVar13 = *(undefined4 *)(param_1 + 0x28);
      iVar8 = *(int *)(param_1 + 0x48);
      if (*(int *)(**(int **)(_UNK_00b48cf0 + 0xb48400) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                        (uVar13,uVar6,**(undefined4 **)(_UNK_00b48cf4 + 0xb4842c));
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar12 = uVar2 + 1;
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      *(undefined4 *)(iVar8 + uVar2 * 4 + 0x14) = uVar6;
      thunk_FUN_00a42ab8(iVar8 + iVar10,uVar6);
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__get_transform(iVar8,0);
      iVar9 = *piVar14;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar9 + 8);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Object__set_name(iVar8,uVar6,0);
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,0,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar4 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                                (iVar8,**(undefined4 **)(_UNK_00b48cf8 + 0xb48560));
      iVar8 = *piVar14;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar8 + 8);
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar6,*(undefined4 *)(*piVar4 + 0x2b4));
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar4 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                                (iVar8,**(undefined4 **)(_UNK_00b48cfc + 0xb48620));
      iVar8 = *piVar14;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar6 = *(undefined4 *)(iVar8 + 0xc);
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar4 + 0x2b0))(piVar4,uVar6,*(undefined4 *)(*piVar4 + 0x2b4));
      iVar8 = *piVar1;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x14);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                        (iVar8,**(undefined4 **)(_UNK_00b48d00 + 0xb486a8));
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0xb4);
      uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48d04 + 0xb486cc));
      il2cpp_UnityEngine_Events_UnityAction___ctor
                (uVar6,iVar3,**(undefined4 **)(_UNK_00b48d08 + 0xb486ec),0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar8,uVar6,0);
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar3 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
      }
      iVar3 = *(int *)(iVar3 + uVar2 * 4 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar3,1,0);
      iVar10 = iVar10 + 4;
      uVar2 = uVar12;
    } while ((int)uVar12 < *(int *)(iVar7 + 0xc));
  }
  iVar7 = *piVar1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar13 = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(**(int **)(_UNK_00b48d0c + 0xb4878c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = iVar7 - 1;
  iVar7 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar13,uVar6,**(undefined4 **)(_UNK_00b48d10 + 0xb487b8));
  iVar10 = *piVar1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar10 + 0xc) <= uVar2) {
    thunk_FUN_00a84e94();
  }
  piVar1 = (int *)(iVar10 + uVar2 * 4 + 0x10);
  *piVar1 = iVar7;
  thunk_FUN_00a42ab8(piVar1,iVar7);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_UnityEngine_Object__set_name(0,**(undefined4 **)(_UNK_00b48d18 + 0xb48838),0);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_UnityEngine_Object__set_name(iVar7,**(undefined4 **)(_UNK_00b48d14 + 0xb48810),0);
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Component__GetComponent_object_
                     (iVar10,**(undefined4 **)(_UNK_00b48d1c + 0xb4888c));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_TMPro_TMP_Text__set_fontSize(iVar10,0x42040000,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Component__GetComponent_object_
                     (iVar10,**(undefined4 **)(_UNK_00b48d20 + 0xb4890c));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_TMPro_TMP_Text__set_enableAutoSizing(iVar10,0,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar10,**(undefined4 **)(_UNK_00b48d24 + 0xb48988));
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))
            (piVar1,**(undefined4 **)(_UNK_00b48d28 + 0xb489b0),*(undefined4 *)(*piVar1 + 0x2b4));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar10,**(undefined4 **)(_UNK_00b48d2c + 0xb48a14));
  piVar14 = *(int **)(_UNK_00b48d30 + 0xb48a2c);
  iVar10 = *piVar14;
  if (*(int *)(iVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar10 = *piVar14;
  }
  puVar11 = *(undefined4 **)(iVar10 + 0x5c);
  uVar16 = *puVar11;
  uVar6 = puVar11[1];
  uVar13 = puVar11[2];
  uVar15 = puVar11[3];
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar16,uVar6,uVar13,uVar15,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__get_transform(iVar7,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,1,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar10,**(undefined4 **)(_UNK_00b48d34 + 0xb48ad4));
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x2b0))
            (piVar1,**(undefined4 **)(_UNK_00b48d38 + 0xb48afc),*(undefined4 *)(*piVar1 + 0x2b4));
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                            (iVar7,**(undefined4 **)(_UNK_00b48d3c + 0xb48b24));
  iVar10 = *(int *)(*piVar14 + 0x5c);
  uVar6 = *(undefined4 *)(iVar10 + 0x10);
  uVar13 = *(undefined4 *)(iVar10 + 0x14);
  uVar15 = *(undefined4 *)(iVar10 + 0x18);
  uVar16 = *(undefined4 *)(iVar10 + 0x1c);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar6,uVar13,uVar15,uVar16,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                     (iVar7,**(undefined4 **)(_UNK_00b48d40 + 0xb48b88));
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = *(int **)(_UNK_00b48d44 + 0xb48bac);
  iVar3 = *(int *)(iVar10 + 0xb4);
  iVar10 = *piVar1;
  if (*(int *)(iVar10 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar10 = *piVar1;
  }
  puVar11 = *(undefined4 **)(iVar10 + 0x5c);
  iVar8 = puVar11[1];
  if (iVar8 == 0) {
    if (*(int *)(iVar10 + 0x74) == 0) {
      thunk_FUN_00a98308();
      puVar11 = *(undefined4 **)(*piVar1 + 0x5c);
    }
    uVar6 = *puVar11;
    iVar8 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b48d48 + 0xb48bf8));
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (iVar8,uVar6,**(undefined4 **)(_UNK_00b48d4c + 0xb48c18),0);
    piVar1 = (int *)(*(int *)(*piVar1 + 0x5c) + 4);
    *piVar1 = iVar8;
    thunk_FUN_00a42ab8(piVar1,iVar8);
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,iVar8,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(iVar7 + 8);
  if (iVar10 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar7,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar10,1);
  return;
}


