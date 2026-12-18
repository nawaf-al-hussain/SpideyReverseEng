// AuthManager::SetAuthStatus
// ELF VA: 0xc35860  (Ghidra address 0xc45860, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__SetAuthStatus
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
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
  
  pcVar1 = (char *)(_UNK_00c45948 + 0xc45880);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4594c + 0xc45898));
    *pcVar1 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2c = 0;
  uStack_50 = 0;
  uStack_40 = 0;
  uStack_30 = 0;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&uStack_60,0);
  puVar2 = (undefined4 *)((uint)&uStack_50 | 4);
  *puVar2 = uStack_60;
  puVar2[1] = uStack_5c;
  puVar2[2] = uStack_58;
  puVar2[3] = uStack_54;
  thunk_FUN_00a42ab8(puVar2,0);
  puVar2[4] = param_1;
  thunk_FUN_00a42ab8(puVar2 + 4,param_1);
  uStack_38 = CONCAT31(uStack_38._1_3_,param_2);
  uStack_30 = param_3;
  thunk_FUN_00a42ab8(&uStack_30,param_3);
  uStack_34 = param_4;
  thunk_FUN_00a42ab8(&uStack_34,param_4);
  uStack_50 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_AuthManager__SetAuthStatus_d__34_
            (puVar2,&uStack_50,**(undefined4 **)(_UNK_00c45950 + 0xc45930));
  return;
}


