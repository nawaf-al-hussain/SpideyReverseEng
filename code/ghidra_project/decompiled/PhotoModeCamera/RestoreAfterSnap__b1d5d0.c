// PhotoModeCamera::RestoreAfterSnap
// ELF VA: 0xb1d5d0  (Ghidra address 0xb2d5d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__RestoreAfterSnap(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = (char *)(_UNK_00b2d69c + 0xb2d5e4);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2d6a0 + 0xb2d5f8));
    *pcVar3 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x1e5) = 0;
  il2cpp_PhotoModeCamera__SetLogoAlpha(param_1,0x3e4ccccd);
  uVar4 = *(undefined4 *)(param_1 + 0x104);
  if (*(int *)(**(int **)(_UNK_00b2d6a4 + 0xb2d624) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x104);
    cVar1 = *(char *)(param_1 + 0x1e6);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Behaviour__set_enabled(iVar2,cVar1 != '\0',0);
  }
  if (*(char *)(param_1 + 0x1e7) != '\0') {
    il2cpp_GameOptions__UpdateScreenNeeds(0);
    *(undefined1 *)(param_1 + 0x1e7) = 0;
  }
  return;
}


