// CYS_Manager::<EnsureStudioFolder>g__CREATE_MESSAGEBOX|67_0
// ELF VA: 0xbe5310  (Ghidra address 0xbf5310, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_CYS_Manager___EnsureStudioFolder_g__CREATE_MESSAGEBOX_67_0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 unaff_r5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_r6;
  int *piVar8;
  int iVar9;
  
  pcVar3 = (char *)(_UNK_00bf54b8 + 0xbf5320);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54bc + 0xbf5334));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54c0 + 0xbf5340));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54c4 + 0xbf534c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf54c8 + 0xbf5358));
    *pcVar3 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00bf54cc + 0xbf536c);
  piVar6 = *(int **)(_UNK_00bf54d0 + 0xbf5378);
  uVar4 = **(undefined4 **)(*piVar8 + 0x5c);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 == 0) {
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    puVar5 = *(undefined4 **)(_UNK_00bf54d4 + 0xbf53f0);
    uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
    if (iVar1 == 0) {
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      puVar5 = *(undefined4 **)(_UNK_00bf54d8 + 0xbf545c);
      uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
      iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_00c703c8 + 0xc70344) == '\0') {
        iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c70358 + _UNK_00c703cc));
        return iVar1;
      }
      uVar4 = *(undefined4 *)(iVar1 + 0x3c);
      if (*(int *)(iVar1 + 0x34) == 0) {
        iVar1 = thunk_FUN_00a84e44(*(char *)(_UNK_00c703c8 + 0xc70344),0);
        return iVar1;
      }
      uVar2 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar1 + 0x34),0);
      if (*(int *)(**(int **)(_UNK_00c703d4 + 0xc7039c) + 0x74) == 0) {
        iVar1 = thunk_FUN_00a98308();
        return iVar1;
      }
      iVar1 = **(int **)(_UNK_00c703d8 + 0xc703bc);
    }
    else {
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_(*puVar5);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      pcVar3 = (char *)(_UNK_00bf52f4 + 0xbf5290);
      if (*pcVar3 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bf52f8 + 0xbf52a4));
        FUN_00a4122c(*(undefined4 *)(_UNK_00bf52fc + 0xbf52b0));
        *pcVar3 = '\x01';
      }
      uVar2 = *(undefined4 *)(iVar1 + 0xe0);
      uVar4 = *(undefined4 *)(iVar1 + 0xe4);
      if (*(int *)(**(int **)(_UNK_00bf5300 + 0xbf52c4) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = **(int **)(_UNK_00bf5304 + 0xbf52e8);
    }
  }
  else {
    iVar1 = **(int **)(*piVar8 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar3 = (char *)(_UNK_00c50328 + 0xc502a4);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c5032c + 0xc502b8),0);
      FUN_00a4122c(*(undefined4 *)(_UNK_00c50330 + 0xc502c4));
      *pcVar3 = '\x01';
    }
    iVar7 = *(int *)(iVar1 + 0x44);
    uVar4 = *(undefined4 *)(iVar1 + 100);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (*(int *)(**(int **)(_UNK_00c50334 + 0xc502fc) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = **(int **)(_UNK_00c50338 + 0xc5031c);
  }
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c0a0 + _UNK_00e5c0ec));
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_00e5c0f0 + 0xe5c0c0) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 4);
  if (*(int *)(iVar1 + 0x1c) == 0) {
    iVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c120 + _UNK_00e5c1c4));
    return iVar1;
  }
  if (*(int *)(**(int **)(_UNK_00e5c1c8 + 0xe5c140) + 0x74) == 0) {
    iVar1 = thunk_FUN_00a98308();
    return iVar1;
  }
  iVar9 = 0;
  iVar7 = il2cpp_UnityEngine_Object__Instantiate(uVar4,uVar2,0,0,unaff_r4,unaff_r5,unaff_r6);
  iVar1 = **(int **)(iVar1 + 0x1c);
  if ((*(ushort *)(iVar1 + 0xbd) & 1) == 0) {
    iVar1 = FUN_00a7acd8(iVar1);
    return iVar1;
  }
  if ((iVar7 == 0) || (iVar9 = thunk_FUN_00a7e138(iVar7,iVar1), iVar9 != 0)) {
    return iVar9;
  }
  iVar1 = FUN_00a41868(iVar7,iVar1);
  return iVar1;
}


