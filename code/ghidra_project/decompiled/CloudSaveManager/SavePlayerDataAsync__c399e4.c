// CloudSaveManager::SavePlayerDataAsync
// ELF VA: 0xc399e4  (Ghidra address 0xc499e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CloudSaveManager__SavePlayerDataAsync
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar1 = (char *)(_UNK_00c49b20 + 0xc49a04);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c49b24 + 0xc49a18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c49b28 + 0xc49a24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c49b2c + 0xc49a30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c49b30 + 0xc49a3c));
    *pcVar1 = '\x01';
  }
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = CONCAT44(uStack_28,uStack_2c);
  uStack_30 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = uStack_34;
  if (*(int *)(**(int **)(_UNK_00c49b34 + 0xc49a60) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Create
            (&uStack_50,**(undefined4 **)(_UNK_00c49b38 + 0xc49a8c));
  uVar2 = (uint)&uStack_40 | 4;
  uStack_34 = uStack_48;
  uStack_3c = uStack_50;
  thunk_FUN_00a42ab8(uVar2,0);
  uStack_30 = param_2;
  thunk_FUN_00a42ab8(&uStack_30,param_2);
  uStack_2c = param_3;
  thunk_FUN_00a42ab8(&uStack_2c,param_3);
  uStack_28 = param_4;
  thunk_FUN_00a42ab8(&uStack_28,param_4);
  uStack_40 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Start_CloudSaveManager__SavePlayerDataAsync_d__13_
            (uVar2,&uStack_40,**(undefined4 **)(_UNK_00c49b3c + 0xc49af4));
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___get_Task
            (uVar2,**(undefined4 **)(_UNK_00c49b40 + 0xc49b10));
  return;
}


