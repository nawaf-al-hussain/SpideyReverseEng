// GalleryViewer::Show
// ELF VA: 0xc14b08  (Ghidra address 0xc24b08, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__Show(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  *(undefined4 *)(param_1 + 0x90) = param_2;
  thunk_FUN_00a42ab8();
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
  il2cpp_GalleryViewer__AddListeners(param_1);
  iVar1 = *(int *)(param_1 + 0x50);
  *(undefined1 *)(param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x94) = 1;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
  iVar1 = *(int *)(param_1 + 0x8c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar1,0,0);
  iVar1 = _UNK_00c24c30;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (*(char *)(iVar1 + 0xc24bcc) == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24c34 + 0xc24be0));
    *(char *)(iVar1 + 0xc24bcc) = '\x01';
  }
  puVar2 = *(undefined4 **)(**(int **)(_UNK_00c24c38 + 0xc24bf4) + 0x5c);
  uVar4 = puVar2[1];
  *(undefined4 *)(param_1 + 0xc0) = *puVar2;
  *(undefined4 *)(param_1 + 0xc4) = uVar4;
  il2cpp_GalleryViewer__RefreshFilterButton(param_1);
  il2cpp_GalleryViewer__RefreshList(param_1);
  iVar1 = il2cpp_GalleryViewer___Fade(param_1,1);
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


