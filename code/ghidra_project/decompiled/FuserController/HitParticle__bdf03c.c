// FuserController::HitParticle
// ELF VA: 0xbdf03c  (Ghidra address 0xbef03c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__HitParticle(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  iVar11 = *(int *)(param_1 + 0x48);
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar9 = (char *)(_UNK_00b3b010 + 0xb3ad0c);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3b014 + 0xb3ad20),param_2,0);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3b018 + 0xb3ad2c));
    *pcVar9 = '\x01';
  }
  uVar12 = *(undefined4 *)(iVar11 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00b3b01c + 0xb3ad40) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar12,0,0);
  if (iVar7 == 0) {
    piVar13 = (int *)(iVar11 + 0x58);
    iVar7 = *piVar13;
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar11 + 8);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_MonoBehaviour__StopCoroutine(iVar10,iVar7,0);
    }
    iVar7 = *(int *)(iVar11 + 8);
    uVar12 = il2cpp_FuserCombat__HitStop(iVar11);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar7,uVar12,0);
    *piVar13 = iVar7;
    thunk_FUN_00a42ab8(piVar13,iVar7);
    iVar7 = il2cpp_Fuser__get_Current(0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_Fuser__AddCombo(iVar7,0);
    iVar7 = *(int *)(iVar11 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= param_2) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + param_2 * 4 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar7,0);
    fVar5 = fStack_5c;
    fVar3 = fStack_60;
    fVar1 = fStack_64;
    iVar7 = *(int *)(iVar11 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar7,0);
    fVar6 = fStack_5c;
    fVar4 = fStack_60;
    fVar2 = fStack_64;
    pcVar9 = (char *)(_UNK_00b3b020 + 0xb3aebc);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00b3b024 + 0xb3aed8));
      *pcVar9 = '\x01';
    }
    iVar10 = *(int *)(iVar11 + 0x5c);
    iVar7 = *(int *)(**(int **)(_UNK_00b3b028 + 0xb3aeec) + 0x5c);
    fVar14 = *(float *)(iVar7 + 0x18);
    fVar15 = *(float *)(iVar7 + 0x1c);
    fVar16 = *(float *)(iVar7 + 0x20);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar10 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = il2cpp_UnityEngine_AI_NavMeshAgent__get_height(iVar7,0);
    iVar7 = *(int *)(iVar11 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = il2cpp_UnityEngine_AI_NavMeshAgent__get_radius(iVar7,0);
    il2cpp_Utilities__ClosestPointOnVerticalCylinder
              (&fStack_64,fVar1,fVar3,fVar5,fVar2 + fVar14,fVar4 + fVar15,fVar6 + fVar16,uVar12,
               uVar8,0);
    iVar7 = **(int **)(**(int **)(_UNK_00b3b02c + 0xb3afb4) + 0x5c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_GameManager__PlayHitParticle(iVar7,fStack_64,fStack_60,fStack_5c,0);
    iVar11 = *(int *)(iVar11 + 0x5c);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_EnemyNPC__HitStopEffect(iVar11,0);
  }
  return;
}


