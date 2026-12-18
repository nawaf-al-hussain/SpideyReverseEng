// ManageEnemies::RandomIdlePosition
// ELF VA: 0xbfeae8  (Ghidra address 0xc0eae8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__RandomIdlePosition(float *param_1,int param_2,int param_3)

{
  float *__sinx;
  float fVar1;
  int iVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  float __x;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  
  pcVar4 = (char *)(_UNK_00c0ede8 + 0xc0eb10);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0edec + 0xc0eb24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0edf0 + 0xc0eb30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0edf4 + 0xc0eb3c));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_2 + 0x30);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_60,iVar5,0);
  fVar12 = fStack_58;
  fVar13 = fStack_60;
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = *(undefined4 *)(param_3 + 0x60);
  uVar8 = *(undefined4 *)(param_3 + 100);
  __sinx = (float *)il2cpp_UnityEngine_Random__Range(0,0x40c90fdb,0);
  sincosf(__x,__sinx,&fStack_64);
  fVar1 = (float)il2cpp_UnityEngine_Random__Range(uVar6,uVar8,0);
  iVar5 = *(int *)(param_2 + 0x14);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar12 = fVar12 + fStack_64 * fVar1;
  fVar13 = fVar13 + fStack_68 * fVar1;
  if (*(int *)(iVar5 + 0xc) < 1) {
    iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_60,iVar5,0);
    *param_1 = fVar13;
    param_1[1] = fStack_5c;
    param_1[2] = fVar12;
    return;
  }
  iVar5 = 0;
  puVar10 = *(undefined4 **)(_UNK_00c0edf8 + 0xc0ec14);
  piVar11 = *(int **)(_UNK_00c0edfc + 0xc0ec1c);
  pcVar4 = (char *)(_UNK_00c0ee00 + 0xc0ec28);
  piVar9 = *(int **)(_UNK_00c0ee04 + 0xc0ec2c);
  do {
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0xc) <= iVar5) {
      if (param_3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_60,iVar5,0);
      *param_1 = fVar13;
      param_1[1] = fStack_5c;
      param_1[2] = fVar12;
      return;
    }
    iVar7 = *(int *)(param_2 + 0x14);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar7,iVar5,*puVar10);
    if (*(int *)(*piVar11 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar7,param_3,0);
    if (iVar2 != 0) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar14 = *(float *)(iVar7 + 0x94);
      fVar1 = *(float *)(iVar7 + 0x9c);
      if (*pcVar4 == '\0') {
        FUN_00a4122c(piVar9);
        *pcVar4 = '\x01';
      }
      if (*(int *)(*piVar9 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar7 = *(int *)(iVar7 + 0x5c);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar1 = fVar12 - fVar1;
      fVar14 = fVar13 - fVar14;
      fVar3 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar7,0);
      if (SQRT(fVar1 * fVar1 + fVar14 * fVar14) < fVar3 * 1.5) {
        il2cpp_ManageEnemies__RandomIdlePosition(&fStack_60,param_2,param_3);
        param_1[2] = fStack_58;
        *(ulonglong *)param_1 = CONCAT44(fStack_5c,fStack_60);
        return;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


