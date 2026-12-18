// AuthManager::SaveProgressToCloud
// ELF VA: 0xc35a54  (Ghidra address 0xc45a54, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__SaveProgressToCloud(undefined4 param_1,undefined1 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  pcVar1 = (char *)(_UNK_00c45b0c + 0xc45a70);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45b10 + 0xc45a84));
    *pcVar1 = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_30 = 0;
  uStack_20 = 0;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&uStack_50);
  puVar2 = (undefined4 *)((uint)&uStack_40 | 4);
  *puVar2 = uStack_50;
  puVar2[1] = uStack_4c;
  puVar2[2] = uStack_48;
  puVar2[3] = uStack_44;
  thunk_FUN_00a42ab8(puVar2,0);
  puVar2[4] = param_1;
  thunk_FUN_00a42ab8(puVar2 + 4,param_1);
  uStack_40 = 0xffffffff;
  uStack_28 = CONCAT31(uStack_28._1_3_,param_2);
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_AuthManager__SaveProgressToCloud_d__37_
            (puVar2,&uStack_40,**(undefined4 **)(_UNK_00c45b14 + 0xc45af8));
  return;
}


