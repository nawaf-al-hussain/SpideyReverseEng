// FuserController::OnControllerColliderHit
// ELF VA: 0xbdf5d0  (Ghidra address 0xbef5d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__OnControllerColliderHit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar3 = (char *)(_UNK_00bef724 + 0xbef5ec);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef728 + 0xbef600));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bef72c + 0xbef60c));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current();
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((*(char *)(iVar1 + 0x21) != '\0') && (*(char *)(param_1 + 0xad) == '\0')) {
    *(undefined1 *)(param_1 + 0xad) = 1;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_ControllerColliderHit__get_collider(param_2,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (iVar1,**(undefined4 **)(_UNK_00bef730 + 0xbef67c));
    if (*(int *)(**(int **)(_UNK_00bef734 + 0xbef694) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar1,0,0);
    if (iVar2 != 0) {
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_2c,iVar2,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_CarCollider__DoImpact(iVar1,uStack_2c,uStack_28,uStack_24,1,0);
    }
  }
  return;
}


