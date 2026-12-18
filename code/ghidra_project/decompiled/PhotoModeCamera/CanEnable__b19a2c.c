// PhotoModeCamera::CanEnable
// ELF VA: 0xb19a2c  (Ghidra address 0xb29a2c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_PhotoModeCamera__CanEnable(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar4 = (char *)(_UNK_00b29b74 + 0xb29a40);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29b78 + 0xb29a54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b29b7c + 0xb29a60));
    *pcVar4 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = il2cpp_Fuser__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar1 + 0x18) == '\0') {
      iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar2 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
      if (*(int *)(**(int **)(_UNK_00b29b80 + 0xb29ae8) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
      if (iVar1 != 0) {
        iVar1 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_UnityEngine_Transform__get_parent(iVar1,0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
        iVar3 = **(int **)(_UNK_00b29b84 + 0xb29b64);
        if (iVar1 == iVar3) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
          if ((iVar1 != 0 && iVar3 != 0) &&
             (uVar5 = *(uint *)(iVar1 + 8), uVar5 == *(uint *)(iVar3 + 8))) {
            uVar2 = il2cpp_System_SpanHelpers__SequenceEqual
                              (iVar1 + 0xc,iVar3 + 0xc,uVar5 << 1,
                               ((int)uVar5 >> 0x1f) << 1 | uVar5 >> 0x1f,0);
            return uVar2;
          }
        }
        return uVar2;
      }
    }
  }
  return 0;
}


