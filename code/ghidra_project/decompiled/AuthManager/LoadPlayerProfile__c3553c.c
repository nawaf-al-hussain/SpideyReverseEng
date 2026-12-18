// AuthManager::LoadPlayerProfile
// ELF VA: 0xc3553c  (Ghidra address 0xc4553c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__LoadPlayerProfile(undefined4 param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar1 = (char *)(_UNK_00c45624 + 0xc45554);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45628 + 0xc45568));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4562c + 0xc45574));
    *pcVar1 = '\x01';
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_28 = 0;
  uStack_24 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4));
  uStack_18 = 0;
  uStack_14 = 0;
  if (*(int *)(**(int **)(_UNK_00c45630 + 0xc45598) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create(&uStack_38,0);
  uVar2 = (uint)&uStack_28 | 4;
  uStack_1c = uStack_30;
  uStack_24 = uStack_38;
  thunk_FUN_00a42ab8(uVar2,0);
  uStack_18 = param_1;
  thunk_FUN_00a42ab8(&uStack_18,param_1);
  uStack_28 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_AuthManager__LoadPlayerProfile_d__31_
            (uVar2,&uStack_28,**(undefined4 **)(_UNK_00c45634 + 0xc45600));
  il2cpp_System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task(uVar2,0);
  return;
}


