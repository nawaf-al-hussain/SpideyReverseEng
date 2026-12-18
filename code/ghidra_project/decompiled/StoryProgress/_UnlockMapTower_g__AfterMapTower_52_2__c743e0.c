// StoryProgress::<UnlockMapTower>g__AfterMapTower|52_2
// ELF VA: 0xc743e0  (Ghidra address 0xc843e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress___UnlockMapTower_g__AfterMapTower_52_2(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar4;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar4 = (char *)(_UNK_00c84460 + 0xc843f4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c84464 + 0xc84408));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c84468 + 0xc8443c);
  *(undefined1 *)(iVar1 + 0x19) = 1;
  il2cpp_UnityEngine_PlayerPrefs__SetInt(*puVar2,1,0);
  iVar1 = il2cpp_StoryProgress___UnlockMapTower_g___stinkScene_52_1(param_1);
  if (iVar1 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0,extraout_r3,unaff_r4,
                       unaff_r5,unaff_r11,unaff_lr);
    return;
  }
  iVar3 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar3 == 0) {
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
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
    *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,iVar1);
  return;
}


