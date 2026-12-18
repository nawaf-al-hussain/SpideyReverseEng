// GalleryViewer::Open
// ELF VA: 0xc14390  (Ghidra address 0xc24390, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_GalleryViewer__Open(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  pcVar2 = (char *)(_UNK_00c24684 + 0xc243a4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24688 + 0xc243b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2468c + 0xc243c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24690 + 0xc243d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24694 + 0xc243dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24698 + 0xc243e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c2469c + 0xc243f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c246a0 + 0xc24400));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c246a4 + 0xc2440c));
    *pcVar2 = '\x01';
  }
  piVar4 = *(int **)(_UNK_00c246a8 + 0xc24420);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  piVar5 = *(int **)(_UNK_00c246ac + 0xc24440);
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar5);
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                      (1,**(undefined4 **)(_UNK_00c246b0 + 0xc24494));
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar4;
    }
    **(undefined4 **)(iVar1 + 0x5c) = uVar3;
    thunk_FUN_00a42ab8(*(undefined4 *)(*piVar4 + 0x5c),uVar3);
  }
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308(*piVar5);
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
  if (iVar1 != 0) {
    uVar3 = il2cpp_UnityEngine_Resources__Load_object_
                      (**(undefined4 **)(_UNK_00c246b8 + 0xc24538),
                       **(undefined4 **)(_UNK_00c246b4 + 0xc2452c));
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
    if (iVar1 != 0) {
      if (*(int *)(**(int **)(_UNK_00c246bc + 0xc24578) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__LogError(**(undefined4 **)(_UNK_00c246c0 + 0xc2459c),0);
      if (param_1 == 0) {
        return 0;
      }
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar3 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar3,**(undefined4 **)(_UNK_00c246c4 + 0xc245dc));
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar4;
    }
    **(undefined4 **)(iVar1 + 0x5c) = uVar3;
    thunk_FUN_00a42ab8(*(undefined4 *)(*piVar4 + 0x5c),uVar3);
    iVar1 = **(int **)(*piVar4 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar1 + 0x95) = 1;
  }
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar4;
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GalleryViewer__Show(iVar1,param_1);
  return **(undefined4 **)(*piVar4 + 0x5c);
}


