// EnemyNPC::ThrowGranade
// ELF VA: 0xbfd570  (Ghidra address 0xc0d570, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__ThrowGranade
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  pcVar3 = (char *)(_UNK_00c0d844 + 0xc0d590);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d848 + 0xc0d5a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d84c + 0xc0d5b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d850 + 0xc0d5c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d854 + 0xc0d5cc));
    *pcVar3 = '\x01';
  }
  piVar6 = *(int **)(_UNK_00c0d858 + 0xc0d5e0);
  uVar4 = *(undefined4 *)(param_1 + 0x78);
  if (*(int *)(*piVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xa4);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar1,**(undefined4 **)(_UNK_00c0d85c + 0xc0d62c),0);
    iVar1 = **(int **)(**(int **)(_UNK_00c0d860 + 0xc0d640) + 0x5c);
    if (*(int *)(param_1 + 0x34) == 1) {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar2 = (undefined4 *)(iVar1 + 0x98);
    }
    else {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar2 = (undefined4 *)(iVar1 + 0x94);
    }
    uVar4 = *puVar2;
    uVar7 = *(undefined4 *)(param_1 + 0x78);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar4,uVar7,**(undefined4 **)(_UNK_00c0d864 + 0xc0d6a8));
    piVar6 = (int *)(param_1 + 0xb0);
    *piVar6 = iVar1;
    thunk_FUN_00a42ab8(piVar6,iVar1);
    iVar1 = *piVar6;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    iVar5 = *piVar6;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    pcVar3 = (char *)(_UNK_00c0d868 + 0xc0d718);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0d86c + 0xc0d72c));
      *pcVar3 = '\x01';
    }
    puVar2 = *(undefined4 **)(**(int **)(_UNK_00c0d870 + 0xc0d744) + 0x5c);
    uVar7 = *puVar2;
    uVar4 = puVar2[1];
    uVar8 = puVar2[2];
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localEulerAngles(iVar5,uVar7,uVar4,uVar8,0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localPosition(iVar1,uVar7,uVar4,uVar8,0);
    iVar1 = *piVar6;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    pcVar3 = (char *)(_UNK_00c0d874 + 0xc0d7c8);
    if (*pcVar3 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0d878 + 0xc0d7dc));
      *pcVar3 = '\x01';
    }
    iVar5 = *(int *)(**(int **)(_UNK_00c0d87c + 0xc0d7f4) + 0x5c);
    uVar7 = *(undefined4 *)(iVar5 + 0xc);
    uVar8 = *(undefined4 *)(iVar5 + 0x10);
    uVar4 = *(undefined4 *)(iVar5 + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale(iVar1,uVar7,uVar8,uVar4,0);
    *(undefined4 *)(param_1 + 0xb8) = param_3;
    *(undefined4 *)(param_1 + 0xb4) = param_2;
    *(undefined4 *)(param_1 + 0xbc) = param_4;
  }
  return;
}


