// ManageEnemies::AddEnemies
// ELF VA: 0xc01118  (Ghidra address 0xc11118, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__AddEnemies(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  pcVar4 = (char *)(_UNK_00c11290 + 0xc1113c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11294 + 0xc11150));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11298 + 0xc1115c));
    *pcVar4 = '\x01';
  }
  uVar5 = 0;
  while( true ) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar5) break;
    iVar7 = *(int *)(param_1 + 0x14);
    if (*(uint *)(param_2 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    uVar8 = *(undefined4 *)(param_2 + 0x10 + uVar5 * 4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar7 + 8);
    uVar10 = *(uint *)(iVar7 + 0xc);
    piVar3 = *(int **)(_UNK_00c1129c + 0xc111c8);
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 1;
    iVar9 = *piVar3;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if (uVar10 < *(uint *)(iVar6 + 0xc)) {
      *(uint *)(iVar7 + 0xc) = uVar10 + 1;
      puVar1 = (undefined4 *)(iVar6 + uVar10 * 4 + 0x10);
      *puVar1 = uVar8;
      thunk_FUN_00a42ab8(puVar1,uVar8);
    }
    else {
      il2cpp_System_Collections_Generic_List_object___AddWithResize
                (iVar7,uVar8,*(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x10) + 0x60) + 0x38));
    }
    uVar5 = uVar5 + 1;
  }
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  piVar3 = *(int **)(_UNK_00c112a0 + 0xc11238);
  iVar7 = *piVar3;
  if (*(int *)(iVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar7 = *piVar3;
  }
  *(float *)(param_1 + 0x38) = fVar2 + *(float *)(*(int *)(iVar7 + 0x5c) + 4);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 0x3c) = fVar2 + *(float *)(*(int *)(*piVar3 + 0x5c) + 0xc);
  return;
}


