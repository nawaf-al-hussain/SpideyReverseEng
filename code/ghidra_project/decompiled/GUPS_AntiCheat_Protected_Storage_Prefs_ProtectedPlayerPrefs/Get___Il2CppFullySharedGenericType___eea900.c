// GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs::Get<__Il2CppFullySharedGenericType>
// ELF VA: 0xeea900  (Ghidra address 0xefa900, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get___Il2CppFullySharedGenericType_
               (undefined4 param_1,void *param_2,int param_3)

{
  void *__src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  int aiStack_28 [2];
  
  aiStack_28[0] = **(int **)(_UNK_00efa9f8 + 0xefa924);
  puVar1 = *(undefined4 **)(param_3 + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00a7ad34(param_3);
    puVar1 = *(undefined4 **)(param_3 + 0x1c);
  }
  __n = *(size_t *)(puVar1[1] + 0x84);
  uVar3 = *puVar1;
  if (*(int *)(*(int *)(*(int *)(_UNK_00efa9fc + 0xefa968) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar3 = il2cpp_System_Type__GetTypeFromHandle(uVar3,0);
  uVar3 = il2cpp_GUPS_AntiCheat_Protected_Storage_Prefs_ProtectedPlayerPrefs__Get(uVar3,param_1,0);
  iVar2 = *(int *)(*(int *)(param_3 + 0x1c) + 4);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8(iVar2);
  }
  __src = (void *)FUN_00a41388(uVar3,iVar2,(int)aiStack_28 - (__n + 7 & 0xfffffff8));
  memcpy(param_2,__src,__n);
  if (**(int **)(_UNK_00efaa00 + 0xefa9e4) != aiStack_28[0]) {
    __stack_chk_fail();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


