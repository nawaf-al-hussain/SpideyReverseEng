// FuserController::SetMoonwalk
// ELF VA: 0xbdfa50  (Ghidra address 0xbefa50, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__SetMoonwalk(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar5 = (char *)(_UNK_00befb44 + 0xbefa68);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00befb48 + 0xbefa7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00befb4c + 0xbefa88));
    FUN_00a4122c(*(undefined4 *)(_UNK_00befb50 + 0xbefa94));
    *pcVar5 = '\x01';
  }
  piVar6 = (int *)(param_1 + 0x10);
  iVar8 = *piVar6;
  if (*(int *)(**(int **)(_UNK_00befb54 + 0xbefaac) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
  if (iVar8 != 0) {
    uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (param_1,**(undefined4 **)(_UNK_00befb58 + 0xbefae4));
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    thunk_FUN_00a42ab8(piVar6,uVar1);
  }
  iVar7 = *piVar6;
  iVar8 = **(int **)(_UNK_00befb5c + 0xbefb08);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = _UNK_00befb40;
  if (param_2 != 0) {
    uVar1 = 0x3f800000;
  }
  if (*(char *)(_UNK_026075f8 + 0x260741c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02607430 + _UNK_026075fc));
    return;
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar7 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar7,0,uVar1,0);
  }
  if (iVar8 == 0) {
    uStack_2c = 0;
    uStack_30 = 0;
  }
  else if (*(int *)(iVar8 + 8) == 0) {
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_1c = 0;
    uStack_20 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_20,uVar2,0,0);
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
  }
  else {
    if (*(char *)(_UNK_02607608 + 0x26074a8) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_026074bc + _UNK_0260760c));
      return;
    }
    uStack_28 = il2cpp_System_String__GetRawStringData(iVar8,0);
    uStack_24 = *(undefined4 *)(iVar8 + 8);
    uVar2 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                      (&uStack_28,**(undefined4 **)(_UNK_02607610 + 0x26074dc));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_30,uVar2,uStack_24,0);
  }
  pcVar3 = *(code **)(_UNK_02607614 + 0x2607568);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = (code *)FUN_00a411e8(_UNK_02607618 + 0x2607578);
    *(code **)(_UNK_0260761c + 0x2607588) = pcVar3;
  }
  (*pcVar3)(iVar4,&uStack_30,uVar1);
  return;
}


