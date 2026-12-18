// GameManager::TeleportToWaypoint
// ELF VA: 0xc46dc4  (Ghidra address 0xc56dc4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__TeleportToWaypoint(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xbc);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = *(float *)(iVar3 + 0xac);
  pcVar4 = (char *)(_UNK_00c56f00 + 0xc56e04);
  fVar10 = *(float *)(iVar3 + 0xb0);
  fVar11 = *(float *)(iVar3 + 0xb4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56f04 + 0xc56e20));
    *pcVar4 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00c56f08 + 0xc56e34);
  pfVar1 = *(float **)(*piVar5 + 0x5c);
  fVar7 = fVar10 - pfVar1[1];
  fVar6 = fVar9 - *pfVar1;
  fVar8 = fVar11 - pfVar1[2];
  if (_UNK_00c56ef8 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8) {
    iVar3 = *(int *)(param_1 + 0xf8);
    pcVar4 = (char *)(_UNK_00c56f0c + 0xc56e7c);
    if (*pcVar4 == '\0') {
      FUN_00a4122c(piVar5);
      iVar2 = *piVar5;
      *pcVar4 = '\x01';
      pfVar1 = *(float **)(iVar2 + 0x5c);
    }
    fVar6 = pfVar1[6] * _UNK_00c56efc;
    fVar7 = pfVar1[7] * _UNK_00c56efc;
    fVar8 = pfVar1[8] * _UNK_00c56efc;
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserController__SetPositionForced(iVar3,fVar9 + fVar6,fVar10 + fVar7,fVar11 + fVar8,0);
  }
  return;
}


