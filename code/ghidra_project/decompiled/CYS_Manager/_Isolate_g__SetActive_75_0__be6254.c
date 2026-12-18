// CYS_Manager::<Isolate>g__SetActive|75_0
// ELF VA: 0xbe6254  (Ghidra address 0xbf6254, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___Isolate_g__SetActive_75_0(int param_1,undefined4 param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00bf6318 + 0xbf626c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf631c + 0xbf6280));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6320 + 0xbf628c));
    *pcVar4 = '\x01';
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bf6324 + 0xbf62ac));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Renderer__set_enabled(iVar1,param_2,0);
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bf6328 + 0xbf62ec));
  uVar2 = extraout_r3;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    uVar2 = extraout_r3_00;
  }
  if (*(char *)(_UNK_026f3914 + 0x26f3898) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_026f38ac + _UNK_026f3918));
    return;
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
              (iVar1,0,0,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026f391c + 0x26f38e4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026f3920 + 0x26f38f4);
    *(code **)(_UNK_026f3924 + 0x26f3904) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x026f3910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,param_2);
  return;
}


