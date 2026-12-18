// SuitMenu::ForceHome
// ELF VA: 0xc2e308  (Ghidra address 0xc3e308, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c3e144) */
/* WARNING: Removing unreachable block (ram,0x00c3e150) */
/* WARNING: Removing unreachable block (ram,0x00c3e154) */
/* WARNING: Removing unreachable block (ram,0x00c3e16c) */
/* WARNING: Removing unreachable block (ram,0x00c3e170) */
/* WARNING: Removing unreachable block (ram,0x00c3e18c) */
/* WARNING: Removing unreachable block (ram,0x00c3e190) */
/* WARNING: Removing unreachable block (ram,0x00c3e19c) */
/* WARNING: Removing unreachable block (ram,0x00c3e1a0) */
/* WARNING: Removing unreachable block (ram,0x00c3e010) */
/* WARNING: Removing unreachable block (ram,0x00c3e00c) */
/* WARNING: Removing unreachable block (ram,0x00c3e1f8) */
/* WARNING: Removing unreachable block (ram,0x00c3e214) */
/* WARNING: Removing unreachable block (ram,0x00c3e218) */
/* WARNING: Removing unreachable block (ram,0x00c3e234) */
/* WARNING: Removing unreachable block (ram,0x00c3e238) */
/* WARNING: Removing unreachable block (ram,0x00c3e2b0) */
/* WARNING: Removing unreachable block (ram,0x00c284d4) */
/* WARNING: Removing unreachable block (ram,0x00c284f4) */
/* WARNING: Removing unreachable block (ram,0x00c28508) */
/* WARNING: Removing unreachable block (ram,0x00c28514) */
/* WARNING: Removing unreachable block (ram,0x00c28530) */
/* WARNING: Removing unreachable block (ram,0x00c28540) */
/* WARNING: Removing unreachable block (ram,0x00c28548) */
/* WARNING: Removing unreachable block (ram,0x00c2854c) */
/* WARNING: Removing unreachable block (ram,0x00c28564) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__ForceHome(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  pcVar2 = (char *)(_UNK_00c3e2cc + 0xc3dfa4);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d0 + 0xc3dfb8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d4 + 0xc3dfc4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2d8 + 0xc3dfd0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2dc + 0xc3dfdc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e0 + 0xc3dfe8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e4 + 0xc3dff4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3e2e8 + 0xc3e000));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = 0;
  il2cpp_SuitCustomRenderer__SwitchView(iVar3,0,0);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
  il2cpp_SuitMenu__ResetPreview(param_1);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(iVar3 + uVar4 * 4 + 0x10);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
    uVar4 = uVar4 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar3,0,0);
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_UI_Selectable__set_interactable(iVar3,0,0);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__get_gameObject(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,1);
  return;
}


