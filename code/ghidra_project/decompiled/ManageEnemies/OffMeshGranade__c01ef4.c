// ManageEnemies::OffMeshGranade
// ELF VA: 0xc01ef4  (Ghidra address 0xc11ef4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__OffMeshGranade(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  pcVar5 = (char *)(_UNK_00c1234c + 0xc11f14);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12350 + 0xc11f28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12354 + 0xc11f34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12358 + 0xc11f40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1235c + 0xc11f4c));
    *pcVar5 = '\x01';
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  uStack_58 = 0;
  uStack_4c = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_48 = uStack_64;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  iVar2 = il2cpp_ManageEnemies___attackCondition(param_1);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x30);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
    il2cpp_ManageEnemies__GetPositionOnNavMesh
              (&fStack_78,0x3f800000,fStack_78,uStack_74,fStack_70,0x3f800000);
    fVar12 = fStack_70;
    uVar14 = CONCAT44(uStack_74,fStack_78);
    pcVar5 = (char *)(_UNK_00c12360 + 0xc11fec);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c12364 + 0xc12004));
      *pcVar5 = '\x01';
    }
    piVar9 = *(int **)(_UNK_00c12368 + 0xc12018);
    puVar3 = *(undefined8 **)(*piVar9 + 0x5c);
    uVar14 = FloatVectorSub(uVar14,*puVar3,2,0x20);
    fVar12 = fVar12 - *(float *)(puVar3 + 1);
    uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
    if (_UNK_00c12348 <= (float)uVar14 + (float)((ulonglong)uVar14 >> 0x20) + fVar12 * fVar12) {
      fVar12 = _UNK_00c12344;
    }
    else {
      fVar13 = *(float *)(param_1 + 0x50);
      fVar12 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar12 = fVar13 + fVar12;
    }
    *(float *)(param_1 + 0x50) = fVar12;
    fVar12 = (float)il2cpp_UnityEngine_Time__get_time(0);
    if (*(float *)(param_1 + 0x54) < fVar12) {
      piVar6 = *(int **)(_UNK_00c1236c + 0xc12090);
      fVar12 = *(float *)(param_1 + 0x50);
      iVar2 = *piVar6;
      if (*(int *)(iVar2 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar2 = *piVar6;
      }
      if (*(float *)(*(int *)(iVar2 + 0x5c) + 0x10) < fVar12) {
        fVar12 = (float)il2cpp_UnityEngine_Time__get_time(0);
        iVar2 = *piVar6;
        if (*(int *)(iVar2 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar2 = *piVar6;
        }
        iVar7 = *(int *)(param_1 + 0x14);
        *(float *)(param_1 + 0x54) = fVar12 + *(float *)(*(int *)(iVar2 + 0x5c) + 0x14);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_System_Collections_Generic_List_object___get_Item
                          (iVar7,0,**(undefined4 **)(_UNK_00c12370 + 0xc12114));
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
        fVar13 = fStack_70;
        fVar12 = fStack_78;
        iVar2 = *(int *)(param_1 + 0x30);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
        if (SQRT((fVar13 - fStack_70) * (fVar13 - fStack_70) +
                 (fVar12 - fStack_78) * (fVar12 - fStack_78)) < 30.0) {
          iVar2 = *(int *)(param_1 + 0x30);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&fStack_78,iVar2,0);
          fVar13 = fStack_70;
          uVar1 = uStack_74;
          fVar12 = fStack_78;
          pcVar5 = (char *)(_UNK_00c12374 + 0xc12214);
          if (*pcVar5 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00c12378 + 0xc12234));
            *pcVar5 = '\x01';
          }
          iVar2 = *(int *)(*piVar9 + 0x5c);
          uVar8 = *(undefined4 *)(iVar2 + 0x24);
          uVar11 = *(undefined4 *)(iVar2 + 0x28);
          uVar10 = *(undefined4 *)(iVar2 + 0x2c);
          uVar4 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(param_1 + 0x28),0);
          if (*(int *)(**(int **)(_UNK_00c1237c + 0xc1226c) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar2 = il2cpp_UnityEngine_Physics__Raycast
                            (fVar12,uVar1,fVar13,uVar8,uVar11,uVar10,&uStack_68,0x41200000,uVar4,0);
          if (iVar2 != 0) {
            iVar2 = il2cpp_ManageEnemies__ValidAvailableNPC(param_1);
            if (*(int *)(**(int **)(_UNK_00c12380 + 0xc122d4) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
            if (iVar7 != 0) {
              il2cpp_UnityEngine_RaycastHit__get_point(&fStack_78,&uStack_68,0);
              if (iVar2 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_EnemyNPC__ThrowGranade(iVar2,fStack_78,uStack_74,fStack_70);
            }
          }
        }
      }
    }
  }
  return;
}


