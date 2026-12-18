// GalleryViewer::get_IsOpen
// ELF VA: 0xc14a18  (Ghidra address 0xc24a18, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 il2cpp_GalleryViewer__get_IsOpen(void)

{
  int iVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  
  pcVar3 = (char *)(_UNK_00c24af4 + 0xc24a28);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24af8 + 0xc24a3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c24afc + 0xc24a48));
    *pcVar3 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00c24b00 + 0xc24a5c);
  iVar1 = *piVar5;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar5;
  }
  uVar4 = **(undefined4 **)(iVar1 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c24b04 + 0xc24a7c) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c24b04 + 0xc24a7c));
  }
  uVar2 = 0;
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar4,0,0);
  if (iVar1 != 0) {
    iVar1 = *piVar5;
    if (*(int *)(iVar1 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar1 = *piVar5;
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = 0;
    if (*(char *)(iVar1 + 0x94) != '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}


