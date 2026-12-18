// SuitEquip::EquipSuitStudio
// ELF VA: 0xc7b6b4  (Ghidra address 0xc8b6b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__EquipSuitStudio(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  pcVar4 = (char *)(_UNK_00c8b794 + 0xc8b6cc);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b798 + 0xc8b6e0));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = *(undefined4 *)(iVar1 + 0xc);
  if (*(int *)(**(int **)(_UNK_00c8b79c + 0xc8b708) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = il2cpp_SuitEquip__get_SuitHolder();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SuitEquip__TransferSkin(param_1,*(undefined4 *)(iVar1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_0263bc14 + 0x263bba8) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0263bbbc + _UNK_0263bc18));
    return;
  }
  uVar2 = il2cpp_UnityEngine_Material__GetFirstPropertyNameIdByAttribute(iVar1,0x80,0);
  if (0x7fffffff < uVar2) {
    if (*(int *)(**(int **)(_UNK_0263bc1c + 0x263bbe8) + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    uVar2 = *(uint *)(*(int *)(**(int **)(_UNK_0263bc1c + 0x263bbe8) + 0x5c) + 4);
  }
  if (*(char *)(_UNK_0263d88c + 0x263d7b0) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0263d7c4 + _UNK_0263d890));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0);
  }
  if (*(int *)(**(int **)(_UNK_0263d89c + 0x263d814) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(param_2 + 8);
  }
  if (*(int *)(**(int **)(_UNK_0263d8a0 + 0x263d83c) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0263d8a4 + 0x263d858);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0263d8a8 + 0x263d868);
    *(code **)(_UNK_0263d8ac + 0x263d878) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0263d888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,uVar2,uVar5);
  return;
}


