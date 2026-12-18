// PhotoModeCamera::RequestExit
// ELF VA: 0xb19bd0  (Ghidra address 0xb29bd0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RequestExit(int param_1)

{
  int *piVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  
  pcVar3 = (char *)(_UNK_00b29e78 + 0xb29be8);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e7c + 0xb29bfc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e80 + 0xb29c08));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e84 + 0xb29c14));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e88 + 0xb29c20));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e8c + 0xb29c2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e90 + 0xb29c38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e94 + 0xb29c44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e98 + 0xb29c50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29e9c + 0xb29c5c));
    *pcVar3 = '\x01';
  }
  if ((*(char *)(param_1 + 0x18d) != '\0') && (*(char *)(param_1 + 0x1e4) == '\0')) {
    piVar7 = *(int **)(_UNK_00b29ea0 + 0xb29c8c);
    piVar4 = (int *)(param_1 + 0x1ec);
    iVar5 = *piVar4;
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_UnityEngine_Object__op_Inequality(iVar5,0,0);
    if (iVar5 == 0) {
      piVar9 = *(int **)(_UNK_00b29ea4 + 0xb29ccc);
      uVar6 = **(undefined4 **)(*piVar9 + 0x5c);
      if (*(int *)(*piVar7 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar5 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
      if (iVar5 == 0) {
        iVar5 = **(int **)(*piVar9 + 0x5c);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = il2cpp_GameManager__CreateMessageBox(iVar5,0);
        *piVar4 = iVar5;
        thunk_FUN_00a42ab8(piVar4,iVar5);
        iVar5 = *piVar4;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar5,0);
        iVar5 = *piVar4;
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_MessageBox__SetContent
                  (iVar5,**(undefined4 **)(_UNK_00b29eb0 + 0xb29dbc),
                   **(undefined4 **)(_UNK_00b29eac + 0xb29db0),
                   **(undefined4 **)(_UNK_00b29ea8 + 0xb29da4),
                   **(undefined4 **)(_UNK_00b29eb4 + 0xb29dc8),0,0);
        iVar5 = *(int *)(param_1 + 0x1ec);
        puVar8 = *(undefined4 **)(_UNK_00b29eb8 + 0xb29de8);
        uVar6 = thunk_FUN_00a7e24c(*puVar8);
        il2cpp_System_Action___ctor(uVar6,param_1,**(undefined4 **)(_UNK_00b29ebc + 0xb29e04),0);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_MessageBox__add_OnOkay(iVar5,uVar6,0);
        iVar5 = *(int *)(param_1 + 0x1ec);
        uVar6 = thunk_FUN_00a7e24c(*puVar8);
        il2cpp_System_Action___ctor(uVar6,param_1,**(undefined4 **)(_UNK_00b29ec0 + 0xb29e4c),0);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c2acc4 + 0xc2ac48) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c2ac5c + _UNK_00c2acc8),uVar6,0);
          return;
        }
        piVar4 = (int *)(iVar5 + 0x2c);
        piVar7 = *(int **)(_UNK_00c2accc + 0xc2ac74);
        iVar5 = *piVar4;
        do {
          piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar5,uVar6,0);
          piVar9 = (int *)0x0;
          if (piVar1 != (int *)0x0) {
            if (*piVar1 != *piVar7) {
              FUN_00a41868();
              return;
            }
            piVar9 = piVar1;
          }
          iVar2 = FUN_00a7a6f4(piVar4,piVar9,iVar5);
          bVar10 = iVar2 != iVar5;
          iVar5 = iVar2;
        } while (bVar10);
        return;
      }
      if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
        return;
      }
      if (param_1 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
        *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar5,0);
      return;
    }
  }
  return;
}


