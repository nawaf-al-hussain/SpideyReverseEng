// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::GetInt
// ELF VA: 0x1c308d8  (Ghidra address 0x1c408d8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetInt
          (int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  char *pcVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar6 = (char *)(_UNK_01c40950 + 0x1c408f0);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_01c40954 + 0x1c40904));
    *pcVar6 = '\x01';
  }
  uVar2 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__GetKeyName(param_1);
  iVar3 = il2cpp_UnityEngine_PlayerPrefs__HasKey(uVar2,0);
  if (iVar3 == 0) {
    if (*(char *)(_UNK_026664ac + 0x2666304) == '\0') {
      uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666318 + _UNK_026664b0));
      return uVar2;
    }
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_28 = 0;
    if (param_1 == 0) {
      uStack_24 = 0;
      uStack_28 = 0;
    }
    else if (*(int *)(param_1 + 8) == 0) {
      uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
      uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
      uStack_14 = 0;
      uStack_18 = 0;
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_18,uVar2,0,0);
      uStack_28 = uStack_18;
      uStack_24 = uStack_14;
    }
    else {
      if (*(char *)(_UNK_026664b8 + 0x2666360) == '\0') {
        uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_02666374 + _UNK_026664bc));
        return uVar2;
      }
      uStack_20 = il2cpp_System_String__GetRawStringData(param_1,0,0);
      uStack_1c = *(undefined4 *)(param_1 + 8);
      uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                        (&uStack_20,**(undefined4 **)(_UNK_026664c0 + 0x2666394));
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,uStack_1c,0);
    }
    pcVar5 = *(code **)(_UNK_026664c4 + 0x266641c);
    if (pcVar5 == (code *)0x0) {
      pcVar5 = (code *)FUN_00a411e8(_UNK_026664c8 + 0x266642c);
      *(code **)(_UNK_026664cc + 0x266643c) = pcVar5;
    }
    uVar2 = (*pcVar5)(&uStack_28,param_2);
    return uVar2;
  }
  iVar3 = **(int **)(_UNK_01c40958 + 0x1c40930);
  puVar4 = *(undefined4 **)(iVar3 + 0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00a7ad34(iVar3);
    puVar4 = *(undefined4 **)(iVar3 + 0x1c);
  }
  uVar2 = *puVar4;
  if (*(int *)(*(int *)(*(int *)(_UNK_00efa8fc + 0xefa870) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar2 = il2cpp_System_Type__GetTypeFromHandle(uVar2,0);
  piVar1 = (int *)il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get
                            (uVar2,param_1,0);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x1c) + 4);
  if ((*(ushort *)(iVar3 + 0xbd) & 1) == 0) {
    iVar3 = FUN_00a7acd8(iVar3);
  }
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(*piVar1 + 0x20) != *(int *)(iVar3 + 0x20)) {
    FUN_00a41868(piVar1,iVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (undefined4 *)thunk_FUN_00a7e3ec(piVar1);
  return *puVar4;
}


