// CYS_Manager::CreateBrushTemplate
// ELF VA: 0xbe44fc  (Ghidra address 0xbf44fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__CreateBrushTemplate(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  pcVar7 = (char *)(_UNK_00bf495c + 0xbf4518);
  if (*pcVar7 == '\0') {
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
    *pcVar7 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf4990 + 0xbf45c4));
  il2cpp_System_Object___ctor(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar3 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar3 + 8),param_1);
  piVar4 = *(int **)(_UNK_00bf4994 + 0xbf4600);
  uVar10 = *(undefined4 *)(param_1 + 0x6c);
  uVar12 = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(iVar3 + 0xc) = param_2;
  if (*(int *)(*piVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar12,uVar10,**(undefined4 **)(_UNK_00bf4998 + 0xbf4628));
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,0,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar6,**(undefined4 **)(_UNK_00bf499c + 0xbf4688));
  iVar8 = *(int *)(param_1 + 0x78);
  uVar10 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = il2cpp_System_Collections_Generic_List_object___get_Item
                     (iVar8,uVar10,**(undefined4 **)(_UNK_00bf49a0 + 0xbf46b8));
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_RawImage__set_texture(iVar6,uVar10,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar11 = *(undefined4 **)(_UNK_00bf49a4 + 0xbf46f8);
  iVar6 = *(int *)(iVar5 + 0xb4);
  uVar10 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar10,iVar3,**(undefined4 **)(_UNK_00bf49a8 + 0xbf4718),0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar10,0);
  iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 0x7c);
  uVar10 = *(undefined4 *)(iVar3 + 0xc);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = il2cpp_System_Collections_Generic_List_object___get_Item
                     (iVar6,uVar10,**(undefined4 **)(_UNK_00bf49ac + 0xbf478c));
  iVar6 = il2cpp_System_String__op_Inequality(uVar10,**(undefined4 **)(_UNK_00bf49b0 + 0xbf47a4),0);
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,iVar6,0);
  if (iVar6 != 0) {
    iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Transform__GetChild(iVar6,1,0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar6,**(undefined4 **)(_UNK_00bf49b4 + 0xbf4864));
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0xb4);
    uVar10 = thunk_FUN_00a7e24c(*puVar11);
    il2cpp_UnityEngine_Events_UnityAction___ctor
              (uVar10,iVar3,**(undefined4 **)(_UNK_00bf49b8 + 0xbf48a0),0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar6,uVar10,0);
  }
  iVar3 = *(int *)(param_1 + 0x80);
  uVar10 = il2cpp_UnityEngine_Component__get_gameObject(iVar5,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar3 + 8);
  uVar9 = *(uint *)(iVar3 + 0xc);
  piVar4 = *(int **)(_UNK_00bf49bc + 0xbf4904);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
  iVar6 = *piVar4;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar9 < *(uint *)(iVar5 + 0xc)) {
    *(uint *)(iVar3 + 0xc) = uVar9 + 1;
    puVar11 = (undefined4 *)(iVar5 + uVar9 * 4 + 0x10);
    *puVar11 = uVar10;
  }
  else {
    uVar9 = *(uint *)(iVar3 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar3,uVar9 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar5 = *(int *)(iVar3 + 8);
    *(uint *)(iVar3 + 0xc) = uVar9 + 1;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
      return;
    }
    puVar11 = (undefined4 *)(iVar5 + uVar9 * 4 + 0x10);
    *puVar11 = uVar10;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar11 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar11 & 0x1ffff) >> 0xc);
  return;
}


