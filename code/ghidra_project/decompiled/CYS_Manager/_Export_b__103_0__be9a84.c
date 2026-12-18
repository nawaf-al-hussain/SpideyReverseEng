// CYS_Manager::<Export>b__103_0
// ELF VA: 0xbe9a84  (Ghidra address 0xbf9a84, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager___Export_b__103_0(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char cStack_11;
  
  pcVar3 = (char *)(_UNK_00bf9bd4 + 0xbf9aa0);
  cStack_11 = param_2;
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9bd8 + 0xbf9ab4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9bdc + 0xbf9ac0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9be0 + 0xbf9acc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9be4 + 0xbf9ad8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9be8 + 0xbf9ae4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf9bec + 0xbf9af0));
    *pcVar3 = '\x01';
  }
  if (*(int *)(*(int *)(*(int *)(_UNK_00bf9bf0 + 0xbf9b04) + 0x14) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_System_Boolean__ToString(&cStack_11,0);
  uVar1 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00bf9bf4 + 0xbf9b34),uVar1,0);
  if (*(int *)(**(int **)(_UNK_00bf9bf8 + 0xbf9b48) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Debug__Log(uVar1,0);
  if (cStack_11 != '\0') {
    iVar2 = il2cpp_CYS_Manager__CREATE_MESSAGEBOX(param_1);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_MessageBox__SetContent
              (iVar2,**(undefined4 **)(_UNK_00bf9c04 + 0xbf9bb0),
               **(undefined4 **)(_UNK_00bf9c00 + 0xbf9ba4),
               **(undefined4 **)(_UNK_00bf9bfc + 0xbf9b98),
               **(undefined4 **)(_UNK_00bf9c08 + 0xbf9bbc),0,0);
  }
  return;
}


