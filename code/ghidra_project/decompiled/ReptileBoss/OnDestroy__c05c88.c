// ReptileBoss::OnDestroy
// ELF VA: 0xc05c88  (Ghidra address 0xc15c88, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__OnDestroy(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  pcVar3 = (char *)(_UNK_00c15dec + 0xc15c9c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c15df0 + 0xc15cb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c15df4 + 0xc15cbc));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00c15df8 + 0xc15cd0);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Object__Destroy(uVar4,0);
  }
  piVar5 = *(int **)(_UNK_00c15dfc + 0xc15d48);
  uVar4 = **(undefined4 **)(*piVar5 + 0x5c);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = **(int **)(*piVar5 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x100);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = (undefined4 *)(iVar1 + 0x50);
  *puVar2 = 0;
  thunk_FUN_00a42ab8(puVar2,0);
  iVar1 = **(int **)(*piVar5 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x2c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar1 + 0x40) = 0;
  return;
}


