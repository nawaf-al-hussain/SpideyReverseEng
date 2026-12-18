// CutsceneSequence::AttachProp
// ELF VA: 0xbf08b4  (Ghidra address 0xc008b4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__AttachProp(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_24;
  
  pcVar3 = (char *)(_UNK_00c00b54 + 0xc008d0);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00b58 + 0xc008e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00b5c + 0xc008f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00b60 + 0xc008fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c00b64 + 0xc00908));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar4 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar4 = *(int *)(iVar4 + param_2 * 4 + 0x10);
  if (*(int *)(**(int **)(_UNK_00c00b68 + 0xc00940) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar4,0,0);
  if (iVar1 == 0) {
    iVar1 = **(int **)(**(int **)(_UNK_00c00b78 + 0xc009dc) + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar2 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar1,uVar2,0);
    iVar1 = il2cpp_UnityEngine_Component__get_gameObject(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar1,1,0);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__SetParent(iVar1,uVar2,0);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    uVar2 = *(undefined4 *)(iVar4 + 0x14);
    uVar5 = *(undefined4 *)(iVar4 + 0x18);
    uVar6 = *(undefined4 *)(iVar4 + 0x1c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar2,uVar5,uVar6,0);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    uVar2 = *(undefined4 *)(iVar4 + 0x20);
    uVar5 = *(undefined4 *)(iVar4 + 0x24);
    uVar6 = *(undefined4 *)(iVar4 + 0x28);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar1,uVar2,uVar5,uVar6,0);
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
    uVar5 = *(undefined4 *)(iVar4 + 0x2c);
    uVar6 = *(undefined4 *)(iVar4 + 0x30);
    uVar2 = *(undefined4 *)(iVar4 + 0x34);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale(iVar1,uVar5,uVar6,uVar2,0);
  }
  else {
    uStack_24 = param_2;
    uVar2 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00c00b6c + 0xc0097c) + 0x24),&uStack_24
                              );
    uVar2 = il2cpp_System_String__Format(**(undefined4 **)(_UNK_00c00b70 + 0xc00998),uVar2,0);
    if (*(int *)(**(int **)(_UNK_00c00b74 + 0xc009ac) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Debug__LogError(uVar2,param_1,0);
  }
  return;
}


