// ManageEnemies::FindEnemyTarget
// ELF VA: 0xc043b8  (Ghidra address 0xc143b8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_ManageEnemies__FindEnemyTarget
              (int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
              undefined4 param_7)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  
  pcVar6 = (char *)(_UNK_00c1496c + 0xc143e0);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14970 + 0xc143f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14974 + 0xc14404));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14978 + 0xc14410));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1497c + 0xc1441c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14980 + 0xc14428));
    *pcVar6 = '\x01';
  }
  fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_6c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar6 = (char *)(_UNK_00c14984 + 0xc14448);
  fStack_78 = 0.0;
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14988 + 0xc14468));
    *pcVar6 = '\x01';
  }
  pfVar3 = *(float **)(**(int **)(_UNK_00c1498c + 0xc1447c) + 0x5c);
  if ((param_4 - pfVar3[1]) * (param_4 - pfVar3[1]) + (param_3 - *pfVar3) * (param_3 - *pfVar3) +
      (param_5 - pfVar3[2]) * (param_5 - pfVar3[2]) < _UNK_00c146c8) {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_88,param_2,0);
    param_5 = fStack_80;
    param_4 = fStack_84;
    param_3 = fStack_88;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_System_Collections_Generic_List_object___GetEnumerator
            (&fStack_88,iVar7,**(undefined4 **)(_UNK_00c14990 + 0xc14504));
  fStack_78 = fStack_88;
  fStack_74 = fStack_84;
  fStack_70 = fStack_80;
  iStack_6c = iStack_7c;
  pcVar6 = (char *)(_UNK_00c14994 + 0xc14544);
  piVar8 = *(int **)(_UNK_00c14998 + 0xc14548);
  fVar13 = SQRT(param_4 * param_4 + param_3 * param_3 + param_5 * param_5);
  fVar9 = _UNK_00c14958;
  iVar7 = 0;
  while (iVar4 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                           (&fStack_78,**(undefined4 **)(_UNK_00c1499c + 0xc14570)),
        iVar2 = iStack_6c, iVar4 != 0) {
    if (iStack_6c == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_88,iVar4,0);
    fVar19 = fStack_80;
    fVar17 = fStack_84;
    fVar15 = fStack_88;
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_88,param_2,0);
    fVar11 = fStack_80;
    fVar10 = fStack_84;
    fVar14 = fStack_88;
    if (*pcVar6 == '\0') {
      FUN_00a4122c(piVar8);
      *pcVar6 = '\x01';
    }
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fVar17 = fVar17 - fVar10;
    fVar15 = fVar15 - fVar14;
    fVar19 = fVar19 - fVar11;
    fVar14 = SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar19 * fVar19);
    if (fVar14 <= param_6) {
      if (*(char *)(_UNK_00c149a0 + 0xc14654) == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c149a4 + 0xc14668));
        *(undefined1 *)(_UNK_00c149a8 + 0xc14678) = 1;
      }
      if (*pcVar6 == '\0') {
        FUN_00a4122c(piVar8);
        *pcVar6 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      if (fVar14 <= _UNK_00c14960) {
        pfVar3 = *(float **)(**(int **)(_UNK_00c149ac + 0xc146d8) + 0x5c);
        fVar15 = *pfVar3;
        fVar17 = pfVar3[1];
        fVar19 = pfVar3[2];
      }
      else {
        fVar19 = fVar19 / fVar14;
        fVar17 = fVar17 / fVar14;
        fVar15 = fVar15 / fVar14;
      }
      if (*(char *)(_UNK_00c149b0 + 0xc146f4) == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c149b4 + 0xc14708));
        *(undefined1 *)(_UNK_00c149b8 + 0xc14718) = 1;
      }
      if (*pcVar6 == '\0') {
        FUN_00a4122c(piVar8);
        *pcVar6 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      fVar10 = param_3 / fVar13;
      fVar11 = param_5 / fVar13;
      fVar12 = param_4 / fVar13;
      if (fVar13 <= _UNK_00c14960) {
        pfVar3 = *(float **)(**(int **)(_UNK_00c149bc + 0xc14770) + 0x5c);
        fVar10 = *pfVar3;
        fVar12 = pfVar3[1];
        fVar11 = pfVar3[2];
      }
      fVar10 = fVar17 * fVar12 + fVar15 * fVar10 + fVar19 * fVar11;
      if (_UNK_00c14964 <= fVar10) {
        if (param_2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_88,param_2,0);
        fVar1 = fStack_80;
        fVar12 = fStack_84;
        fVar11 = fStack_88;
        if (*(char *)(_UNK_00c149c0 + 0xc147d0) == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c149c4 + 0xc147e4));
          *(undefined1 *)(_UNK_00c149c8 + 0xc147f4) = 1;
        }
        iVar4 = *(int *)(**(int **)(_UNK_00c149cc + 0xc14800) + 0x5c);
        fVar18 = *(float *)(iVar4 + 0x18);
        fVar20 = *(float *)(iVar4 + 0x1c);
        fVar16 = *(float *)(iVar4 + 0x20);
        uVar5 = il2cpp_UnityEngine_LayerMask__op_Implicit(param_7,0);
        if (*(int *)(**(int **)(_UNK_00c149d0 + 0xc1482c) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar4 = il2cpp_UnityEngine_Physics__Raycast
                          (fVar11 + fVar18 * 1.5,fVar12 + fVar20 * 1.5,fVar1 + fVar16 * 1.5,fVar15,
                           fVar17,fVar19,fVar14,uVar5,0);
        if ((iVar4 == 0) &&
           (fVar15 = fVar10 * _UNK_00c14968 + (1.0 - fVar14 / param_6) * _UNK_00c14964,
           fVar9 < fVar15)) {
          fVar9 = fVar15;
          iVar7 = iVar2;
        }
      }
    }
  }
  il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
            (&fStack_78,**(undefined4 **)(_UNK_00c149d4 + 0xc148bc));
  return iVar7;
}


