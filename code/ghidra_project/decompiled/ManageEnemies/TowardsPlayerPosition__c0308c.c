// ManageEnemies::TowardsPlayerPosition
// ELF VA: 0xc0308c  (Ghidra address 0xc1308c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__TowardsPlayerPosition(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  
  pcVar5 = (char *)(_UNK_00c1348c + 0xc130b4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13490 + 0xc130c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13494 + 0xc130d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13498 + 0xc130e0));
    *pcVar5 = '\x01';
  }
  iVar6 = *(int *)(param_2 + 0x30);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar6,0);
  fVar14 = fStack_60;
  fVar11 = fStack_64;
  fVar12 = fStack_68;
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar6,0);
  fVar1 = fStack_60;
  fVar3 = fStack_64;
  fVar13 = fStack_68;
  pcVar5 = (char *)(_UNK_00c1349c + 0xc13180);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c134a0 + 0xc13194));
    *pcVar5 = '\x01';
  }
  pcVar5 = (char *)(_UNK_00c134a4 + 0xc131a8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c134a8 + 0xc131bc));
    *pcVar5 = '\x01';
  }
  fVar14 = fVar14 - fVar1;
  fVar12 = fVar12 - fVar13;
  piVar9 = *(int **)(_UNK_00c134ac + 0xc131dc);
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar11 = SQRT((fVar11 - fVar3) * (fVar11 - fVar3) + fVar12 * fVar12 + fVar14 * fVar14);
  if (fVar11 <= _UNK_00c13488) {
    pfVar2 = *(float **)(**(int **)(_UNK_00c134b0 + 0xc13224) + 0x5c);
    fVar12 = *pfVar2;
    fVar14 = pfVar2[2];
  }
  else {
    fVar14 = fVar14 / fVar11;
    fVar12 = fVar12 / fVar11;
  }
  iVar6 = *(int *)(param_2 + 0x30);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar6,0);
  fVar13 = fStack_60;
  fVar11 = fStack_68;
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = (float)il2cpp_UnityEngine_Random__Range
                           (*(undefined4 *)(param_3 + 0x60),*(undefined4 *)(param_3 + 100),0);
  iVar6 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_68,iVar6,0);
  fVar1 = fStack_64;
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar13 = fVar13 - fVar14 * fVar3;
  fVar11 = fVar11 - fVar12 * fVar3;
  if (*(int *)(iVar6 + 0xc) < 1) {
    *param_1 = fVar11;
    param_1[1] = fVar1;
    param_1[2] = fVar13;
    return;
  }
  iVar6 = 0;
  puVar8 = *(undefined4 **)(_UNK_00c134b4 + 0xc13310);
  piVar10 = *(int **)(_UNK_00c134b8 + 0xc13318);
  pcVar5 = (char *)(_UNK_00c134bc + 0xc13320);
  do {
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) <= iVar6) {
      *param_1 = fVar11;
      param_1[1] = fVar1;
      param_1[2] = fVar13;
      return;
    }
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar6,*puVar8);
    if (*(int *)(*piVar10 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar7,param_3,0);
    if (iVar4 != 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar14 = *(float *)(iVar7 + 0x94);
      fVar12 = *(float *)(iVar7 + 0x9c);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(piVar9);
        *pcVar5 = '\x01';
      }
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = *(int *)(iVar7 + 0x5c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar12 = fVar1 - fVar12;
      fVar14 = fVar11 - fVar14;
      fVar3 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar7,0);
      if (SQRT(fVar12 * fVar12 + fVar14 * fVar14) < fVar3 * 1.5) {
        il2cpp_ManageEnemies__RandomPositionUnit
                  (&fStack_68,param_2,param_3,fVar11,fVar1,fVar13,0x40a00000);
        param_1[2] = fStack_60;
        *(ulonglong *)param_1 = CONCAT44(fStack_64,fStack_68);
        return;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


