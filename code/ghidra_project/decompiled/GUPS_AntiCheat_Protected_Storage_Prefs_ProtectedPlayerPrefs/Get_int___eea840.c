// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::Get<int>
// ELF VA: 0xeea840  (Ghidra address 0xefa840, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get_int_
          (undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)(param_2 + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00a7ad34(param_2);
    puVar2 = *(undefined4 **)(param_2 + 0x1c);
  }
  uVar4 = *puVar2;
  if (*(int *)(*(int *)(*(int *)(_UNK_00efa8fc + 0xefa870) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_Type__GetTypeFromHandle(uVar4,0);
  piVar1 = (int *)il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get
                            (uVar4,param_1,0);
  iVar3 = *(int *)(*(int *)(param_2 + 0x1c) + 4);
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
  puVar2 = (undefined4 *)thunk_FUN_00a7e3ec(piVar1);
  return *puVar2;
}


