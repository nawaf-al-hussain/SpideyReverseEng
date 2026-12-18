// FuserController::HitBox
// ELF VA: 0xbdf010  (Ghidra address 0xbef010, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__HitBox(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  iVar13 = *(int *)(param_1 + 0x48);
  if (iVar13 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar10 = (char *)(_UNK_00b3aae4 + 0xb3a6c0);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3aae8 + 0xb3a6d4),param_2,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3aaec + 0xb3a6e0));
    *pcVar10 = '\x01';
  }
  uVar14 = *(undefined4 *)(iVar13 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b3aaf0 + 0xb3a6f4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar8 = il2cpp_UnityEngine_Object__op_Equality(uVar14,0,0);
  if (iVar8 == 0) {
    iVar8 = *(int *)(iVar13 + 0x10);
    uVar11 = 0;
    if ((int)-param_2 < 4) {
      uVar11 = -param_2;
    }
    if (-1 < (int)param_2) {
      uVar11 = param_2;
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar11) {
      thunk_FUN_00a84e94();
    }
    iVar15 = *(int *)(iVar13 + 0x5c);
    iVar8 = *(int *)(iVar8 + uVar11 * 4 + 0x10);
    if (iVar15 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar14 = *(undefined4 *)(iVar15 + 0x8c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_HitBox__CheckHit(iVar8,uVar14,0);
    if (iVar8 != 0) {
      piVar12 = (int *)(iVar13 + 0x58);
      iVar8 = *piVar12;
      if (iVar8 != 0) {
        iVar15 = *(int *)(iVar13 + 8);
        if (iVar15 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_MonoBehaviour__StopCoroutine(iVar15,iVar8,0);
      }
      iVar8 = *(int *)(iVar13 + 8);
      uVar14 = il2cpp_FuserCombat__HitStop(iVar13);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar8,uVar14,0);
      *piVar12 = iVar8;
      thunk_FUN_00a42ab8(piVar12,iVar8);
      iVar8 = il2cpp_Fuser__get_Current(0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_Fuser__AddCombo(iVar8,0);
      iVar8 = *(int *)(iVar13 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        thunk_FUN_00a84e94();
      }
      iVar8 = *(int *)(iVar8 + uVar11 * 4 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar8,0);
      fVar5 = fStack_5c;
      fVar3 = fStack_60;
      fVar1 = fStack_64;
      iVar8 = *(int *)(iVar13 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar8,0);
      fVar6 = fStack_5c;
      fVar4 = fStack_60;
      fVar2 = fStack_64;
      pcVar10 = (char *)(_UNK_00b3aaf4 + 0xb3a8f8);
      if (*pcVar10 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b3aaf8 + 0xb3a914));
        *pcVar10 = '\x01';
      }
      iVar15 = *(int *)(iVar13 + 0x5c);
      iVar8 = *(int *)(**(int **)(_UNK_00b3aafc + 0xb3a928) + 0x5c);
      fVar17 = *(float *)(iVar8 + 0x18);
      fVar18 = *(float *)(iVar8 + 0x1c);
      fVar19 = *(float *)(iVar8 + 0x20);
      if (iVar15 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar15 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar14 = il2cpp_UnityEngine_AI_NavMeshAgent__get_height(iVar8,0);
      iVar8 = *(int *)(iVar13 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      bVar16 = false;
      uVar9 = il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar8,0);
      il2cpp_Utilities__ClosestPointOnVerticalCylinder
                (&fStack_64,fVar1,fVar3,fVar5,fVar2 + fVar17,fVar4 + fVar18,fVar6 + fVar19,uVar14,
                 uVar9,0);
      iVar8 = **(int **)(**(int **)(_UNK_00b3ab00 + 0xb3a9f4) + 0x5c);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__PlayHitParticle(iVar8,fStack_64,fStack_60,fStack_5c,0);
      iVar15 = il2cpp_FuserCombat__CanDoFinisher(iVar13);
      iVar8 = *(int *)(iVar13 + 0x5c);
      if (iVar15 != 0) {
        iVar15 = iVar8;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
          iVar15 = *(int *)(iVar13 + 0x5c);
        }
        bVar16 = *(char *)(iVar8 + 0x14) != '\0';
        iVar8 = iVar15;
      }
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      bVar7 = il2cpp_EnemyNPC__Hit(iVar8,(int)param_2 < 0 != ((uVar11 & 0xfffffffd) == 0),bVar16,0);
      if ((bVar16 & bVar7) == 1) {
        iVar8 = *(int *)(iVar13 + 8);
        uVar14 = il2cpp_FuserCombat__PerformFinisher(iVar13,*(undefined4 *)(iVar13 + 0x5c));
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar8,uVar14,0);
      }
    }
  }
  return;
}


