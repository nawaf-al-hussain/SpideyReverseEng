// EnemyNPC::DestroyAndParticle
// ELF VA: 0xbff580  (Ghidra address 0xc0f580, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__DestroyAndParticle(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  
  pcVar3 = (char *)(_UNK_00c0f618 + 0xc0f598);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f61c + 0xc0f5ac));
    *pcVar3 = '\x01';
  }
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c0f620 + 0xc0f5c0));
  il2cpp_System_Object___ctor(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar1 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar1 + 8),param_1);
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  thunk_FUN_00a42ab8((undefined4 *)(iVar1 + 0xc),param_2);
  iVar1 = il2cpp_EnemyNPC___c__DisplayClass67_0___DestroyAndParticle_g___d_0(iVar1);
  if (iVar1 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0,extraout_r3,unaff_r4,
                       unaff_r5);
    return;
  }
  iVar2 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar2 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c));
    return;
  }
  if (*(char *)(_UNK_02673408 + 0x267338c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
    *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,iVar1);
  return;
}


