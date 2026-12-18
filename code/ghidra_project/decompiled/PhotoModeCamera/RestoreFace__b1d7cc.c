// PhotoModeCamera::RestoreFace
// ELF VA: 0xb1d7cc  (Ghidra address 0xb2d7cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RestoreFace(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)(_UNK_00b2d870 + 0xb2d7e0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d874 + 0xb2d7f4));
    *pcVar2 = '\x01';
  }
  uVar3 = *(undefined4 *)(param_1 + 0x1b4);
  if (*(int *)(**(int **)(_UNK_00b2d878 + 0xb2d808) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x1d8) != 0) {
      il2cpp_PhotoModeCamera__RestoreEyes(param_1);
    }
    if (*(int *)(param_1 + 0x1dc) != 0) {
      il2cpp_PhotoModeCamera__SetShape
                (param_1,*(undefined4 *)(param_1 + 0x1c4),*(undefined4 *)(param_1 + 0x1d4));
    }
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}


