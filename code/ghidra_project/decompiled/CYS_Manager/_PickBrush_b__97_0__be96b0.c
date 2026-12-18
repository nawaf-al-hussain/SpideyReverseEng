// CYS_Manager::<PickBrush>b__97_0
// ELF VA: 0xbe96b0  (Ghidra address 0xbf96b0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___PickBrush_b__97_0(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  
  pcVar11 = (char *)(_UNK_00bf9a20 + 0xbf96cc);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a24 + 0xbf96e0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a28 + 0xbf96ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a2c + 0xbf96f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a30 + 0xbf9704));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a34 + 0xbf9710));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a38 + 0xbf971c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a3c + 0xbf9728));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a40 + 0xbf9734));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a44 + 0xbf9740));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a48 + 0xbf974c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a4c + 0xbf9758));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9a50 + 0xbf9764));
    *pcVar11 = '\x01';
  }
  if (param_2 != 0) {
    uVar3 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf9a5c + 0xbf978c),param_2,0);
    if (*(int *)(**(int **)(_UNK_00bf9a60 + 0xbf97a0) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__Log(uVar3,0);
    uVar3 = il2cpp_System_IO_File__ReadAllBytes(param_2,0);
    iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf9a64 + 0xbf97d8));
    il2cpp_UnityEngine_Texture2D___ctor(iVar4,2,2,4,0,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Texture__set_filterMode(iVar4,2,0);
    il2cpp_UnityEngine_ImageConversion__LoadImage(iVar4,uVar3,0);
    iVar5 = il2cpp_UnityEngine_ImageConversion__LoadImage(iVar4,uVar3,0);
    if (iVar5 == 0) {
      iVar4 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_MessageBox__SetContent
                (iVar4,**(undefined4 **)(_UNK_00bf9a7c + 0xbf9940),
                 **(undefined4 **)(_UNK_00bf9a78 + 0xbf9934),
                 **(undefined4 **)(_UNK_00bf9a74 + 0xbf9928),
                 **(undefined4 **)(_UNK_00bf9a80 + 0xbf994c),0,0);
      return;
    }
    uVar6 = il2cpp_Utilities__GetUniqueFilePath
                      (*(undefined4 *)(param_1 + 0xec),**(undefined4 **)(_UNK_00bf9a68 + 0xbf984c),0
                      );
    il2cpp_System_IO_File__WriteAllBytes(uVar6,uVar3,0);
    iVar5 = *(int *)(param_1 + 0x78);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(iVar5 + 8);
    uVar12 = *(uint *)(iVar5 + 0xc);
    piVar8 = *(int **)(_UNK_00bf9a6c + 0xbf9894);
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    iVar13 = *piVar8;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar12 < *(uint *)(iVar10 + 0xc)) {
      *(uint *)(iVar5 + 0xc) = uVar12 + 1;
      piVar8 = (int *)(iVar10 + uVar12 * 4 + 0x10);
      *piVar8 = iVar4;
      thunk_FUN_00a42ab8(piVar8,iVar4);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar5,iVar4,*(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x10) + 0x60) + 0x38));
    }
    iVar4 = *(int *)(param_1 + 0x7c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar4 + 8);
    uVar12 = *(uint *)(iVar4 + 0xc);
    piVar8 = *(int **)(_UNK_00bf9a70 + 0xbf99ac);
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    iVar10 = *piVar8;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar12 < *(uint *)(iVar5 + 0xc)) {
      *(uint *)(iVar4 + 0xc) = uVar12 + 1;
      puVar7 = (undefined4 *)(iVar5 + uVar12 * 4 + 0x10);
      *puVar7 = uVar6;
      thunk_FUN_00a42ab8(puVar7,uVar6);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar4,uVar6,*(undefined4 *)(*(int *)(*(int *)(iVar10 + 0x10) + 0x60) + 0x38));
    }
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0xc);
    pcVar11 = (char *)(_UNK_00bf495c + 0xbf4518);
    if (*pcVar11 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4960 + 0xbf452c));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4964 + 0xbf4538));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4968 + 0xbf4544));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf496c + 0xbf4550));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4970 + 0xbf455c));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4974 + 0xbf4568));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4978 + 0xbf4574));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf497c + 0xbf4580));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4980 + 0xbf458c));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4984 + 0xbf4598));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf4988 + 0xbf45a4));
      FUN_00a4122c(*(undefined4 *)(_UNK_00bf498c + 0xbf45b0));
      *pcVar11 = '\x01';
    }
    iVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf4990 + 0xbf45c4));
    il2cpp_System_Object___ctor(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    *(int *)(iVar5 + 8) = param_1;
    thunk_FUN_00a42ab8((int *)(iVar5 + 8),param_1);
    piVar8 = *(int **)(_UNK_00bf4994 + 0xbf4600);
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
    uVar6 = *(undefined4 *)(param_1 + 0x70);
    *(int *)(iVar5 + 0xc) = iVar4 + -1;
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar6,uVar3,**(undefined4 **)(_UNK_00bf4998 + 0xbf4628));
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,0,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_Component__GetComponent_object_
                       (iVar10,**(undefined4 **)(_UNK_00bf499c + 0xbf4688));
    iVar13 = *(int *)(param_1 + 0x78);
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar13,uVar3,**(undefined4 **)(_UNK_00bf49a0 + 0xbf46b8));
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_RawImage__set_texture(iVar10,uVar3,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00bf49a4 + 0xbf46f8);
    iVar10 = *(int *)(iVar4 + 0xb4);
    uVar3 = thunk_FUN_00a7e24c(*puVar7);
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar3,iVar5,**(undefined4 **)(_UNK_00bf49a8 + 0xbf4718),0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar10,uVar3,0);
    iVar10 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar10,1,0);
    iVar10 = *(int *)(param_1 + 0x7c);
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                      (iVar10,uVar3,**(undefined4 **)(_UNK_00bf49ac + 0xbf478c));
    iVar10 = il2cpp_System_String__op_Inequality
                       (uVar3,**(undefined4 **)(_UNK_00bf49b0 + 0xbf47a4),0);
    iVar13 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = il2cpp_UnityEngine_Transform__GetChild(iVar13,1,0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar13 = il2cpp_UnityEngine_Component__get_gameObject(iVar13,0);
    if (iVar13 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar13,iVar10,0);
    if (iVar10 != 0) {
      iVar10 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = il2cpp_UnityEngine_Transform__GetChild(iVar10,1,0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = il2cpp_UnityEngine_Component__GetComponent_object_
                         (iVar10,**(undefined4 **)(_UNK_00bf49b4 + 0xbf4864));
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = *(int *)(iVar10 + 0xb4);
      uVar3 = thunk_FUN_00a7e24c(*puVar7);
      il2cpp_UnityEngine_Events_UnityAction___ctor
                (uVar3,iVar5,**(undefined4 **)(_UNK_00bf49b8 + 0xbf48a0),0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar10,uVar3,0);
    }
    iVar5 = *(int *)(param_1 + 0x80);
    uVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar5 + 8);
    uVar12 = *(uint *)(iVar5 + 0xc);
    piVar8 = *(int **)(_UNK_00bf49bc + 0xbf4904);
    *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
    iVar10 = *piVar8;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar12 < *(uint *)(iVar4 + 0xc)) {
      *(uint *)(iVar5 + 0xc) = uVar12 + 1;
      puVar7 = (undefined4 *)(iVar4 + uVar12 * 4 + 0x10);
      *puVar7 = uVar3;
    }
    else {
      uVar12 = *(uint *)(iVar5 + 0xc);
      il2cpp_System_Collections_Generic_List_object___EnsureCapacity
                (iVar5,uVar12 + 1,
                 *(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x10) + 0x60) + 0x38) +
                                    0x10) + 0x60) + 0x3c));
      iVar4 = *(int *)(iVar5 + 8);
      *(uint *)(iVar5 + 0xc) = uVar12 + 1;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar12) {
        thunk_FUN_00a84e94();
        return;
      }
      puVar7 = (undefined4 *)(iVar4 + uVar12 * 4 + 0x10);
      *puVar7 = uVar3;
    }
    if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
      return;
    }
    puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar7 >> 0x11) * 4 + 0xad1d04);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = *puVar2 | 1 << (((uint)puVar7 & 0x1ffff) >> 0xc);
    return;
  }
  if (*(int *)(**(int **)(_UNK_00bf9a54 + 0xbf98d4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar3 = **(undefined4 **)(_UNK_00bf9a58 + 0xbf98f4);
  if (*(char *)(_UNK_02627430 + 0x2627324) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627338 + _UNK_02627434),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_0262743c + 0x2627358) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627440 + 0x2627374) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627388 + _UNK_02627444));
    return;
  }
  iVar4 = **(int **)(_UNK_0262743c + 0x2627358);
  if (*(int *)(iVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar8 = *(int **)(*(int *)(iVar4 + 0x5c) + 4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *piVar8;
  uVar12 = (uint)*(ushort *)(iVar4 + 0xb6);
  if (uVar12 != 0) {
    piVar9 = (int *)(*(int *)(iVar4 + 0x58) + 4);
    do {
      if (piVar9[-1] == **(int **)(_UNK_02627448 + 0x26273cc)) {
        puVar7 = (undefined4 *)(iVar4 + *piVar9 * 8 + 0xd8);
        goto LAB_02627414;
      }
      uVar12 = uVar12 - 1;
      piVar9 = piVar9 + 2;
    } while (uVar12 != 0);
  }
  puVar7 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02627448 + 0x26273cc),3);
LAB_02627414:
                    /* WARNING: Could not recover jumptable at 0x0262742c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(piVar8,3,uVar3,puVar7[1]);
  return;
}


