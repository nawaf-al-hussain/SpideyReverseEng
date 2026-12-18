// Unloaded::<LoadBundleFiles>b__11_3
// ELF VA: 0xbeb654  (Ghidra address 0xbfb654, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_Unloaded___LoadBundleFiles_b__11_3(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00bfb6e8 + 0xbfb66c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb6ec + 0xbfb680));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bfb6f0 + 0xbfb68c));
    *pcVar3 = '\x01';
  }
  piVar2 = *(int **)(param_1 + 0x14);
  uVar1 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00bfb6f8 + 0xbfb6b4),param_2,
                     **(undefined4 **)(_UNK_00bfb6f4 + 0xbfb6a8),0);
  if (piVar2 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
                    /* WARNING: Could not recover jumptable at 0x00bfb6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x2b0))(piVar2,uVar1,*(undefined4 *)(*piVar2 + 0x2b4));
  return;
}


