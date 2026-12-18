// FuserController::SetRotationForced
// ELF VA: 0xbddc74  (Ghidra address 0xbedc74, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__SetRotationForced
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Collider__get_enabled(iVar2,0);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Collider__set_enabled(iVar2,0,0);
  iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar2,param_2,param_3,param_4,param_5,0);
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_026f3914 + 0x26f3898) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_026f38ac + _UNK_026f3918));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar2,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026f391c + 0x26f38e4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026f3920 + 0x26f38f4);
    *(code **)(_UNK_026f3924 + 0x26f3904) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026f3910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,uVar1);
  return;
}


