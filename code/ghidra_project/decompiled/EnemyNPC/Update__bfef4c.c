// EnemyNPC::Update
// ELF VA: 0xbfef4c  (Ghidra address 0xc0ef4c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__Update(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  float fVar11;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  fVar11 = *(float *)(param_1 + 0xa0);
  fVar5 = (float)il2cpp_UnityEngine_Time__get_time(0);
  if (fVar5 < fVar11) {
    iVar9 = *(int *)(param_1 + 0x90);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar9 + 0x34) == '\0') {
      iVar9 = *(int *)(param_1 + 0x90);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = *(int *)(iVar9 + 0x30);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar9,0);
      il2cpp_ManageEnemies__GetPositionOnNavMesh
                (&fStack_64,0x40400000,fStack_64,fStack_60,fStack_5c,0x40400000);
      fVar3 = fStack_5c;
      fVar11 = fStack_60;
      fVar5 = fStack_64;
      pcVar10 = (char *)(_UNK_00c0f218 + 0xc0f020);
      if (*pcVar10 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c0f21c + 0xc0f038));
        *pcVar10 = '\x01';
      }
      pfVar6 = *(float **)(**(int **)(_UNK_00c0f220 + 0xc0f058) + 0x5c);
      if (_UNK_00c0f214 <=
          (fVar11 - pfVar6[1]) * (fVar11 - pfVar6[1]) + (fVar5 - *pfVar6) * (fVar5 - *pfVar6) +
          (fVar3 - pfVar6[2]) * (fVar3 - pfVar6[2])) {
        iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar9,0);
        fVar4 = fStack_5c;
        fVar2 = fStack_60;
        fVar1 = fStack_64;
        pcVar10 = (char *)(_UNK_00c0f224 + 0xc0f0cc);
        if (*pcVar10 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c0f228 + 0xc0f0e8));
          *pcVar10 = '\x01';
        }
        if (*(int *)(**(int **)(_UNK_00c0f22c + 0xc0f0fc) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar9 = *(int *)(param_1 + 0x8c);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar7 = (float)il2cpp_UnityEngine_CapsuleCollider__get_radius(iVar9,0);
        if (fVar7 + fVar7 <
            SQRT((fVar2 - fVar11) * (fVar2 - fVar11) + (fVar1 - fVar5) * (fVar1 - fVar5) +
                 (fVar4 - fVar3) * (fVar4 - fVar3))) {
          iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
          iVar8 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(&fStack_64,iVar8,0);
          fVar4 = fStack_5c;
          fVar2 = fStack_60;
          fVar1 = fStack_64;
          fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
          FUN_00c197c0(&fStack_64,fVar1,fVar2,fVar4,fVar5,fVar11,fVar3,fVar7 * 15.0,0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_position(iVar9,fStack_64,fStack_60,fStack_5c,0);
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
  }
  return;
}


