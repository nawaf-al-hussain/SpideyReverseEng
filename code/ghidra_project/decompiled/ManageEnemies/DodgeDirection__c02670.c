// ManageEnemies::DodgeDirection
// ELF VA: 0xc02670  (Ghidra address 0xc12670, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__DodgeDirection
               (undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 *param_6)

{
  undefined8 uVar1;
  float fVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_60;
  float fStack_58;
  
  pcVar7 = (char *)(_UNK_00c12ac8 + 0xc12698);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12acc + 0xc126b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12ad0 + 0xc126bc));
    *pcVar7 = '\x01';
  }
  pcVar7 = (char *)(_UNK_00c12ad4 + 0xc126d4);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12ad8 + 0xc126e8));
    *pcVar7 = '\x01';
  }
  puVar3 = *(undefined8 **)(**(int **)(_UNK_00c12adc + 0xc126fc) + 0x5c);
  uVar14 = *puVar3;
  *(undefined4 *)(param_6 + 1) = *(undefined4 *)(puVar3 + 1);
  *param_6 = uVar14;
  iVar8 = *(int *)(param_2 + 0x18);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar8 + 0xc) < 1) {
    *(undefined4 *)param_1 = param_3;
    *(undefined4 *)((int)param_1 + 4) = param_4;
    *(undefined4 *)(param_1 + 1) = param_5;
  }
  else {
    iVar8 = *(int *)(param_2 + 0x18);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(param_2 + 0x18);
    if (*(int *)(iVar8 + 0xc) == 1) {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar9 = *(undefined4 **)(_UNK_00c12ae0 + 0xc1276c);
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,0,*puVar9);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar8,0);
      *(float *)(param_6 + 1) = fStack_58;
      *param_6 = uStack_60;
      iVar8 = *(int *)(param_2 + 0x18);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,0,*puVar9);
      iVar8 = *(int *)(param_2 + 0x18);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,0,*puVar9);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      il2cpp_ManageEnemies___DodgeDirection_g___Dir_38_0(&uStack_70,param_2,uVar5);
      il2cpp_ManageEnemies__DashWorkaround(&uStack_70,param_2,uVar4,uStack_70,uStack_6c,uStack_68);
      *(undefined4 *)(param_1 + 1) = uStack_68;
      *param_1 = CONCAT44(uStack_6c,uStack_70);
    }
    else {
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar10 = 0;
      puVar9 = *(undefined4 **)(_UNK_00c12ae4 + 0xc1289c);
      iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,0,*puVar9);
      pcVar7 = (char *)(_UNK_00c12ae8 + 0xc128bc);
      piVar11 = *(int **)(_UNK_00c12aec + 0xc128c0);
      fVar12 = _UNK_00c12ac4;
      while( true ) {
        iVar6 = *(int *)(param_2 + 0x18);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar6 + 0xc) <= iVar10) break;
        iVar6 = *(int *)(param_2 + 0x18);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar6,iVar10,*puVar9);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
        fVar13 = fStack_58;
        uVar14 = uStack_60;
        iVar6 = *(int *)(param_2 + 0x30);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
        fVar2 = fStack_58;
        uVar1 = uStack_60;
        if (*pcVar7 == '\0') {
          FUN_00a4122c(piVar11);
          *pcVar7 = '\x01';
        }
        if (*(int *)(*piVar11 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar14 = FloatVectorSub(uVar14,uVar1,2,0x20);
        uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
        fVar13 = SQRT((float)uVar14 + (float)((ulonglong)uVar14 >> 0x20) +
                      (fVar13 - fVar2) * (fVar13 - fVar2));
        if (fVar13 < fVar12) {
          iVar8 = *(int *)(param_2 + 0x18);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar10,*puVar9);
          fVar12 = fVar13;
        }
        iVar10 = iVar10 + 1;
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_60,iVar6,0);
      *(float *)(param_6 + 1) = fStack_58;
      *param_6 = uStack_60;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      il2cpp_ManageEnemies___DodgeDirection_g___Dir_38_0(&uStack_70,param_2,uVar4);
      il2cpp_ManageEnemies__DashWorkaround(&uStack_70,param_2,iVar8,uStack_70,uStack_6c,uStack_68);
      *(undefined4 *)(param_1 + 1) = uStack_68;
      *param_1 = CONCAT44(uStack_6c,uStack_70);
    }
  }
  return;
}


