// SuitMenu::OnSuitStudioSuitClick
// ELF VA: 0xc2bf18  (Ghidra address 0xc3bf18, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__OnSuitStudioSuitClick(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  
  pcVar5 = (char *)(_UNK_00c3c398 + 0xc3bf34);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c39c + 0xc3bf48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3a0 + 0xc3bf54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3a4 + 0xc3bf60));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3a8 + 0xc3bf6c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3ac + 0xc3bf78));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3b0 + 0xc3bf84));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3b4 + 0xc3bf90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3b8 + 0xc3bf9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3bc + 0xc3bfa8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3c0 + 0xc3bfb4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3c3c4 + 0xc3bfc0));
    *pcVar5 = '\x01';
  }
  iVar1 = -5 - param_2;
  *(int *)(param_1 + 0xb4) = param_2;
  if (iVar1 != *(int *)(param_1 + 0xa8)) {
    iVar6 = *(int *)(param_1 + 0xc4);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar8 = *(undefined4 **)(_UNK_00c3c3c8 + 0xc3c008);
    uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,param_2,*puVar8);
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0xd8),uVar2);
    iVar6 = *(int *)(param_1 + 0xc4);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,param_2,*puVar8);
    iVar6 = 0;
    uVar2 = il2cpp_Utilities__GetTextureFromPath(uVar2,1,0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
    thunk_FUN_00a42ab8();
    puVar8 = *(undefined4 **)(_UNK_00c3c3cc + 0xc3c078);
    piVar14 = *(int **)(_UNK_00c3c3d0 + 0xc3c080);
    while( true ) {
      iVar7 = *(int *)(param_1 + 0xd0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = *(int *)(param_1 + 0xd0);
      if (*(int *)(iVar7 + 0xc) <= iVar6) break;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar9,iVar6,*puVar8);
      if (*(int *)(*piVar14 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
      if (iVar7 != 0) {
        iVar7 = *(int *)(param_1 + 0xd0);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar6,*puVar8);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                  (iVar7,**(undefined4 **)(_UNK_00c3c3d4 + 0xc3c128));
        uVar13 = *(undefined4 *)(param_1 + 0x88);
        uVar12 = *(undefined4 *)(param_1 + 0x8c);
        uVar10 = *(undefined4 *)(param_1 + 0x90);
        uVar2 = *(undefined4 *)(param_1 + 0x94);
        if (piVar3 == (int *)0x0) {
          thunk_FUN_00a84e44();
        }
        (**(code **)(*piVar3 + 0x178))
                  (piVar3,uVar13,uVar12,uVar10,uVar2,*(undefined4 *)(*piVar3 + 0x17c));
        puVar8 = *(undefined4 **)(_UNK_00c3c3d8 + 0xc3c18c);
      }
      iVar6 = iVar6 + 1;
    }
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar9,param_2,*puVar8);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar3 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                              (iVar6,**(undefined4 **)(_UNK_00c3c3dc + 0xc3c1c8));
    uVar12 = *(undefined4 *)(param_1 + 0x98);
    uVar13 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    uVar10 = *(undefined4 *)(param_1 + 0xa4);
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar3 + 0x178))
              (piVar3,uVar12,uVar13,uVar2,uVar10,*(undefined4 *)(*piVar3 + 0x17c));
    uVar2 = *(undefined4 *)(param_1 + 0xd4);
    if (*(int *)(*piVar14 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (iVar6 != 0) {
      piVar14 = *(int **)(_UNK_00c3c3e0 + 0xc3c260);
      if (**(char **)(*piVar14 + 0x5c) == '\0') {
        piVar11 = *(int **)(_UNK_00c3c3e4 + 0xc3c27c);
        piVar3 = *(int **)(*piVar11 + 0x5c);
        iVar6 = *piVar3;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44(piVar3,iVar1);
        }
        iVar6 = il2cpp_GameManager__CreateMessageBox(iVar6,0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar6 + 0x18);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_TMPro_TMP_Text__set_alignment(iVar7,0x108,0);
        il2cpp_MessageBox__SetContent
                  (iVar6,**(undefined4 **)(_UNK_00c3c3f0 + 0xc3c2f4),
                   **(undefined4 **)(_UNK_00c3c3ec + 0xc3c2e8),
                   **(undefined4 **)(_UNK_00c3c3e8 + 0xc3c2dc),
                   **(undefined4 **)(_UNK_00c3c3f4 + 0xc3c300),0,0);
        iVar6 = **(int **)(*piVar11 + 0x5c);
        **(undefined1 **)(*piVar14 + 0x5c) = 1;
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar6 + 0x58);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
      }
      il2cpp_SuitMenu__OnSuitClick(param_1,iVar1);
      piVar14 = *(int **)(param_1 + 0x70);
      if (piVar14 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_02a24100 + 0x2a23f88) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02a23f9c + _UNK_02a24104),1,0);
        return;
      }
      iVar1 = il2cpp_UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                        (piVar14 + 0x27,1,**(undefined4 **)(_UNK_02a24110 + 0x2a23fd0));
      if (iVar1 == 0) {
        return;
      }
      if ((char)piVar14[0x27] == '\0') {
        piVar3 = *(int **)(_UNK_02a24114 + 0x2a23ff8);
        if (*(int *)(*piVar3 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar2 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
        piVar11 = *(int **)(_UNK_02a24118 + 0x2a24020);
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
        if (iVar1 != 0) {
          if (*(int *)(*piVar3 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar1 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          uVar10 = *(undefined4 *)(iVar1 + 0x24);
          uVar2 = il2cpp_UnityEngine_Component__get_gameObject(piVar14,0);
          if (*(int *)(*piVar11 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar10,uVar2,0);
          if (iVar1 != 0) {
            if (*(int *)(*piVar3 + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            iVar1 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
            if (iVar1 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(iVar1,0,0);
          }
        }
      }
      iVar1 = (**(code **)(*piVar14 + 0x180))(piVar14,*(undefined4 *)(*piVar14 + 0x184));
      uVar4 = 4;
      if (((iVar1 != 0) && (uVar4 = 2, *(char *)((int)piVar14 + 0xad) == '\0')) &&
         (uVar4 = 3, *(char *)((int)piVar14 + 0xae) == '\0')) {
        uVar4 = (undefined1)piVar14[0x2b];
      }
                    /* WARNING: Could not recover jumptable at 0x02a23cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar14 + 400))(piVar14,uVar4,0,*(undefined4 *)(*piVar14 + 0x194));
      return;
    }
  }
  return;
}


