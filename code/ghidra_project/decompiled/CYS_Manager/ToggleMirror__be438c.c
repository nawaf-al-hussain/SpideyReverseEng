// CYS_Manager::ToggleMirror
// ELF VA: 0xbe438c  (Ghidra address 0xbf438c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__ToggleMirror(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  pcVar6 = (char *)(_UNK_00bf44e0 + 0xbf43a4);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf44e4 + 0xbf43b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf44e8 + 0xbf43c4));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    uVar1 = il2cpp_UnityEngine_GameObject__get_activeSelf(0,0);
    thunk_FUN_00a84e44();
  }
  else {
    uVar1 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar7,0);
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,uVar1 ^ 1,0);
  iVar7 = *(int *)(param_1 + 0x3c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                            (iVar7,**(undefined4 **)(_UNK_00bf44ec + 0xbf4430));
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_activeSelf(iVar7,0);
  uVar10 = 0x3f800000;
  uVar4 = 0x3f800000;
  uVar8 = 0x3f800000;
  uVar9 = 0x3f800000;
  if (iVar7 != 0) {
    piVar5 = *(int **)(_UNK_00bf44f0 + 0xbf447c);
    iVar7 = *piVar5;
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar7 = *piVar5;
    }
    puVar3 = *(undefined4 **)(iVar7 + 0x5c);
    uVar9 = *puVar3;
    uVar8 = puVar3[1];
    uVar4 = puVar3[2];
    uVar10 = puVar3[3];
  }
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))(piVar2,uVar9,uVar8,uVar4,uVar10,*(undefined4 *)(*piVar2 + 0x17c));
  return;
}


