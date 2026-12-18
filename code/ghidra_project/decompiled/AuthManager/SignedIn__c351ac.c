// AuthManager::SignedIn
// ELF VA: 0xc351ac  (Ghidra address 0xc451ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__SignedIn(undefined4 param_1)

{
  char *pcVar1;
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
  
  pcVar1 = (char *)(_UNK_00c4525c + 0xc451c4);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45260 + 0xc451d8));
    *pcVar1 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_28 = uStack_34;
  uStack_24 = uStack_30;
  uStack_20 = uStack_2c;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&uStack_48,0);
  uStack_34 = uStack_48;
  uStack_30 = uStack_44;
  uStack_2c = uStack_40;
  uStack_28 = uStack_3c;
  thunk_FUN_00a42ab8(&uStack_34,0);
  uStack_24 = param_1;
  thunk_FUN_00a42ab8(&uStack_24,param_1);
  uStack_38 = 0xffffffff;
  il2cpp_System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_AuthManager__SignedIn_d__27_
            (&uStack_34,&uStack_38,**(undefined4 **)(_UNK_00c45264 + 0xc45244));
  return;
}


