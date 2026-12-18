// GalleryViewer::Export
// ELF VA: 0xc17c10  (Ghidra address 0xc27c10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__Export(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00c27d0c + 0xc27c24);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27d10 + 0xc27c38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27d14 + 0xc27c44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27d18 + 0xc27c50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c27d1c + 0xc27c5c));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0xb4);
  if (iVar4 < 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x9c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_System_Collections_Generic_List_object___get_Item
                    (iVar6,iVar4,**(undefined4 **)(_UNK_00c27d20 + 0xc27c90));
  iVar4 = il2cpp_System_IO_File__Exists(uVar1,0);
  if (iVar4 != 0) {
    uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c27d24 + 0xc27cb8));
    il2cpp_NativeFilePicker_FilesExportedCallback___ctor
              (uVar1,param_1,**(undefined4 **)(_UNK_00c27d28 + 0xc27cd4),0);
    if (*(char *)(_UNK_01e9dab8 + 0x1e9d99c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_01e9d9b0 + _UNK_01e9dabc));
      return;
    }
    thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_01e9dac8 + 0x1e9d9dc),uVar1,0);
    return;
  }
  uVar1 = **(undefined4 **)(_UNK_00c27d2c + 0xc27d00);
  piVar5 = *(int **)(param_1 + 0x8c);
  if (piVar5 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  pcVar2 = *(code **)(*piVar5 + 0x2b0);
  (*pcVar2)(piVar5,uVar1,*(undefined4 *)(*piVar5 + 0x2b4),pcVar2,unaff_r4,unaff_r5,unaff_r6,unaff_lr
           );
  iVar4 = *(int *)(param_1 + 0x8c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar4,1,0);
  iVar4 = *(int *)(param_1 + 0x8c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_TMPro_TMP_Text__get_transform(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetAsLastSibling(iVar4,0);
  *(undefined4 *)(param_1 + 0xbc) = 0x3fe66666;
  return;
}


