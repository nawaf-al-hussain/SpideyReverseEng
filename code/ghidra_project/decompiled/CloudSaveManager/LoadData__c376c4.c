// CloudSaveManager::LoadData
// ELF VA: 0xc376c4  (Ghidra address 0xc476c4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CloudSaveManager__LoadData(undefined4 param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pcVar1 = (char *)(_UNK_00c477d0 + 0xc476dc);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c477d4 + 0xc476f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c477d8 + 0xc476fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c477dc + 0xc47708));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c477e0 + 0xc47714));
    *pcVar1 = '\x01';
  }
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_2c = CONCAT44(uStack_1c,uStack_20);
  uStack_24 = 0;
  if (*(int *)(**(int **)(_UNK_00c477e4 + 0xc47738) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Create
            (&uStack_40,**(undefined4 **)(_UNK_00c477e8 + 0xc4775c));
  uVar2 = (uint)&uStack_30 | 4;
  uStack_24 = uStack_38;
  uStack_2c = uStack_40;
  thunk_FUN_00a42ab8(uVar2,0);
  uStack_20 = param_1;
  thunk_FUN_00a42ab8(&uStack_20,param_1);
  uStack_30 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Start_CloudSaveManager__LoadData_d__7_
            (uVar2,&uStack_30,**(undefined4 **)(_UNK_00c477ec + 0xc477a4));
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___get_Task
            (uVar2,**(undefined4 **)(_UNK_00c477f0 + 0xc477c0));
  return;
}


