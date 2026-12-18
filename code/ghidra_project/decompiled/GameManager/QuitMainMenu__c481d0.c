// GameManager::QuitMainMenu
// ELF VA: 0xc481d0  (Ghidra address 0xc581d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_GameManager__QuitMainMenu(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  
  pcVar6 = (char *)(_UNK_00c58334 + 0xc581ec);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58338 + 0xc58200));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5833c + 0xc5820c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58340 + 0xc58218));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58344 + 0xc58224));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58348 + 0xc58230));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5834c + 0xc5823c));
    *pcVar6 = '\x01';
  }
  if (*(char *)(param_1 + 0x145) != '\0') {
    return;
  }
  if (param_2 == 0) {
    iVar3 = il2cpp_GameManager__CreateMessageBox(param_1);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar3,**(undefined4 **)(_UNK_00c58358 + 0xc582c4),
               **(undefined4 **)(_UNK_00c58354 + 0xc582b8),
               **(undefined4 **)(_UNK_00c58350 + 0xc582ac));
    uVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c58360 + 0xc582ec));
    il2cpp_System_Action___ctor(uVar4,param_1,**(undefined4 **)(_UNK_00c58364 + 0xc58308),0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(_UNK_00c28568 + 0xc284ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00c28500 + _UNK_00c2856c),uVar4,0);
      return;
    }
    piVar8 = *(int **)(_UNK_00c28570 + 0xc28518);
    iVar5 = *(int *)(iVar3 + 0x30);
    do {
      piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar5,uVar4,0);
      piVar7 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != *piVar8) {
          FUN_00a41868();
          return;
        }
        piVar7 = piVar1;
      }
      iVar2 = FUN_00a7a6f4((int *)(iVar3 + 0x30),piVar7,iVar5);
      bVar9 = iVar2 != iVar5;
      iVar5 = iVar2;
    } while (bVar9);
    return;
  }
  *(undefined1 *)(param_1 + 0x145) = 1;
  iVar3 = il2cpp_GameManager___QuitMainMenu_g___quit_119_1(param_1);
  if (iVar3 == 0) {
    thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
    return;
  }
  iVar5 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
  if (iVar5 == 0) {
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
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
    *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,iVar3);
  return;
}


