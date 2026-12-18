// EnemyNPC::SetOutline
// ELF VA: 0xbfd37c  (Ghidra address 0xc0d37c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__SetOutline(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  pcVar3 = (char *)(_UNK_00c0d54c + 0xc0d398);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d550 + 0xc0d3ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d554 + 0xc0d3b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d558 + 0xc0d3c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d55c + 0xc0d3d0));
    *pcVar3 = '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x90);
  if (param_2 == 0) {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___Remove
              (iVar4,param_1,**(undefined4 **)(_UNK_00c0d564 + 0xc0d480));
  }
  else {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = *(int *)(iVar4 + 0x18);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar4 + 8);
    uVar2 = *(uint *)(iVar4 + 0xc);
    piVar1 = *(int **)(_UNK_00c0d560 + 0xc0d420);
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
    iVar8 = *piVar1;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar2 < *(uint *)(iVar6 + 0xc)) {
      *(uint *)(iVar4 + 0xc) = uVar2 + 1;
      piVar1 = (int *)(iVar6 + uVar2 * 4 + 0x10);
      *piVar1 = param_1;
      thunk_FUN_00a42ab8(piVar1,param_1);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar4,param_1,*(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x10) + 0x60) + 0x38));
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  if (*(int *)(**(int **)(_UNK_00c0d568 + 0xc0d4b0) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Object__op_Equality(uVar5,0,0);
  if (iVar4 == 0) {
    piVar1 = *(int **)(_UNK_00c0d56c + 0xc0d4e8);
    iVar6 = *(int *)(param_1 + 0x6c);
    iVar4 = *piVar1;
    if (*(int *)(iVar4 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar4 = *piVar1;
    }
    uVar5 = _UNK_00c0d544;
    if (param_2 != 0) {
      uVar5 = _UNK_00c0d548;
    }
    uVar7 = **(undefined4 **)(iVar4 + 0x5c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Material__SetFloat(iVar6,uVar7,uVar5,0);
    *(char *)(param_1 + 0x74) = (char)param_2;
  }
  return;
}


