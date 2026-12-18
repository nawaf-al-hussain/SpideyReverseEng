// CYS_Manager::<ToggleIsolate>g__IsolateUI|74_0
// ELF VA: 0xbe5ffc  (Ghidra address 0xbf5ffc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___ToggleIsolate_g__IsolateUI_74_0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  pcVar6 = (char *)(_UNK_00bf6238 + 0xbf6018);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf623c + 0xbf602c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6240 + 0xbf6038));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0xa0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar7 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar7,**(undefined4 **)(_UNK_00bf6244 + 0xbf607c));
  piVar8 = *(int **)(_UNK_00bf6248 + 0xbf6098);
  iVar7 = *piVar8;
  if (param_2 == 0) {
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar8;
    }
    iVar7 = *(int *)(iVar7 + 0x5c);
    puVar3 = (undefined4 *)(iVar7 + 0x1c);
    puVar4 = (undefined4 *)(iVar7 + 0x18);
    puVar5 = (undefined4 *)(iVar7 + 0x14);
    puVar2 = (undefined4 *)(iVar7 + 0x10);
  }
  else {
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar8;
    }
    puVar2 = *(undefined4 **)(iVar7 + 0x5c);
    puVar3 = puVar2 + 3;
    puVar4 = puVar2 + 2;
    puVar5 = puVar2 + 1;
  }
  uVar9 = *puVar3;
  uVar11 = *puVar4;
  uVar12 = *puVar5;
  uVar10 = *puVar2;
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar10,uVar12,uVar11,uVar9,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  iVar7 = *(int *)(param_1 + 0xa0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar7 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,0,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar7,**(undefined4 **)(_UNK_00bf624c + 0xbf61a4));
  uVar9 = 0x3f800000;
  uVar11 = 0x3f800000;
  uVar12 = 0x3f800000;
  uVar10 = 0x3f800000;
  if (param_2 == 2) {
    piVar8 = *(int **)(_UNK_00bf6250 + 0xbf61d4);
    iVar7 = *piVar8;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar8;
    }
    iVar7 = *(int *)(iVar7 + 0x5c);
    uVar10 = *(undefined4 *)(iVar7 + 0x10);
    uVar12 = *(undefined4 *)(iVar7 + 0x14);
    uVar11 = *(undefined4 *)(iVar7 + 0x18);
    uVar9 = *(undefined4 *)(iVar7 + 0x1c);
  }
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar1 + 0x178))(piVar1,uVar10,uVar12,uVar11,uVar9,*(undefined4 *)(*piVar1 + 0x17c))
  ;
  return;
}


