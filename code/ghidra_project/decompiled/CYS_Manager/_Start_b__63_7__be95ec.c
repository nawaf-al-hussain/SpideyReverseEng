// CYS_Manager::<Start>b__63_7
// ELF VA: 0xbe95ec  (Ghidra address 0xbf95ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___Start_b__63_7(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  uVar3 = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x94) + 1;
  if (2 < iVar5) {
    iVar5 = 0;
  }
  if (iVar5 != 2) {
    uVar3 = *(undefined4 *)(param_1 + 0x90);
  }
  *(int *)(param_1 + 0x94) = iVar5;
  il2cpp_CYS_Manager__Isolate(param_1,uVar3,iVar5 != 0);
  iVar5 = *(int *)(param_1 + 0x94);
  pcVar8 = (char *)(_UNK_00bf6238 + 0xbf6018);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf623c + 0xbf602c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6240 + 0xbf6038));
    *pcVar8 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0xa0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar9,**(undefined4 **)(_UNK_00bf6244 + 0xbf607c));
  piVar10 = *(int **)(_UNK_00bf6248 + 0xbf6098);
  iVar9 = *piVar10;
  if (iVar5 == 0) {
    if (*(int *)(iVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar9 = *piVar10;
    }
    iVar9 = *(int *)(iVar9 + 0x5c);
    puVar4 = (undefined4 *)(iVar9 + 0x1c);
    puVar6 = (undefined4 *)(iVar9 + 0x18);
    puVar7 = (undefined4 *)(iVar9 + 0x14);
    puVar2 = (undefined4 *)(iVar9 + 0x10);
  }
  else {
    if (*(int *)(iVar9 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar9 = *piVar10;
    }
    puVar2 = *(undefined4 **)(iVar9 + 0x5c);
    puVar4 = puVar2 + 3;
    puVar6 = puVar2 + 2;
    puVar7 = puVar2 + 1;
  }
  uVar3 = *puVar4;
  uVar12 = *puVar6;
  uVar13 = *puVar7;
  uVar11 = *puVar2;
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar11,uVar13,uVar12,uVar3,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  iVar9 = *(int *)(param_1 + 0xa0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = il2cpp_UnityEngine_Transform__GetChild(iVar9,0,0);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar9,**(undefined4 **)(_UNK_00bf624c + 0xbf61a4));
  uVar3 = 0x3f800000;
  uVar12 = 0x3f800000;
  uVar13 = 0x3f800000;
  uVar11 = 0x3f800000;
  if (iVar5 == 2) {
    piVar10 = *(int **)(_UNK_00bf6250 + 0xbf61d4);
    iVar5 = *piVar10;
    if (*(int *)(iVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar5 = *piVar10;
    }
    iVar5 = *(int *)(iVar5 + 0x5c);
    uVar11 = *(undefined4 *)(iVar5 + 0x10);
    uVar13 = *(undefined4 *)(iVar5 + 0x14);
    uVar12 = *(undefined4 *)(iVar5 + 0x18);
    uVar3 = *(undefined4 *)(iVar5 + 0x1c);
  }
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar11,uVar13,uVar12,uVar3,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  return;
}


