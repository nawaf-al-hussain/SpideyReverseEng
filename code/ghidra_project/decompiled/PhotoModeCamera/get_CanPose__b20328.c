// PhotoModeCamera::get_CanPose
// ELF VA: 0xb20328  (Ghidra address 0xb30328, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_PhotoModeCamera__get_CanPose(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  bool bVar5;
  
  pcVar3 = (char *)(_UNK_00b303b4 + 0xb3033c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b303b8 + 0xb30350));
    *pcVar3 = '\x01';
  }
  uVar4 = *(undefined4 *)(param_1 + 0x108);
  if (*(int *)(**(int **)(_UNK_00b303bc + 0xb30364) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  bVar5 = false;
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x48);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    bVar5 = *(int *)(iVar2 + 0xc) != 0;
  }
  return bVar5;
}


