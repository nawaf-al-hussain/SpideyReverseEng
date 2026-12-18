// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::Set
// ELF VA: 0x1c2f850  (Ghidra address 0x1c3f850, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Set
               (undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint extraout_r1;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  
  pcVar9 = (char *)(_UNK_01c3fac0 + 0x1c3f86c);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fac4 + 0x1c3f880));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fac8 + 0x1c3f88c));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3facc + 0x1c3f898));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fad0 + 0x1c3f8a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_01c3fad4 + 0x1c3f8b0));
    *pcVar9 = '\x01';
  }
  uVar2 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName(param_1);
  piVar3 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01c3fad8 + 0x1c3f8d0));
  il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_PreferenceStorageItem___ctor(piVar3,param_2);
  iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01c3fadc + 0x1c3f8ec));
  il2cpp_GUPS_AntiCheat_Core_Binary_BinaryWriter___ctor();
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  (**(code **)(*piVar3 + 0xe8))(piVar3,iVar4,*(undefined4 *)(*piVar3 + 0xec));
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_GUPS_AntiCheat_Core_Binary_BinaryWriter__ToArray(iVar4);
  piVar3 = *(int **)(_UNK_01c3fae0 + 0x1c3f944);
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_System_String__IsNullOrEmpty(*(undefined4 *)(iVar5 + 0x10),0);
  if (iVar5 == 0) {
    piVar7 = (int *)il2cpp_System_Text_Encoding__get_UTF8(0);
    if (*(int *)(*piVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar5 = il2cpp_GUPS_AntiCheat_Settings_GlobalSettings__get_Instance();
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = *(undefined4 *)(iVar5 + 0x10);
    if (piVar7 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = (**(code **)(*piVar7 + 0x150))(piVar7,uVar6,*(undefined4 *)(*piVar7 + 0x154));
    uVar10 = 0;
    while( true ) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar10) break;
      if (*(uint *)(iVar4 + 0xc) <= uVar10) {
        thunk_FUN_00a84e94();
      }
      bVar1 = *(byte *)(iVar4 + 0x10 + uVar10);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
        thunk_FUN_00a84e44();
      }
      uVar8 = *(uint *)(iVar5 + 0xc);
      FUN_00b05db4(uVar10,uVar8);
      if (uVar8 <= extraout_r1) {
        thunk_FUN_00a84e94();
      }
      *(byte *)(iVar4 + 0x10 + uVar10) = *(byte *)(iVar5 + extraout_r1 + 0x10) ^ bVar1;
      uVar10 = uVar10 + 1;
    }
  }
  if (*(int *)(**(int **)(_UNK_01c3fae4 + 0x1c3f988) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar6 = il2cpp_System_Convert__ToBase64String(iVar4,0);
  il2cpp_UnityEngine_PlayerPrefs__SetString(uVar2,uVar6,0);
  if (**(char **)(**(int **)(_UNK_01c3fae8 + 0x1c3f9c0) + 0x5c) == '\0') {
    return;
  }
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


