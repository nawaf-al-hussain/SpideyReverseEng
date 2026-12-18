// CYS_Manager::ToggleTab
// ELF VA: 0xbe6e0c  (Ghidra address 0xbf6e0c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__ToggleTab(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  
  pcVar4 = (char *)(_UNK_00bf6fd4 + 0xbf6e28);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6fd8 + 0xbf6e3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6fdc + 0xbf6e48));
    *pcVar4 = '\x01';
  }
  if (*(int *)(param_1 + 0x50) != param_2) {
    iVar5 = *(int *)(param_1 + 0x58);
    *(int *)(param_1 + 0x50) = param_2;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    if (param_2 < *(int *)(iVar5 + 0xc)) {
      uVar7 = 0;
      puVar10 = *(undefined4 **)(_UNK_00bf6fe0 + 0xbf6e90);
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x58);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = *(int *)(param_1 + 0x58);
        if (*(int *)(iVar5 + 0xc) <= (int)uVar7) break;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar5,*puVar10);
        if (piVar1 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar1 + 0x178))
                  (piVar1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                   *(undefined4 *)(*piVar1 + 0x17c));
        uVar7 = uVar7 + 1;
      }
      uVar7 = *(uint *)(param_1 + 0x50);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      iVar5 = *(int *)(iVar2 + uVar7 * 4 + 0x10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar5,*puVar10);
      piVar3 = *(int **)(_UNK_00bf6fe4 + 0xbf6f78);
      iVar5 = *piVar3;
      if (*(int *)(iVar5 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar5 = *piVar3;
      }
      puVar10 = *(undefined4 **)(iVar5 + 0x5c);
      uVar11 = *puVar10;
      uVar6 = puVar10[1];
      uVar8 = puVar10[2];
      uVar9 = puVar10[3];
      if (piVar1 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar1 + 0x178))
                (piVar1,uVar11,uVar6,uVar8,uVar9,*(undefined4 *)(*piVar1 + 0x17c));
    }
  }
  return;
}


