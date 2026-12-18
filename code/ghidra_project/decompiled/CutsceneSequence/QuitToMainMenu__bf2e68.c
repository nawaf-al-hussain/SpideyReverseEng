// CutsceneSequence::QuitToMainMenu
// ELF VA: 0xbf2e68  (Ghidra address 0xc02e68, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c58284) */
/* WARNING: Removing unreachable block (ram,0x00c58298) */
/* WARNING: Removing unreachable block (ram,0x00c5829c) */
/* WARNING: Removing unreachable block (ram,0x00c58318) */
/* WARNING: Removing unreachable block (ram,0x00c284d4) */
/* WARNING: Removing unreachable block (ram,0x00c284f4) */
/* WARNING: Removing unreachable block (ram,0x00c28508) */
/* WARNING: Removing unreachable block (ram,0x00c28514) */
/* WARNING: Removing unreachable block (ram,0x00c28530) */
/* WARNING: Removing unreachable block (ram,0x00c28540) */
/* WARNING: Removing unreachable block (ram,0x00c28548) */
/* WARNING: Removing unreachable block (ram,0x00c2854c) */
/* WARNING: Removing unreachable block (ram,0x00c28564) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_CutsceneSequence__QuitToMainMenu(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = (char *)(_UNK_00c02ec8 + 0xc02e78);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c02ecc + 0xc02e8c));
    *pcVar3 = '\x01';
  }
  iVar4 = **(int **)(**(int **)(_UNK_00c02ed0 + 0xc02ea0) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar3 = (char *)(_UNK_00c58334 + 0xc581ec);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58338 + 0xc58200),1,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5833c + 0xc5820c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58340 + 0xc58218));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58344 + 0xc58224));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58348 + 0xc58230));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5834c + 0xc5823c));
    *pcVar3 = '\x01';
  }
  if (*(char *)(iVar4 + 0x145) != '\0') {
    return;
  }
  *(undefined1 *)(iVar4 + 0x145) = 1;
  iVar1 = il2cpp_GameManager___QuitMainMenu_g___quit_119_1(iVar4);
  if (iVar1 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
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
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(iVar4 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar4,0);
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


