// FuserController::ZipVelocity
// ELF VA: 0xbdf10c  (Ghidra address 0xbef10c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_FuserController__ZipVelocity(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_1c [12];
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__get_velocity(auStack_1c,iVar1,0);
  pcVar2 = (char *)(_UNK_00bef198 + 0xbef144);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef19c + 0xbef158));
    *pcVar2 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00bef1a0 + 0xbef16c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    thunk_FUN_00a84e44();
  }
  return 0x3fc00000;
}


