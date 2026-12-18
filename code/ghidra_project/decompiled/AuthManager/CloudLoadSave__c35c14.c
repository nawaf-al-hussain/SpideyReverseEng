// AuthManager::CloudLoadSave
// ELF VA: 0xc35c14  (Ghidra address 0xc45c14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__CloudLoadSave(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar1 = (char *)(_UNK_00c45d08 + 0xc45c30);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45d0c + 0xc45c44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45d10 + 0xc45c50));
    *pcVar1 = '\x01';
  }
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_34 = CONCAT44(uStack_20,uStack_24);
  uStack_28 = 0;
  uStack_1c = uStack_2c;
  if (*(int *)(**(int **)(_UNK_00c45d14 + 0xc45c70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create(&uStack_48,0);
  uVar2 = (uint)&uStack_38 | 4;
  uStack_2c = uStack_40;
  uStack_34 = uStack_48;
  thunk_FUN_00a42ab8(uVar2,0);
  uStack_28 = param_1;
  thunk_FUN_00a42ab8(&uStack_28,param_1);
  uStack_24 = param_2;
  thunk_FUN_00a42ab8(&uStack_24,param_2);
  uStack_38 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_AuthManager__CloudLoadSave_d__39_
            (uVar2,&uStack_38,**(undefined4 **)(_UNK_00c45d18 + 0xc45ce4));
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task(uVar2,0);
  return;
}


