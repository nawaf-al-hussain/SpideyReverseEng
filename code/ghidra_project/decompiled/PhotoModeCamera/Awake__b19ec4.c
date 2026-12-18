// PhotoModeCamera::Awake
// ELF VA: 0xb19ec4  (Ghidra address 0xb29ec4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = (char *)(_UNK_00b2a044 + 0xb29ed8);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2a048 + 0xb29eec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2a04c + 0xb29ef8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2a050 + 0xb29f04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2a054 + 0xb29f10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2a058 + 0xb29f1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2a05c + 0xb29f28));
    *pcVar3 = '\x01';
  }
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00b2a060 + 0xb29f3c));
  *(undefined4 *)(param_1 + 0xf4) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInParent_object_
                    (param_1,**(undefined4 **)(_UNK_00b2a064 + 0xb29f60));
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00b2a068 + 0xb29f84));
  *(undefined4 *)(param_1 + 0xfc) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00b2a06c + 0xb29fa8));
  *(undefined4 *)(param_1 + 0x100) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00b2a070 + 0xb29fcc));
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x104),uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  if (*(int *)(**(int **)(_UNK_00b2a074 + 0xb29ff4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar1,0,0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x50);
  uVar1 = extraout_r3;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    uVar1 = extraout_r3_00;
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar2,0,0,uVar1,unaff_r4,unaff_r5);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,0);
  return;
}


