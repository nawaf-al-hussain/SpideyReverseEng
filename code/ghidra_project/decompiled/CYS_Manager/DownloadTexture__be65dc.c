// CYS_Manager::DownloadTexture
// ELF VA: 0xbe65dc  (Ghidra address 0xbf65dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__DownloadTexture(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)(_UNK_00bf6804 + 0xbf65f4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6808 + 0xbf6608));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf680c + 0xbf6614));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6810 + 0xbf6620));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6814 + 0xbf662c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6818 + 0xbf6638));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf681c + 0xbf6644));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6820 + 0xbf6650));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6824 + 0xbf665c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf6828 + 0xbf6668));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0xd0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar6 + 0x160);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_System_String__Trim(iVar6,0);
  iVar1 = il2cpp_System_String__IsNullOrWhiteSpace(iVar6,0);
  if (iVar1 == 0) {
    if (*(int *)(**(int **)(_UNK_00bf683c + 0xbf66ec) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_System_Uri__IsWellFormedUriString(iVar6,1,0);
    if (iVar1 != 0) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_System_String__StartsWith(iVar6,**(undefined4 **)(_UNK_00bf6848 + 0xbf6730),0);
      if (iVar1 != 0) {
        iVar6 = il2cpp_CYS_Manager__DownloadAndSetTexture(param_1,iVar6);
        if (iVar6 == 0) {
          thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
          return;
        }
        iVar1 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
        if (iVar1 == 0) {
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
        iVar1 = *(int *)(param_1 + 8);
        if (iVar1 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
          *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar1,iVar6);
        return;
      }
      iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = **(undefined4 **)(_UNK_00bf684c + 0xbf67ec);
      uVar3 = **(undefined4 **)(_UNK_00bf6850 + 0xbf67f8);
      puVar2 = *(undefined4 **)(&UNK_00bf6804 + _UNK_00bf6854);
      goto LAB_00bf679c;
    }
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf6840 + 0xbf6788);
    puVar2 = *(undefined4 **)(_UNK_00bf6844 + 0xbf6794);
  }
  else {
    iVar6 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = **(undefined4 **)(_UNK_00bf682c + 0xbf66d4);
    puVar2 = *(undefined4 **)(_UNK_00bf6830 + 0xbf66e0);
  }
  uVar3 = *puVar2;
  puVar2 = *(undefined4 **)(_UNK_00bf6834 + 0xbf67a0);
LAB_00bf679c:
  il2cpp_MessageBox__SetContent
            (iVar6,*puVar2,uVar3,uVar4,**(undefined4 **)(_UNK_00bf6838 + 0xbf67b0),0,0);
  return;
}


