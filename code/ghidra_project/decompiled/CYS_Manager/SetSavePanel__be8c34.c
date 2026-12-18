// CYS_Manager::SetSavePanel
// ELF VA: 0xbe8c34  (Ghidra address 0xbf8c34, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__SetSavePanel(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  
  *(char *)(param_1 + 0xd4) = (char)param_2;
  if (param_2 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0xdc);
  iVar9 = **(int **)(*(int *)(*(int *)(_UNK_00bf8c7c + 0xbf8c50) + 0x48) + 0x5c);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0253d940 + 0x253d7e4) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0253d7f8 + _UNK_0253d944));
    return;
  }
  piVar12 = (int *)(iVar8 + 0x160);
  iVar3 = il2cpp_System_String__op_Equality(*piVar12,iVar9,0);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = **(int **)(_UNK_0253d950 + 0x253d848);
  if (iVar9 != 0) {
    iVar3 = iVar9;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar4 = il2cpp_System_String__Replace
                    (iVar3,**(undefined4 **)(_UNK_0253d954 + 0x253d870),
                     **(undefined4 **)(*(int *)(*(int *)(_UNK_0253d94c + 0x253d838) + 0x48) + 0x5c),
                     0);
  *(undefined4 *)(iVar8 + 0x160) = uVar4;
  thunk_FUN_00a42ab8(piVar12,uVar4);
  if (*(int *)(iVar8 + 0xb4) != 0) {
    il2cpp_UnityEngine_TouchScreenKeyboard__set_text(*(int *)(iVar8 + 0xb4),*piVar12,0);
  }
  if (*(int *)(iVar8 + 0x160) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(int *)(*(int *)(iVar8 + 0x160) + 8) < *(int *)(iVar8 + 0x170)) {
    if (*piVar12 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    uVar4 = *(undefined4 *)(*piVar12 + 8);
    *(undefined4 *)(iVar8 + 0x170) = uVar4;
  }
  else {
    if (*(int *)(iVar8 + 0x160) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(iVar8 + 0x174) <= *(int *)(*(int *)(iVar8 + 0x160) + 8)) goto LAB_0253d914;
    if (*piVar12 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    uVar4 = *(undefined4 *)(*piVar12 + 8);
  }
  *(undefined4 *)(iVar8 + 0x174) = uVar4;
LAB_0253d914:
  *(undefined1 *)(iVar8 + 0x1ba) = 1;
  *(undefined1 *)(iVar8 + 0x1f8) = 1;
  il2cpp_TMPro_TMP_InputField__UpdateLabel(iVar8);
  if (*(char *)(_UNK_0253dfbc + 0x253df78) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0253df8c + _UNK_0253dfc0));
    return;
  }
  iVar9 = *(int *)(iVar8 + 0x130);
  if (iVar9 == 0) {
    return;
  }
  iVar3 = **(int **)(_UNK_0253dfc4 + 0x253dfac);
  iVar8 = *(int *)(iVar8 + 0x160);
  if (*(char *)(_UNK_01b59c98 + 0x1b59a68) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_01b59a7c + _UNK_01b59c9c));
    return;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar11 = 0;
  iVar1 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar9,0);
  piVar12 = (int *)(iVar9 + 0x14);
  puVar13 = *(undefined4 **)(_UNK_01b59cac + 0x1b59ad8);
  do {
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(int *)(iVar1 + 0xc) <= iVar11) {
      return;
    }
    piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item(iVar1,iVar11,*puVar13);
    iVar9 = *(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x60) + 0x14);
    if ((*(ushort *)(iVar9 + 0xbd) & 1) == 0) {
      FUN_00a7acd8();
      return;
    }
    if (piVar2 == (int *)0x0) {
LAB_01b59b4c:
      piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                (iVar1,iVar11,*puVar13);
      if (piVar2 == (int *)0x0) {
LAB_01b59b98:
        piVar2 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar11,*puVar13);
        piVar10 = (int *)*piVar12;
        if (piVar10 == (int *)0x0) {
          iVar9 = thunk_FUN_00a7d340(**(undefined4 **)(_UNK_01b59cb4 + 0x1b59bc8),1);
          *piVar12 = iVar9;
          thunk_FUN_00a42ab8(piVar12,iVar9);
          piVar10 = (int *)*piVar12;
          if (piVar10 == (int *)0x0) {
            thunk_FUN_00a84e44();
            return;
          }
        }
        if ((iVar8 != 0) &&
           (iVar9 = thunk_FUN_00a7e138(iVar8,*(undefined4 *)(*piVar10 + 0x20)), iVar9 == 0)) {
          uVar4 = thunk_FUN_00a86108();
          FUN_00a41360(uVar4,0);
          return;
        }
        if (piVar10[3] == 0) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar10[4] = iVar8;
        thunk_FUN_00a42ab8(piVar10 + 4,iVar8);
        if (piVar2 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        pcVar7 = *(code **)(*piVar2 + 0xe0);
        uVar4 = *(undefined4 *)(*piVar2 + 0xe4);
        iVar9 = *piVar12;
        goto LAB_01b59c60;
      }
      uVar6 = (uint)*(byte *)(**(int **)(_UNK_01b59cb0 + 0x1b59b70) + 0xb8);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar6) ||
         (*(int *)(*(int *)(*piVar2 + 100) + uVar6 * 4 + -4) !=
          **(int **)(_UNK_01b59cb0 + 0x1b59b70))) goto LAB_01b59b98;
      il2cpp_UnityEngine_Events_InvokableCall__Invoke(piVar2,0);
    }
    else {
      iVar5 = *piVar2;
      if (((uint)*(byte *)(iVar5 + 0xb8) < (uint)*(byte *)(iVar9 + 0xb8)) ||
         (*(int *)(*(int *)(iVar5 + 100) + (uint)*(byte *)(iVar9 + 0xb8) * 4 + -4) != iVar9))
      goto LAB_01b59b4c;
      uVar4 = *(undefined4 *)(iVar5 + 0xf4);
      pcVar7 = *(code **)(iVar5 + 0xf0);
      iVar9 = iVar8;
LAB_01b59c60:
      (*pcVar7)(piVar2,iVar9,uVar4);
    }
    iVar11 = iVar11 + 1;
  } while( true );
}


