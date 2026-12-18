// CloudSaveManager::SaveData
// ELF VA: 0xc398c0  (Ghidra address 0xc498c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CloudSaveManager__SaveData(undefined4 param_1,undefined1 param_2)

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
  
  pcVar1 = (char *)(_UNK_00c499c0 + 0xc498d8);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c499c4 + 0xc498ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c499c8 + 0xc498f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c499cc + 0xc49904));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c499d0 + 0xc49910));
    *pcVar1 = '\x01';
  }
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  uStack_2c = CONCAT44(uStack_1c,uStack_20);
  uStack_24 = 0;
  if (*(int *)(**(int **)(_UNK_00c499d4 + 0xc49934) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Create
            (&uStack_40,**(undefined4 **)(_UNK_00c499d8 + 0xc49958));
  uVar2 = (uint)&uStack_30 | 4;
  uStack_24 = uStack_38;
  uStack_2c = uStack_40;
  thunk_FUN_00a42ab8(uVar2,0);
  uStack_30 = 0xffffffff;
  uStack_20 = CONCAT31(uStack_20._1_3_,param_2);
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___Start_CloudSaveManager__SaveData_d__6_
            (uVar2,&uStack_30,**(undefined4 **)(_UNK_00c499dc + 0xc49998));
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_bool___get_Task
            (uVar2,**(undefined4 **)(_UNK_00c499e0 + 0xc499b0));
  return;
}


