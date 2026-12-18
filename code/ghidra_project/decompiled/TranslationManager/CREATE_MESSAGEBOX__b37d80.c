// TranslationManager::CREATE_MESSAGEBOX
// ELF VA: 0xb37d80  (Ghidra address 0xb47d80, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_TranslationManager__CREATE_MESSAGEBOX(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  int iVar6;
  
  pcVar3 = (char *)(_UNK_00b47e58 + 0xb47d90);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47e5c + 0xb47da4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47e60 + 0xb47db0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b47e64 + 0xb47dbc));
    *pcVar3 = '\x01';
  }
  iVar4 = **(int **)(**(int **)(_UNK_00b47e68 + 0xb47dd0) + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b47e6c + 0xb47ddc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,0,0);
  if (iVar1 == 0) {
    iVar4 = **(int **)(**(int **)(_UNK_00b47e70 + 0xb47e34) + 0x5c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c703c8 + 0xc70344) == '\0') {
      iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00c70358 + _UNK_00c703cc));
      return iVar4;
    }
    uVar5 = *(undefined4 *)(iVar4 + 0x3c);
    if (*(int *)(iVar4 + 0x34) == 0) {
      iVar4 = thunk_FUN_00a84e44(*(char *)(_UNK_00c703c8 + 0xc70344),0);
      return iVar4;
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar4 + 0x34),0);
    if (*(int *)(**(int **)(_UNK_00c703d4 + 0xc7039c) + 0x74) == 0) {
      iVar4 = thunk_FUN_00a98308();
      return iVar4;
    }
    iVar4 = **(int **)(_UNK_00c703d8 + 0xc703bc);
  }
  else {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar3 = (char *)(_UNK_00c50328 + 0xc502a4);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c5032c + 0xc502b8),0);
      FUN_00a4122c(*(undefined4 *)(_UNK_00c50330 + 0xc502c4));
      *pcVar3 = '\x01';
    }
    iVar1 = *(int *)(iVar4 + 0x44);
    uVar5 = *(undefined4 *)(iVar4 + 100);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    if (*(int *)(**(int **)(_UNK_00c50334 + 0xc502fc) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = **(int **)(_UNK_00c50338 + 0xc5031c);
  }
  if (*(int *)(iVar4 + 0x1c) == 0) {
    iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c0a0 + _UNK_00e5c0ec));
    return iVar4;
  }
  if (*(int *)(**(int **)(_UNK_00e5c0f0 + 0xe5c0c0) + 0x74) == 0) {
    iVar4 = thunk_FUN_00a98308();
    return iVar4;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x1c) + 4);
  if (*(int *)(iVar4 + 0x1c) == 0) {
    iVar4 = FUN_00a4122c(*(undefined4 *)(&UNK_00e5c120 + _UNK_00e5c1c4));
    return iVar4;
  }
  if (*(int *)(**(int **)(_UNK_00e5c1c8 + 0xe5c140) + 0x74) == 0) {
    iVar4 = thunk_FUN_00a98308();
    return iVar4;
  }
  iVar6 = 0;
  iVar1 = il2cpp_UnityEngine_Object__Instantiate(uVar5,uVar2,0,0,unaff_r4,unaff_r5);
  iVar4 = **(int **)(iVar4 + 0x1c);
  if ((*(ushort *)(iVar4 + 0xbd) & 1) == 0) {
    iVar4 = FUN_00a7acd8(iVar4);
    return iVar4;
  }
  if ((iVar1 == 0) || (iVar6 = thunk_FUN_00a7e138(iVar1,iVar4), iVar6 != 0)) {
    return iVar6;
  }
  iVar4 = FUN_00a41868(iVar1,iVar4);
  return iVar4;
}


