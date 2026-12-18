// SuitMenu::CreateSuitStudioInstance
// ELF VA: 0xc2af24  (Ghidra address 0xc3af24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_SuitMenu__CreateSuitStudioInstance(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  pcVar6 = (char *)(_UNK_00c3b218 + 0xc3af3c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b21c + 0xc3af50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b220 + 0xc3af5c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b224 + 0xc3af68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b228 + 0xc3af74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b22c + 0xc3af80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b230 + 0xc3af8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3b234 + 0xc3af98));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0xb0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar10 = 0;
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00c3b238 + 0xc3afd4),0);
  puVar8 = (undefined4 *)(param_1 + 0xb8);
  *puVar8 = uVar1;
  thunk_FUN_00a42ab8(puVar8,uVar1);
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00c3b23c + 0xc3affc),0);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_CYS_Manager__EnsureStudioFolder(**(undefined4 **)(_UNK_00c3b240 + 0xc3b020),0);
  *(undefined4 *)(param_1 + 0xc0) = uVar1;
  thunk_FUN_00a42ab8();
  iVar7 = il2cpp_System_IO_Directory__Exists(*puVar8,0);
  if (iVar7 != 0) {
    iVar2 = il2cpp_System_IO_Directory__GetFiles(*(undefined4 *)(param_1 + 0xb8),0);
    iVar5 = -1;
    while( true ) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar10) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      iVar9 = *(int *)(iVar2 + 0x10 + uVar10 * 4);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
        iVar3 = il2cpp_System_String__EndsWith(0,**(undefined4 **)(_UNK_00c3b244 + 0xc3b0f4),0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
          iVar3 = il2cpp_System_String__EndsWith(0,**(undefined4 **)(_UNK_00c3b248 + 0xc3b118),0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
            goto LAB_00c3b12c;
          }
        }
LAB_00c3b14c:
        iVar3 = *(int *)(param_1 + 0xc4);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = *(int *)(iVar3 + 8);
        uVar13 = *(uint *)(iVar3 + 0xc);
        piVar4 = *(int **)(_UNK_00c3b258 + 0xc3b188);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        iVar12 = *piVar4;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        if (uVar13 < *(uint *)(iVar11 + 0xc)) {
          *(uint *)(iVar3 + 0xc) = uVar13 + 1;
          piVar4 = (int *)(iVar11 + uVar13 * 4 + 0x10);
          *piVar4 = iVar9;
          thunk_FUN_00a42ab8(piVar4,iVar9);
        }
        else {
          il2cpp_System_Collections_Generic_List_object___AddWithResize
                    (iVar3,iVar9,*(undefined4 *)(*(int *)(*(int *)(iVar12 + 0x10) + 0x60) + 0x38));
        }
        iVar5 = iVar5 + 1;
        il2cpp_SuitMenu___CreateSuitStudioInstance_g__CreateInstance_47_0(param_1,iVar9,iVar5);
      }
      else {
        iVar3 = il2cpp_System_String__EndsWith(iVar9,**(undefined4 **)(_UNK_00c3b24c + 0xc3b0ac),0);
        if ((iVar3 != 0) ||
           (iVar3 = il2cpp_System_String__EndsWith
                              (iVar9,**(undefined4 **)(_UNK_00c3b250 + 0xc3b0cc),0), iVar3 != 0))
        goto LAB_00c3b14c;
LAB_00c3b12c:
        iVar3 = il2cpp_System_String__EndsWith(iVar9,**(undefined4 **)(_UNK_00c3b254 + 0xc3b13c),0);
        if (iVar3 != 0) goto LAB_00c3b14c;
      }
      uVar10 = uVar10 + 1;
    }
    il2cpp_SuitMenu___CreateSuitStudioInstance_g__CollectAccessories_47_1(param_1);
    il2cpp_UnityEngine_Canvas__ForceUpdateCanvases(0);
  }
  return iVar7;
}


