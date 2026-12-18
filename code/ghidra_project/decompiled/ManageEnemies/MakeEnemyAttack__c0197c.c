// ManageEnemies::MakeEnemyAttack
// ELF VA: 0xc0197c  (Ghidra address 0xc1197c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_ManageEnemies__MakeEnemyAttack(int param_1)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  int iStack_64;
  undefined8 uStack_60;
  float fStack_58;
  
  pcVar5 = (char *)(_UNK_00c11c2c + 0xc1199c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11c30 + 0xc119b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11c34 + 0xc119bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c11c38 + 0xc119c8));
    *pcVar5 = '\x01';
  }
  iVar3 = il2cpp_ManageEnemies___attackCondition(param_1);
  uVar6 = 0;
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = *(int *)(iVar3 + 0x48);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(param_1 + 0x30);
    uVar6 = *(undefined4 *)(iVar3 + 0x5c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = 0;
    iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar3,0);
    fVar2 = fStack_58;
    uVar1 = uStack_60;
    puVar9 = *(undefined4 **)(_UNK_00c11c3c + 0xc11a6c);
    piVar10 = *(int **)(_UNK_00c11c40 + 0xc11a74);
    iStack_64 = 0;
    fVar13 = _UNK_00c11c28;
    while( true ) {
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0xc) <= iVar7) break;
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar3,iVar7,*puVar9);
      if (*(int *)(*piVar10 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar8 = il2cpp_UnityEngine_Object__op_Inequality(iVar3,uVar6,0);
      if (iVar8 != 0) {
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = *(uint *)(iVar3 + 0x38);
        bVar11 = uVar4 == 0;
        if (bVar11) {
          uVar4 = (uint)*(byte *)(iVar3 + 0x3c);
        }
        if (bVar11 && uVar4 == 0) {
          iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar8,0);
          fVar12 = fStack_58;
          uVar14 = uStack_60;
          if (*(char *)(_UNK_00c11c44 + 0xc11b4c) == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00c11c48 + 0xc11b60));
            *(undefined1 *)(_UNK_00c11c4c + 0xc11b70) = 1;
          }
          if (*(int *)(**(int **)(_UNK_00c11c50 + 0xc11b7c) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar14 = FloatVectorSub(uVar1,uVar14,2,0x20);
          uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
          fVar12 = SQRT((float)uVar14 + (float)((ulonglong)uVar14 >> 0x20) +
                        (fVar2 - fVar12) * (fVar2 - fVar12));
          if ((fVar12 < fVar13) && (fVar12 < *(float *)(iVar3 + 0x58))) {
            fVar13 = fVar12;
            iStack_64 = iVar3;
          }
        }
      }
      iVar7 = iVar7 + 1;
    }
    if (*(int *)(*piVar10 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar6 = 0;
    iVar3 = il2cpp_UnityEngine_Object__op_Inequality(iStack_64,0,0);
    if (iVar3 != 0) {
      if (iStack_64 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_EnemyNPC__Attack(iStack_64);
      uVar6 = 1;
    }
  }
  return uVar6;
}


