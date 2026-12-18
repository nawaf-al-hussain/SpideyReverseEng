// SuitMenu::SwitchTab
// ELF VA: 0xc2df88  (Ghidra address 0xc3df88, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__SwitchTab(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  bool bVar11;
  
  pcVar6 = (char *)(_UNK_00c3e2cc + 0xc3dfa4);
  cVar1 = *pcVar6;
  if (cVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d0 + 0xc3dfb8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d4 + 0xc3dfc4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d8 + 0xc3dfd0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2dc + 0xc3dfdc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e0 + 0xc3dfe8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e4 + 0xc3dff4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e8 + 0xc3e000));
    cVar1 = '\x01';
    *pcVar6 = '\x01';
  }
  if (param_2 == 1) {
    cVar1 = *(char *)(param_1 + 0x78);
  }
  if (param_2 == 1 && cVar1 == '\0') {
    iVar7 = **(int **)(**(int **)(_UNK_00c3e2ec + 0xc3e204) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_GameManager__CreateMessageBox(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar7,**(undefined4 **)(_UNK_00c3e2f8 + 0xc3e25c),
               **(undefined4 **)(_UNK_00c3e2f4 + 0xc3e250),
               **(undefined4 **)(_UNK_00c3e2f0 + 0xc3e244),
               **(undefined4 **)(_UNK_00c3e2fc + 0xc3e268),0,0);
    uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c3e300 + 0xc3e284));
    il2cpp_System_Action___ctor(uVar4,param_1,**(undefined4 **)(_UNK_00c3e304 + 0xc3e2a0),0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar4,0);
      return;
    }
    piVar10 = *(int **)(_UNK_00c28570 + 0xc28518);
    iVar5 = *(int *)(iVar7 + 0x30);
    do {
      piVar2 = (int *)il2cpp_System_Delegate__Combine(iVar5,uVar4,0);
      piVar8 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != *piVar10) {
          FUN_00a41868();
          return;
        }
        piVar8 = piVar2;
      }
      iVar3 = FUN_00a7a6f4((int *)(iVar7 + 0x30),piVar8,iVar5);
      bVar11 = iVar3 != iVar5;
      iVar5 = iVar3;
    } while (bVar11);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x2c) = param_2;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = 0;
  il2cpp_SuitCustomRenderer__SwitchView(iVar7,param_2,0);
  iVar7 = *(int *)(param_1 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
  il2cpp_SuitMenu__ResetPreview(param_1);
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x18);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) <= (int)uVar9) break;
    iVar7 = *(int *)(param_1 + 0x18);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar9 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
    uVar9 = uVar9 + 1;
  }
  iVar7 = *(int *)(param_1 + 0x70);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = param_2 - 1;
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,uVar9 == 0,0);
  if (param_2 != 1) {
    iVar7 = *(int *)(param_1 + 0x70);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar7,0,0);
    if (param_2 < 1) {
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar7,0);
      goto joined_r0x00c3e1ac;
    }
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    thunk_FUN_00a84e94();
  }
  iVar7 = *(int *)(iVar7 + uVar9 * 4 + 0x10);
joined_r0x00c3e1ac:
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar5 = *(int *)(iVar7 + 8);
  if (iVar5 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar7,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,1);
  return;
}


