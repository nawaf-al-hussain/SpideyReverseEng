// PhotoModeCamera::SelectTab
// ELF VA: 0xb1bab4  (Ghidra address 0xb2bab4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__SelectTab(int param_1,undefined4 param_2)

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
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  
  pcVar6 = (char *)(_UNK_00b2bdf4 + 0xb2bad0);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2bdf8 + 0xb2bae4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2bdfc + 0xb2baf0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2be00 + 0xb2bafc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2be04 + 0xb2bb08));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2be08 + 0xb2bb14));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x1a0) = param_2;
  if (iVar7 != 0) {
    uVar10 = 0;
    do {
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar10) break;
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      uVar11 = *(uint *)(param_1 + 0x1a0);
      iVar7 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar7,uVar10 == uVar11,0);
      iVar7 = *(int *)(param_1 + 0x7c);
      uVar10 = uVar10 + 1;
    } while (iVar7 != 0);
  }
  iVar7 = *(int *)(param_1 + 0x78);
  if (iVar7 != 0) {
    iVar14 = 4;
    do {
      uVar10 = iVar14 - 4;
      if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar10) {
        return;
      }
      uVar11 = *(uint *)(param_1 + 0x1a0);
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar7 = *(int *)(iVar7 + iVar14 * 4);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_
                                (iVar7,**(undefined4 **)(_UNK_00b2be0c + 0xb2bbd8));
      if (uVar10 == uVar11) {
        piVar8 = *(int **)(_UNK_00b2be14 + 0xb2bbf8);
        iVar7 = *piVar8;
        if (*(int *)(iVar7 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar7 = *piVar8;
        }
        puVar2 = *(undefined4 **)(iVar7 + 0x5c);
        puVar3 = puVar2 + 3;
        puVar4 = puVar2 + 2;
        puVar5 = puVar2 + 1;
      }
      else {
        piVar8 = *(int **)(_UNK_00b2be10 + 0xb2bc2c);
        iVar7 = *piVar8;
        if (*(int *)(iVar7 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar7 = *piVar8;
        }
        iVar7 = *(int *)(iVar7 + 0x5c);
        puVar3 = (undefined4 *)(iVar7 + 0x10);
        puVar4 = (undefined4 *)(iVar7 + 0xc);
        puVar5 = (undefined4 *)(iVar7 + 8);
        puVar2 = (undefined4 *)(iVar7 + 4);
      }
      uVar12 = *puVar3;
      uVar15 = *puVar4;
      uVar13 = *puVar5;
      uVar9 = *puVar2;
      if (piVar1 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar1 + 0x178))
                (piVar1,uVar9,uVar13,uVar15,uVar12,*(undefined4 *)(*piVar1 + 0x17c));
      iVar7 = *(int *)(param_1 + 0x78);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar7 = *(int *)(iVar7 + iVar14 * 4);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar1 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                                (iVar7,1,**(undefined4 **)(_UNK_00b2be18 + 0xb2bce0));
      if (*(int *)(**(int **)(_UNK_00b2be1c + 0xb2bcf8) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = il2cpp_UnityEngine_Object__op_Inequality(piVar1,0,0);
      if (iVar7 != 0) {
        if (uVar10 == uVar11) {
          piVar8 = *(int **)(_UNK_00b2be24 + 0xb2bd38);
          iVar7 = *piVar8;
          if (*(int *)(iVar7 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar7 = *piVar8;
          }
          iVar7 = *(int *)(iVar7 + 0x5c);
          puVar2 = (undefined4 *)(iVar7 + 0x1c);
          puVar3 = (undefined4 *)(iVar7 + 0x18);
          puVar4 = (undefined4 *)(iVar7 + 0x14);
          puVar5 = (undefined4 *)(iVar7 + 0x10);
        }
        else {
          piVar8 = *(int **)(_UNK_00b2be20 + 0xb2bd70);
          iVar7 = *piVar8;
          if (*(int *)(iVar7 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar7 = *piVar8;
          }
          iVar7 = *(int *)(iVar7 + 0x5c);
          puVar2 = (undefined4 *)(iVar7 + 0x20);
          puVar3 = (undefined4 *)(iVar7 + 0x1c);
          puVar4 = (undefined4 *)(iVar7 + 0x18);
          puVar5 = (undefined4 *)(iVar7 + 0x14);
        }
        uVar15 = *puVar2;
        uVar13 = *puVar3;
        uVar12 = *puVar4;
        uVar9 = *puVar5;
        if (piVar1 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar1 + 0x178))
                  (piVar1,uVar9,uVar12,uVar13,uVar15,*(undefined4 *)(*piVar1 + 0x17c));
      }
      iVar7 = *(int *)(param_1 + 0x78);
      iVar14 = iVar14 + 1;
    } while (iVar7 != 0);
  }
  return;
}


