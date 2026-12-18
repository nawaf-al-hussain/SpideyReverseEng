// ManageEnemies::RandomPositionUnit
// ELF VA: 0xc034c0  (Ghidra address 0xc134c0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__RandomPositionUnit
               (float *param_1,int param_2,undefined4 param_3,float param_4,float param_5,
               float param_6,float param_7)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  
  pcVar5 = (char *)(_UNK_00c13760 + 0xc134e8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13764 + 0xc13504));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13768 + 0xc13510));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1376c + 0xc1351c));
    *pcVar5 = '\x01';
  }
  il2cpp_UnityEngine_Random__get_onUnitSphere(&fStack_70,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_70,fStack_70 * param_7,fStack_6c * param_7,fStack_68 * param_7,0,0);
  fVar1 = fStack_68;
  fVar10 = fStack_6c;
  fVar11 = fStack_70;
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar6 + 0xc) < 1) {
    *param_1 = param_4;
    param_1[1] = param_5;
    param_1[2] = param_6;
    return;
  }
  iVar6 = 0;
  fVar10 = fVar10 + param_5;
  fVar11 = fVar11 + param_4;
  puVar9 = *(undefined4 **)(_UNK_00c13770 + 0xc135e0);
  piVar7 = *(int **)(_UNK_00c13774 + 0xc135e8);
  pcVar5 = (char *)(_UNK_00c13778 + 0xc135f4);
  piVar8 = *(int **)(_UNK_00c1377c + 0xc135f8);
  do {
    iVar4 = *(int *)(param_2 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= iVar6) {
      *param_1 = fVar11;
      param_1[1] = fVar10;
      param_1[2] = fVar1 + param_6;
      return;
    }
    iVar4 = *(int *)(param_2 + 0x14);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar4,iVar6,*puVar9);
    if (*(int *)(*piVar7 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,param_3,0);
    if (iVar2 != 0) {
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar12 = *(float *)(iVar4 + 0x94);
      fVar13 = *(float *)(iVar4 + 0x9c);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(piVar8);
        *pcVar5 = '\x01';
      }
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar4 = *(int *)(iVar4 + 0x5c);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar13 = fVar10 - fVar13;
      fVar12 = fVar11 - fVar12;
      fVar3 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar4,0);
      if (SQRT(fVar13 * fVar13 + fVar12 * fVar12) < fVar3 * 1.5) {
        il2cpp_ManageEnemies__RandomPositionUnit
                  (&fStack_70,param_2,param_3,fVar11,fVar10,fVar1 + param_6,param_7);
        param_1[2] = fStack_68;
        *(ulonglong *)param_1 = CONCAT44(fStack_6c,fStack_70);
        return;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


