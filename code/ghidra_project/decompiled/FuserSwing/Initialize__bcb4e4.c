// FuserSwing::Initialize
// ELF VA: 0xbcb4e4  (Ghidra address 0xbdb4e4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__Initialize(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  pcVar6 = (char *)(_UNK_00bdb6d0 + 0xbdb4fc);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6d4 + 0xbdb510));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6d8 + 0xbdb51c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6dc + 0xbdb528));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6e0 + 0xbdb534));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6e4 + 0xbdb540));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb6e8 + 0xbdb54c));
    *pcVar6 = '\x01';
  }
  piVar7 = (int *)(param_1 + 0x10);
  *piVar7 = param_2;
  thunk_FUN_00a42ab8(piVar7,param_2);
  iVar4 = *piVar7;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  thunk_FUN_00a42ab8();
  puVar8 = *(undefined4 **)(_UNK_00bdb6ec + 0xbdb5a0);
  iVar4 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_GameObject___ctor(iVar4,**(undefined4 **)(_UNK_00bdb6f0 + 0xbdb5b8),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar4,0);
  *(undefined4 *)(param_1 + 8) = uVar3;
  thunk_FUN_00a42ab8();
  iVar4 = thunk_FUN_00a7e24c(*puVar8);
  il2cpp_UnityEngine_GameObject___ctor(iVar4,**(undefined4 **)(_UNK_00bdb6f4 + 0xbdb604),0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar4,0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  thunk_FUN_00a42ab8();
  iVar4 = **(int **)(**(int **)(_UNK_00bdb6f8 + 0xbdb640) + 0x5c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar4 + 0x5c);
  thunk_FUN_00a42ab8();
  uVar5 = *(undefined4 *)(param_1 + 0x48);
  puVar9 = *(undefined4 **)(_UNK_00bdb6fc + 0xbdb674);
  uVar3 = thunk_FUN_00a7e24c(*puVar9);
  puVar8 = *(undefined4 **)(_UNK_00bdb700 + 0xbdb68c);
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar5,*puVar8);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x50),uVar3);
  uVar5 = *(undefined4 *)(param_1 + 0x4c);
  uVar3 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar5,*puVar8);
  puVar8 = (undefined4 *)(param_1 + 0x54);
  *puVar8 = uVar3;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar8 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar8 & 0x1ffff) >> 0xc);
  return;
}


