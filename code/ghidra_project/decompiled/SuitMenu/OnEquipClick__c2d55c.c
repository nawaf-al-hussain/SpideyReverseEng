// SuitMenu::OnEquipClick
// ELF VA: 0xc2d55c  (Ghidra address 0xc3d55c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__OnEquipClick(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  
  pcVar6 = (char *)(_UNK_00c3d97c + 0xc3d578);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d980 + 0xc3d58c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d984 + 0xc3d598));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d988 + 0xc3d5a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d98c + 0xc3d5b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d990 + 0xc3d5bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d994 + 0xc3d5c8));
    *pcVar6 = '\x01';
  }
  uVar7 = *(uint *)(param_1 + 0xa8);
  if ((int)uVar7 < 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x84);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar8 + 0xc) <= uVar7) {
    thunk_FUN_00a84e94();
  }
  iVar11 = *(int *)(iVar8 + uVar7 * 4 + 0x10);
  iVar8 = il2cpp_SuitEquip__SuitStatus(iVar11,0);
  if (iVar8 != 0) {
    uVar9 = *(uint *)(param_1 + 0xa8);
    uVar7 = il2cpp_SuitEquip__EquipedSuitIndex(0);
    bVar19 = uVar9 == uVar7;
    pbVar5 = *(byte **)(**(int **)(_UNK_00c3d998 + 0xc3d638) + 0x5c);
    if (bVar19) {
      uVar7 = (uint)*pbVar5;
    }
    if (!bVar19 || uVar7 != 0) {
      piVar2 = *(int **)(_UNK_00c3d9a0 + 0xc3d654);
      *pbVar5 = 0;
      iVar8 = **(int **)(*piVar2 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0x58);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar12 = 0;
      il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
      puVar10 = *(undefined4 **)(_UNK_00c3d9a4 + 0xc3d6a4);
      piVar2 = *(int **)(_UNK_00c3d9a8 + 0xc3d6ac);
      while( true ) {
        iVar8 = *(int *)(param_1 + 0xd0);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar8 + 0xc) <= iVar12) break;
        iVar8 = *(int *)(param_1 + 0xd0);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar12,*puVar10);
        if (*(int *)(*piVar2 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar8 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
        if (iVar8 != 0) {
          iVar8 = *(int *)(param_1 + 0xd0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar12,*puVar10);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          piVar2 = (int *)il2cpp_UnityEngine_GameObject__GetComponent_object_
                                    (iVar8,**(undefined4 **)(_UNK_00c3d9ac + 0xc3d750));
          uVar3 = *(undefined4 *)(param_1 + 0x94);
          uVar14 = *(undefined4 *)(param_1 + 0x88);
          uVar17 = *(undefined4 *)(param_1 + 0x8c);
          uVar18 = *(undefined4 *)(param_1 + 0x90);
          if (piVar2 == (int *)0x0) {
            thunk_FUN_00a84e44();
          }
          (**(code **)(*piVar2 + 0x178))
                    (piVar2,uVar14,uVar17,uVar18,uVar3,*(undefined4 *)(*piVar2 + 0x17c));
          puVar10 = *(undefined4 **)(_UNK_00c3d9b0 + 0xc3d7ac);
          piVar2 = *(int **)(_UNK_00c3d9b4 + 0xc3d7b4);
        }
        iVar12 = iVar12 + 1;
      }
      il2cpp_SuitEquip__SetEquipedSuitIndex(*(undefined4 *)(param_1 + 0xa8),0);
      iVar8 = *(int *)(param_1 + 0x30);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__TransferSkin(iVar8,iVar11,0);
      iVar8 = *(int *)(param_1 + 0x38);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__TransferSkin(iVar8,iVar11,0);
      if (param_2 == 0) {
        iVar8 = **(int **)(**(int **)(_UNK_00c3d9b8 + 0xc3d840) + 0x5c);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GameManager__PlayUISound(iVar8,0xd,0);
      }
      il2cpp_SuitMenu__UpdateEquipButton(param_1,iVar11);
      piVar2 = *(int **)(param_1 + 0x70);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(_UNK_02a24100 + 0x2a23f88) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02a23f9c + _UNK_02a24104),0,0);
        return;
      }
      iVar8 = il2cpp_UnityEngine_UI_SetPropertyUtility__SetStruct_bool_
                        (piVar2 + 0x27,0,**(undefined4 **)(_UNK_02a24110 + 0x2a23fd0));
      if (iVar8 == 0) {
        return;
      }
      if ((char)piVar2[0x27] == '\0') {
        piVar15 = *(int **)(_UNK_02a24114 + 0x2a23ff8);
        if (*(int *)(*piVar15 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        uVar3 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
        piVar13 = *(int **)(_UNK_02a24118 + 0x2a24020);
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
          return;
        }
        iVar8 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
        if (iVar8 != 0) {
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          uVar14 = *(undefined4 *)(iVar8 + 0x24);
          uVar3 = il2cpp_UnityEngine_Component__get_gameObject(piVar2,0);
          if (*(int *)(*piVar13 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Equality(uVar14,uVar3,0);
          if (iVar8 != 0) {
            if (*(int *)(*piVar15 + 0x74) == 0) {
              thunk_FUN_00a98308();
              return;
            }
            iVar8 = il2cpp_UnityEngine_EventSystems_EventSystem__get_current(0);
            if (iVar8 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(iVar8,0,0);
          }
        }
      }
      iVar8 = (**(code **)(*piVar2 + 0x180))(piVar2,*(undefined4 *)(*piVar2 + 0x184));
      uVar4 = 4;
      if (((iVar8 != 0) && (uVar4 = 2, *(char *)((int)piVar2 + 0xad) == '\0')) &&
         (uVar4 = 3, *(char *)((int)piVar2 + 0xae) == '\0')) {
        uVar4 = (undefined1)piVar2[0x2b];
      }
                    /* WARNING: Could not recover jumptable at 0x02a23cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 400))(piVar2,uVar4,0,*(undefined4 *)(*piVar2 + 0x194));
      return;
    }
    iVar8 = **(int **)(**(int **)(_UNK_00c3d99c + 0xc3d950) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar8 + 0xd8);
    iVar11 = *(int *)(iVar8 + 0xdc);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44(iVar8,0xb,0);
    }
    if (*(uint *)(iVar12 + 0xc) < 0xc) {
      thunk_FUN_00a84e94();
    }
    iVar8 = *(int *)(iVar12 + 0x3c);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_026140c0 + 0x2614010) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02614024 + _UNK_026140c4));
      return;
    }
    if (*(int *)(**(int **)(_UNK_026140d0 + 0x2614050) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar12 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
    if (iVar12 == 0) {
      if (*(char *)(_UNK_0261323c + 0x261311c) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240));
        return;
      }
      if (iVar11 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613250 + 0x2613174),0);
      }
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613254 + 0x2613194),0);
      }
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar12 = *(int *)(iVar11 + 8);
      if (iVar12 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar11,**(undefined4 **)(_UNK_02613258 + 0x26131c4),0);
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar11 = *(int *)(iVar8 + 8);
      if (iVar11 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar8,**(undefined4 **)(_UNK_0261325c + 0x26131f4),0);
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_02613260 + 0x2613208);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218);
        *(code **)(_UNK_02613268 + 0x2613228) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(iVar12,iVar11,0x3f800000);
      return;
    }
    if (*(int *)(**(int **)(_UNK_026140d4 + 0x2614084) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar3 = **(undefined4 **)(_UNK_026140d8 + 0x26140a4);
    if (*(char *)(_UNK_02625a44 + 0x2625938) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_0262594c + _UNK_02625a48),0);
      return;
    }
    if (*(int *)(**(int **)(_UNK_02625a50 + 0x262596c) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    if (*(char *)(_UNK_02625a54 + 0x2625988) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_0262599c + _UNK_02625a58));
      return;
    }
    iVar8 = **(int **)(_UNK_02625a50 + 0x262596c);
    if (*(int *)(iVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar2 = *(int **)(*(int *)(iVar8 + 0x5c) + 4);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar8 = *piVar2;
    uVar7 = (uint)*(ushort *)(iVar8 + 0xb6);
    if (uVar7 != 0) {
      piVar15 = (int *)(*(int *)(iVar8 + 0x58) + 4);
      do {
        if (piVar15[-1] == **(int **)(_UNK_02625a5c + 0x26259e0)) {
          puVar10 = (undefined4 *)(iVar8 + *piVar15 * 8 + 0xd8);
          goto LAB_02625a28;
        }
        uVar7 = uVar7 - 1;
        piVar15 = piVar15 + 2;
      } while (uVar7 != 0);
    }
    puVar10 = (undefined4 *)FUN_00a7b0a8(piVar2,**(int **)(_UNK_02625a5c + 0x26259e0),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar10)(piVar2,2,uVar3,puVar10[1]);
    return;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar11 + 0x18) != 0) {
    return;
  }
  iVar8 = il2cpp_SuitEquip__BuySuit(iVar11,0);
  if (iVar8 == 0) {
    iVar8 = **(int **)(**(int **)(_UNK_00c3d9c0 + 0xc3d91c) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar6 = (char *)(_UNK_00c56fcc + 0xc56f28);
    if (*pcVar6 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd0 + 0xc56f3c),0);
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd4 + 0xc56f48));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fd8 + 0xc56f54));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c56fdc + 0xc56f60));
      *pcVar6 = '\x01';
    }
    iVar8 = il2cpp_GameManager__CreateMessageBox(iVar8);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar8,**(undefined4 **)(_UNK_00c56fe8 + 0xc56fa8),
               **(undefined4 **)(_UNK_00c56fe4 + 0xc56f9c),
               **(undefined4 **)(_UNK_00c56fe0 + 0xc56f90),
               **(undefined4 **)(_UNK_00c56fec + 0xc56fb4),0,0);
    return;
  }
  if (param_2 == 0) {
    iVar8 = **(int **)(**(int **)(_UNK_00c3d9bc + 0xc3d8c0) + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__PlayUISound(iVar8,10,0);
  }
  il2cpp_SuitMenu__UpdateEquipButton(param_1,iVar11);
  il2cpp_SuitMenu__OnEquipClick(param_1,1);
  pcVar6 = (char *)(_UNK_00c3d49c + 0xc3cf6c);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a0 + 0xc3cf80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a4 + 0xc3cf8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4a8 + 0xc3cf98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4ac + 0xc3cfa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b0 + 0xc3cfb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b4 + 0xc3cfbc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3d4b8 + 0xc3cfc8));
    *pcVar6 = '\x01';
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(param_1 + 0x54);
  cVar1 = *(char *)(iVar11 + 0x28);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,cVar1 != '\0',0);
  if (cVar1 == '\0') {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x54);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00c3d4bc + 0xc3d04c);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar10);
  uVar3 = *(undefined4 *)(iVar11 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(iVar11 + 0x2c);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  piVar2 = *(int **)(param_1 + 0x60);
  uVar3 = *(undefined4 *)(iVar11 + 0x30);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar3,*(undefined4 *)(*piVar2 + 0x2b4));
  iVar8 = *(int *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(iVar11 + 0x34);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Video_VideoPlayer__set_clip(iVar8,uVar3,0);
  iVar8 = *(int *)(param_1 + 0x58);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar8,0);
  if (iVar8 != 0) {
    iVar8 = *(int *)(param_1 + 0x58);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Video_VideoPlayer__Play(iVar8,0);
  }
  iVar8 = *(int *)(param_1 + 100);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar8,1,0);
  iVar8 = *(int *)(param_1 + 100);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar16 = *(undefined4 **)(_UNK_00c3d4c0 + 0xc3d1d0);
  piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar8,*puVar16);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar2 + 0x178))
            (piVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar2 + 0x17c));
  iVar8 = il2cpp_SuitEquip__SuitStatus(iVar11,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 100);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar10);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar2 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar10 = *(undefined4 **)(_UNK_00c3d4d4 + 0xc3d3e8);
  }
  else {
    iVar8 = il2cpp_SuitEquip__AbilityStatus(iVar11,0);
    iVar12 = *(int *)(param_1 + 100);
    if (iVar8 == 0) {
      if (iVar12 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar12,*puVar10);
      uVar3 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(iVar11 + 0x38),0);
      uVar14 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3d4d0 + 0xc3d428),uVar3,0);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar2 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar2 + 0x2b4);
      goto LAB_00c3d44c;
    }
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar12,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Transform__GetChild(iVar8,1,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_gameObject(iVar8,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar8,0,0);
    uVar14 = *(undefined4 *)(iVar11 + 0x2c);
    uVar3 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar8 = il2cpp_System_String__op_Equality(uVar14,uVar3,0);
    iVar11 = *(int *)(param_1 + 100);
    if (iVar8 != 0) {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar11,*puVar10);
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x2b0))
                (piVar2,**(undefined4 **)(_UNK_00c3d4c4 + 0xc3d30c),*(undefined4 *)(*piVar2 + 0x2b4)
                );
      iVar8 = *(int *)(param_1 + 100);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar8,*puVar16);
      piVar15 = *(int **)(_UNK_00c3d4c8 + 0xc3d348);
      iVar8 = *piVar15;
      if (*(int *)(iVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar8 = *piVar15;
      }
      puVar10 = *(undefined4 **)(iVar8 + 0x5c);
      uVar18 = *puVar10;
      uVar3 = puVar10[1];
      uVar14 = puVar10[2];
      uVar17 = puVar10[3];
      if (piVar2 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar2 + 0x178))
                (piVar2,uVar18,uVar3,uVar14,uVar17,*(undefined4 *)(*piVar2 + 0x17c));
      return;
    }
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar2 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar11,*puVar10);
    if (piVar2 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar2 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar2 + 0x2b4);
    puVar10 = *(undefined4 **)(&UNK_00c3d49c + _UNK_00c3d4cc);
  }
  uVar14 = *puVar10;
LAB_00c3d44c:
                    /* WARNING: Could not recover jumptable at 0x00c3d458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar2,uVar14,uVar3);
  return;
}


