// SuitMenu::<OnAbilityEquipClick>b__57_0
// ELF VA: 0xc2e890  (Ghidra address 0xc3e890, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu___OnAbilityEquipClick_b__57_0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  bool bVar16;
  
  il2cpp_SuitMenu__OnEquipClick(param_1,1);
  pcVar6 = (char *)(_UNK_00c3dcd4 + 0xc3d9dc);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcd8 + 0xc3d9f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcdc + 0xc3d9fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dce0 + 0xc3da08));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dce4 + 0xc3da14));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dce8 + 0xc3da20));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcec + 0xc3da2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3dcf0 + 0xc3da38));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x84);
  uVar10 = *(uint *)(param_1 + 0xa8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar10) {
    thunk_FUN_00a84e94();
  }
  iVar8 = *(int *)(iVar7 + uVar10 * 4 + 0x10);
  iVar7 = il2cpp_SuitEquip__SuitStatus(iVar8,0);
  if (iVar7 == 0) {
    iVar7 = **(int **)(**(int **)(_UNK_00c3dd18 + 0xc3db04) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = 0xb;
LAB_00c3db20:
    iVar11 = *(int *)(iVar7 + 0xd8);
    iVar8 = *(int *)(iVar7 + 0xdc);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44(iVar7,uVar10,0);
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar10) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar11 + uVar10 * 4 + 0x10);
    if (iVar8 == 0) {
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
    iVar11 = il2cpp_UnityEngine_Object__op_Equality(iVar7,0,0);
    if (iVar11 == 0) {
      if (*(char *)(_UNK_0261323c + 0x261311c) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240));
        return;
      }
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613250 + 0x2613174),0);
      }
      if (iVar7 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (0,**(undefined4 **)(_UNK_02613254 + 0x2613194),0);
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar11 = *(int *)(iVar8 + 8);
      if (iVar11 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar8,**(undefined4 **)(_UNK_02613258 + 0x26131c4),0);
      }
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar8 = *(int *)(iVar7 + 8);
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  (iVar7,**(undefined4 **)(_UNK_0261325c + 0x26131f4),0);
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_02613260 + 0x2613208);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218);
        *(code **)(_UNK_02613268 + 0x2613228) = UNRECOVERED_JUMPTABLE_00;
      }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(iVar11,iVar8,0x3f800000);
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
    iVar7 = **(int **)(_UNK_02625a50 + 0x262596c);
    if (*(int *)(iVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    piVar9 = *(int **)(*(int *)(iVar7 + 0x5c) + 4);
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = *piVar9;
    uVar10 = (uint)*(ushort *)(iVar7 + 0xb6);
    if (uVar10 != 0) {
      piVar5 = (int *)(*(int *)(iVar7 + 0x58) + 4);
      do {
        if (piVar5[-1] == **(int **)(_UNK_02625a5c + 0x26259e0)) {
          puVar4 = (undefined4 *)(iVar7 + *piVar5 * 8 + 0xd8);
          goto LAB_02625a28;
        }
        uVar10 = uVar10 - 1;
        piVar5 = piVar5 + 2;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined4 *)FUN_00a7b0a8(piVar9,**(int **)(_UNK_02625a5c + 0x26259e0),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)(piVar9,2,uVar3,puVar4[1]);
    return;
  }
  iVar11 = *(int *)(param_1 + 0xa8);
  iVar7 = il2cpp_SuitEquip__EquipedSuitIndex(0);
  if (iVar11 != iVar7) {
    iVar7 = **(int **)(**(int **)(_UNK_00c3dcf4 + 0xc3db3c) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_GameManager__CreateMessageBox(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar7,**(undefined4 **)(_UNK_00c3dd00 + 0xc3db94),
               **(undefined4 **)(_UNK_00c3dcfc + 0xc3db88),
               **(undefined4 **)(_UNK_00c3dcf8 + 0xc3db7c),
               **(undefined4 **)(_UNK_00c3dd04 + 0xc3dba0),0,0);
    uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3dd08 + 0xc3dbbc));
    il2cpp_System_Action___ctor(uVar3,param_1,**(undefined4 **)(_UNK_00c3dd0c + 0xc3dbd8),0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar3,0);
      return;
    }
    piVar9 = *(int **)(_UNK_00c28570 + 0xc28518);
    iVar8 = *(int *)(iVar7 + 0x30);
    do {
      piVar2 = (int *)il2cpp_System_Delegate__Combine(iVar8,uVar3,0);
      piVar5 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != *piVar9) {
          FUN_00a41868();
          return;
        }
        piVar5 = piVar2;
      }
      iVar11 = FUN_00a7a6f4((int *)(iVar7 + 0x30),piVar5,iVar8);
      bVar16 = iVar11 != iVar8;
      iVar8 = iVar11;
    } while (bVar16);
    return;
  }
  iVar7 = il2cpp_SuitEquip__AbilityStatus(iVar8,0);
  if (iVar7 != 0) {
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = *(undefined4 *)(iVar8 + 0x2c);
    uVar3 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar7 = il2cpp_System_String__op_Equality(uVar12,uVar3,0);
    iVar11 = *(int *)(param_1 + 0x30);
    if (iVar7 == 0) {
      uVar3 = *(undefined4 *)(iVar8 + 0x2c);
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__EnableAbility(iVar11,uVar3,0);
    }
    else {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_SuitEquip__DisableAbility(iVar11,0);
    }
    il2cpp_SuitMenu__UpdateAbility(param_1,iVar8);
    iVar7 = **(int **)(**(int **)(_UNK_00c3dd10 + 0xc3dc94) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar10 = 0xd;
    goto LAB_00c3db20;
  }
  iVar7 = il2cpp_SuitEquip__BuyAbility(iVar8,0);
  iVar11 = **(int **)(**(int **)(_UNK_00c3dd14 + 0xc3dc20) + 0x5c);
  if (iVar7 == 0) {
    if (iVar11 == 0) {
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
    iVar7 = il2cpp_GameManager__CreateMessageBox(iVar11);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar7,**(undefined4 **)(_UNK_00c56fe8 + 0xc56fa8),
               **(undefined4 **)(_UNK_00c56fe4 + 0xc56f9c),
               **(undefined4 **)(_UNK_00c56fe0 + 0xc56f90),
               **(undefined4 **)(_UNK_00c56fec + 0xc56fb4),0,0);
    return;
  }
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_GameManager__PlayUISound(iVar11,10,0);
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
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(param_1 + 0x54);
  cVar1 = *(char *)(iVar8 + 0x28);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,cVar1 != '\0',0);
  if (cVar1 == '\0') {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x54);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar4 = *(undefined4 **)(_UNK_00c3d4bc + 0xc3d04c);
  piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar4);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
  piVar9 = *(int **)(param_1 + 0x5c);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
  piVar9 = *(int **)(param_1 + 0x60);
  uVar3 = *(undefined4 *)(iVar8 + 0x30);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x2b0))(piVar9,uVar3,*(undefined4 *)(*piVar9 + 0x2b4));
  iVar7 = *(int *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(iVar8 + 0x34);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Video_VideoPlayer__set_clip(iVar7,uVar3,0);
  iVar7 = *(int *)(param_1 + 0x58);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar7,0);
  if (iVar7 != 0) {
    iVar7 = *(int *)(param_1 + 0x58);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Video_VideoPlayer__Play(iVar7,0);
  }
  iVar7 = *(int *)(param_1 + 100);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,1,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
  iVar7 = *(int *)(param_1 + 100);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar14 = *(undefined4 **)(_UNK_00c3d4c0 + 0xc3d1d0);
  piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar7,*puVar14);
  if (piVar9 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar9 + 0x178))
            (piVar9,0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(*piVar9 + 0x17c));
  iVar7 = il2cpp_SuitEquip__SuitStatus(iVar8,0);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 100);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar7,*puVar4);
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar9 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar9 + 0x2b4);
    puVar4 = *(undefined4 **)(_UNK_00c3d4d4 + 0xc3d3e8);
  }
  else {
    iVar7 = il2cpp_SuitEquip__AbilityStatus(iVar8,0);
    iVar11 = *(int *)(param_1 + 100);
    if (iVar7 == 0) {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar11,*puVar4);
      uVar3 = il2cpp_MetaManager__MoneyValue_TMPro(*(undefined4 *)(iVar8 + 0x38),0);
      uVar12 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c3d4d0 + 0xc3d428),uVar3,0);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar9 + 0x2b0);
      uVar3 = *(undefined4 *)(*piVar9 + 0x2b4);
      goto LAB_00c3d44c;
    }
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar11,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Transform__GetChild(iVar7,1,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
    uVar12 = *(undefined4 *)(iVar8 + 0x2c);
    uVar3 = il2cpp_SuitEquip__GetEquippedAbility(0);
    iVar7 = il2cpp_System_String__op_Equality(uVar12,uVar3,0);
    iVar8 = *(int *)(param_1 + 100);
    if (iVar7 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar4);
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x2b0))
                (piVar9,**(undefined4 **)(_UNK_00c3d4c4 + 0xc3d30c),*(undefined4 *)(*piVar9 + 0x2b4)
                );
      iVar7 = *(int *)(param_1 + 100);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponent_object_(iVar7,*puVar14);
      piVar5 = *(int **)(_UNK_00c3d4c8 + 0xc3d348);
      iVar7 = *piVar5;
      if (*(int *)(iVar7 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar7 = *piVar5;
      }
      puVar4 = *(undefined4 **)(iVar7 + 0x5c);
      uVar15 = *puVar4;
      uVar3 = puVar4[1];
      uVar12 = puVar4[2];
      uVar13 = puVar4[3];
      if (piVar9 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar9 + 0x178))
                (piVar9,uVar15,uVar3,uVar12,uVar13,*(undefined4 *)(*piVar9 + 0x17c));
      return;
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    piVar9 = (int *)il2cpp_UnityEngine_Component__GetComponentInChildren_object_(iVar8,*puVar4);
    if (piVar9 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*piVar9 + 0x2b0);
    uVar3 = *(undefined4 *)(*piVar9 + 0x2b4);
    puVar4 = *(undefined4 **)(&UNK_00c3d49c + _UNK_00c3d4cc);
  }
  uVar12 = *puVar4;
LAB_00c3d44c:
                    /* WARNING: Could not recover jumptable at 0x00c3d458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar9,uVar12,uVar3);
  return;
}


