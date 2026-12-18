// PhotoModeCamera::SaveScreenshot
// ELF VA: 0xb20cc0  (Ghidra address 0xb30cc0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_PhotoModeCamera__SaveScreenshot(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  pcVar3 = (char *)(_UNK_00b30f6c + 0xb30cd8);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30f70 + 0xb30cec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30f74 + 0xb30cf8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30f78 + 0xb30d04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30f7c + 0xb30d10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30f80 + 0xb30d1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30f84 + 0xb30d28));
    *pcVar3 = '\x01';
  }
  uStack_14 = 0;
  if (*(int *)(**(int **)(_UNK_00b30f88 + 0xb30d40) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_PhotoGallery__get_FolderPath(0);
  il2cpp_System_IO_Directory__CreateDirectory(uVar1,0);
  piVar4 = *(int **)(_UNK_00b30f8c + 0xb30d74);
  if (*(int *)(*piVar4 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_System_DateTime__get_Now(auStack_20,0);
  uVar2 = thunk_FUN_00a7de70(*piVar4,auStack_20);
  uVar2 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00b30f90 + 0xb30db4),uVar2,0);
  if (*(int *)(**(int **)(_UNK_00b30f94 + 0xb30dcc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_System_IO_Path__Combine(uVar1,uVar2,0);
  uVar2 = il2cpp_UnityEngine_ImageConversion__EncodeToJPG(param_1,0x5c,0);
  il2cpp_System_IO_File__WriteAllBytes(uVar1,uVar2,0);
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00b30f98 + 0xb30e1c),uVar1,0);
  if (*(int *)(**(int **)(_UNK_00b30f9c + 0xb30e38) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__Log(uVar2,0);
  return uVar1;
}


