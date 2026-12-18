// PlayerPrefsArray::SaveStringList
// ELF VA: 0xb42a24  (Ghidra address 0xb52a24, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PlayerPrefsArray__SaveStringList(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00b52ab8 + 0xb52a3c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52abc + 0xb52a50));
    *pcVar3 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b52ac0 + 0xb52a64));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar1 + 8) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 8),param_2);
  uVar2 = il2cpp_UnityEngine_JsonUtility__ToJson(iVar1,0);
  il2cpp_UnityEngine_PlayerPrefs__SetString(param_1,uVar2,0);
  if (*(code **)(_UNK_026670bc + 0x2667090) == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026670c0 + 0x26670a8);
    *(code **)(_UNK_026670c4 + 0x26670b4) = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x026670b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x02667094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_UNK_026670bc + 0x2667090))();
  return;
}


