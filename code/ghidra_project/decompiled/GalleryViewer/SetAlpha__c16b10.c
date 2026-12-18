// GalleryViewer::SetAlpha
// ELF VA: 0xc16b10  (Ghidra address 0xc26b10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__SetAlpha(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  undefined4 extraout_r3_01;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 unaff_lr;
  undefined4 uVar5;
  
  pcVar4 = (char *)(_UNK_00c26c28 + 0xc26b28);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26c2c + 0xc26b3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26c30 + 0xc26b48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c26c34 + 0xc26b54));
    *pcVar4 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c26c38 + 0xc26b74));
  if (*(int *)(**(int **)(_UNK_00c26c3c + 0xc26b8c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
  uVar3 = extraout_r3;
  if (iVar2 != 0) {
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                      (iVar1,**(undefined4 **)(_UNK_00c26c40 + 0xc26be8));
    uVar3 = extraout_r3_00;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar3 = extraout_r3_01;
  }
  uVar5 = _UNK_00c26c24;
  if (param_2 != 0) {
    uVar5 = 0x3f800000;
  }
  if (*(char *)(_UNK_02a076d4 + 0x2a07658) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02a0766c + _UNK_02a076d8));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar1,0,0,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02a076dc + 0x2a076a4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02a076e0 + 0x2a076b4);
    *(code **)(_UNK_02a076e4 + 0x2a076c4) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02a076d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,uVar5);
  return;
}


