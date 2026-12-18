// ReptileBoss::FixedUpdate
// ELF VA: 0xc06e14  (Ghidra address 0xc16e14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__FixedUpdate(int param_1)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  uint *puVar7;
  float fVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  int *piVar18;
  char *pcVar19;
  float fVar20;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  pcVar13 = (char *)(iRam00c1771c + 0xc16e34);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17720 + 0xc16e48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17724 + 0xc16e54));
    *pcVar13 = '\x01';
  }
  iVar14 = *(int *)(param_1 + 0x10);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar14 + 0x3d) == '\0') {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x10);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar14 + 0x3c) != '\0') {
    return;
  }
  piVar15 = (int *)(param_1 + 0x18);
  iVar14 = *piVar15;
  if (*(int *)(**(int **)(_UNK_00c17728 + 0xc16eb4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar14 = il2cpp_UnityEngine_Object__op_Equality(iVar14,0,0);
  if (iVar14 != 0) {
    iVar14 = *(int *)(param_1 + 0x10);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar14 = *(int *)(iVar14 + 0x90);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    *piVar15 = *(int *)(iVar14 + 0x30);
    if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
      return;
    }
    puVar7 = (uint *)(_UNK_00aadabc + ((uint)piVar15 >> 0x11) * 4 + 0xad1d04);
    do {
      bVar2 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar2);
    *puVar7 = *puVar7 | 1 << (((uint)piVar15 & 0x1ffff) >> 0xc);
    return;
  }
  iVar14 = *(int *)(param_1 + 0x14);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar14,0);
  if (iVar14 == 0) {
    return;
  }
  iVar14 = il2cpp_ReptileBoss__get_CanAttack(param_1);
  if (iVar14 != 0) {
    fVar20 = *(float *)(param_1 + 0xa4);
    fVar8 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
    fVar20 = fVar20 - fVar8;
    *(float *)(param_1 + 0xa4) = fVar20;
    if (fVar20 < 0.0) {
      uVar9 = il2cpp_UnityEngine_Random__Range
                        (*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),0);
      *(undefined4 *)(param_1 + 0xa4) = uVar9;
      il2cpp_ReptileBoss__RandomAttack(param_1);
    }
  }
  iVar14 = *(int *)(param_1 + 0x14);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = il2cpp_UnityEngine_Behaviour__get_isActiveAndEnabled(iVar14,0);
  if (iVar14 != 0) {
    iVar14 = *(int *)(param_1 + 0x14);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar8 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_remainingDistance(iVar14,0);
    iVar14 = *(int *)(param_1 + 0x14);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar20 = (float)il2cpp_UnityEngine_AI_NavMeshAgent__get_stoppingDistance(iVar14,0);
    *(bool *)(param_1 + 0xc4) = fVar20 < fVar8;
  }
  iVar14 = *(int *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x34) * 3.0;
  if (*(char *)(param_1 + 0x9c) == '\0') {
    fVar8 = *(float *)(param_1 + 0x34);
  }
  if (*(char *)(param_1 + 0x89) != '\0') {
    fVar8 = *(float *)(param_1 + 0x50);
  }
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AI_NavMeshAgent__set_speed(iVar14,fVar8,0);
  iVar14 = *piVar15;
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar14 = il2cpp_UnityEngine_Component__get_transform(iVar14,0);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
  fVar17 = fStack_68;
  fVar20 = fStack_6c;
  fVar8 = fStack_70;
  iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_70,fVar8 - fStack_70,fVar20 - fStack_6c,fVar17 - fStack_68,0,0);
  fVar17 = fStack_68;
  fVar20 = fStack_6c;
  fVar8 = fStack_70;
  pcVar13 = (char *)(_UNK_00c1772c + 0xc17108);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17730 + 0xc17124));
    *pcVar13 = '\x01';
  }
  pcVar19 = (char *)(_UNK_00c17734 + 0xc17138);
  if (*pcVar19 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17738 + 0xc1714c));
    *pcVar19 = '\x01';
  }
  piVar18 = *(int **)(_UNK_00c1773c + 0xc17160);
  if (*(int *)(*piVar18 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  fVar3 = _UNK_00c1753c;
  fStack_54 = SQRT(fVar20 * fVar20 + fVar8 * fVar8 + fVar17 * fVar17);
  if (fStack_54 <= _UNK_00c1753c) {
    pfVar10 = *(float **)(**(int **)(_UNK_00c17740 + 0xc171ac) + 0x5c);
    fStack_54 = *pfVar10;
    fStack_50 = pfVar10[1];
    fStack_4c = pfVar10[2];
  }
  else {
    fStack_4c = fVar17 / fStack_54;
    fStack_50 = fVar20 / fStack_54;
    fStack_54 = fVar8 / fStack_54;
  }
  if (*(char *)(param_1 + 0xc4) != '\0') {
    iVar14 = *(int *)(param_1 + 0x14);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AI_NavMeshAgent__get_destination(&fStack_70,iVar14,0);
    fVar17 = fStack_68;
    fVar20 = fStack_6c;
    fVar8 = fStack_70;
    iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
    il2cpp_Vector3Extensions__SetY
              (&fStack_70,fVar8 - fStack_70,fVar20 - fStack_6c,fVar17 - fStack_68,0,0);
    fVar17 = fStack_68;
    fVar20 = fStack_6c;
    fVar8 = fStack_70;
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c17744 + 0xc1727c));
      *pcVar13 = '\x01';
    }
    if (*pcVar19 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c17748 + 0xc1729c));
      *pcVar19 = '\x01';
    }
    if (*(int *)(*piVar18 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    fStack_54 = SQRT(fVar20 * fVar20 + fVar8 * fVar8 + fVar17 * fVar17);
    if (fStack_54 <= fVar3) {
      pfVar10 = *(float **)(**(int **)(_UNK_00c1774c + 0xc172f0) + 0x5c);
      fStack_54 = *pfVar10;
      fStack_50 = pfVar10[1];
      fStack_4c = pfVar10[2];
    }
    else {
      fStack_4c = fVar17 / fStack_54;
      fStack_50 = fVar20 / fStack_54;
      fStack_54 = fVar8 / fStack_54;
    }
  }
  if (*(char *)(param_1 + 0x89) != '\0') {
    fStack_54 = *(float *)(param_1 + 0x8c);
    fStack_50 = *(float *)(param_1 + 0x90);
    fStack_4c = *(float *)(param_1 + 0x94);
  }
  pcVar13 = (char *)(_UNK_00c17750 + 0xc17328);
  uStack_60 = 0;
  uStack_58 = 0;
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c17754 + 0xc17350));
    *pcVar13 = '\x01';
  }
  iVar14 = *(int *)(**(int **)(_UNK_00c17758 + 0xc17370) + 0x5c);
  uStack_60 = *(undefined8 *)(iVar14 + 0x18);
  uStack_58 = *(undefined4 *)(iVar14 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_70,&fStack_54,&uStack_60,0);
  uVar9 = uStack_64;
  fVar17 = fStack_68;
  fVar20 = fStack_6c;
  fVar8 = fStack_70;
  if (*(char *)(param_1 + 0x8b) == '\0') {
    iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    iVar11 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_rotation(&fStack_70,iVar11,0);
    uVar6 = uStack_64;
    fVar5 = fStack_68;
    fVar4 = fStack_6c;
    fVar3 = fStack_70;
    fVar12 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
    FUN_00bffc58(&fStack_70,fVar3,fVar4,fVar5,uVar6,fVar8,fVar20,fVar17,uVar9,fVar12 * 6.0,0);
    fVar17 = fStack_68;
    fVar20 = fStack_6c;
    fVar8 = fStack_70;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_rotation(iVar14,fVar8,fVar20,fVar17,uStack_64,0);
  }
  iVar14 = *(int *)(param_1 + 0x10);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  if ((0.0 < *(float *)(iVar14 + 0xa8)) || (*(char *)(param_1 + 0x8b) != '\0')) goto LAB_00c17610;
  iVar14 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x89) == '\0') {
    iVar11 = iVar14;
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
      iVar11 = *(int *)(param_1 + 0x10);
    }
    if (*(char *)(iVar14 + 0x3e) == '\0') {
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *(int *)(iVar11 + 0x90);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar14 + 0x34) != '\0') {
        iVar11 = *(int *)(param_1 + 0x10);
        goto LAB_00c175a0;
      }
      iVar11 = *(int *)(param_1 + 0x10);
      if (*(char *)(param_1 + 0x88) != '\0') goto LAB_00c175a0;
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar16 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar11 + 0x38) != 1) {
        if (iVar16 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar16 + 0x38) != 0) goto LAB_00c17610;
        iVar14 = *(int *)(param_1 + 0x10);
        if (iVar14 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar14 = il2cpp_EnemyNPC__GenerateStancePosition(iVar14);
        if (iVar14 == 0) goto LAB_00c17610;
        iVar11 = *(int *)(param_1 + 0x10);
        iVar14 = iVar11;
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
          iVar14 = *(int *)(param_1 + 0x10);
          if (iVar14 == 0) {
            thunk_FUN_00a84e44();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        fVar20 = *(float *)(iVar14 + 0x94);
        fVar17 = *(float *)(iVar14 + 0x98);
        fVar8 = *(float *)(iVar14 + 0x9c);
        iVar11 = *(int *)(iVar11 + 0x5c);
        goto LAB_00c175e8;
      }
      if (iVar16 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *piVar15;
      iVar11 = *(int *)(iVar16 + 0x5c);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
    }
    else {
LAB_00c175a0:
      if (iVar11 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar11 = *(int *)(iVar11 + 0x5c);
      iVar14 = param_1;
    }
    iVar14 = il2cpp_UnityEngine_Component__get_transform(iVar14,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
    fVar8 = fStack_68;
    fVar20 = fStack_70;
    fVar17 = fStack_6c;
  }
  else {
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar11 = *(int *)(iVar14 + 0x5c);
    iVar14 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar14 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_70,iVar14,0);
    fVar17 = 10.0;
    if (*(char *)(param_1 + 0x8a) == '\0') {
      fVar17 = fRam00c17718;
    }
    fVar8 = fStack_68 + *(float *)(param_1 + 0x94) * fVar17;
    fVar20 = fStack_70 + *(float *)(param_1 + 0x8c) * fVar17;
    fVar17 = fStack_6c + *(float *)(param_1 + 0x90) * fVar17;
  }
LAB_00c175e8:
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AI_NavMeshAgent__SetDestination(iVar11,fVar20,fVar17,fVar8,0);
LAB_00c17610:
  iVar14 = *(int *)(param_1 + 0x44);
  cVar1 = *(char *)(param_1 + 0xc4);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetBool
            (iVar14,**(undefined4 **)(_UNK_00c1775c + 0xc17644),cVar1 != '\0',0);
  iVar14 = *(int *)(param_1 + 0x10);
  if (iVar14 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar14 + 0x3e) = 0;
  return;
}


