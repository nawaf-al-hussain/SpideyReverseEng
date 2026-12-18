// PlayerPrefsArray::LoadIntArray
// ELF VA: 0xb42894  (Ghidra address 0xb52894, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00a7d3c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * il2cpp_PlayerPrefsArray__LoadIntArray(undefined4 param_1)

{
  bool bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar9;
  
  pcVar9 = (char *)(_UNK_00b5292c + 0xb528a8);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52930 + 0xb528bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52934 + 0xb528c8));
    *pcVar9 = '\x01';
  }
  iVar4 = il2cpp_UnityEngine_PlayerPrefs__HasKey(param_1,0);
  if (iVar4 != 0) {
    uVar5 = il2cpp_UnityEngine_PlayerPrefs__GetString(param_1,0);
    iVar4 = il2cpp_UnityEngine_JsonUtility__FromJson_object_
                      (uVar5,**(undefined4 **)(_UNK_00b52938 + 0xb528fc));
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 8);
    }
    if (iVar4 != 0 && piVar6 != (int *)0x0) {
      return piVar6;
    }
  }
  iVar4 = **(int **)(_UNK_00b5293c + 0xb52920);
  FUN_00a9c410();
  func_0x02a547f0(iVar4);
  if ((*(ushort *)(iVar4 + 0xbd) & 0x20) == 0) {
    piVar6 = (int *)FUN_00aadac0();
    *piVar6 = iVar4;
    piVar6[1] = 0;
    DataMemoryBarrier(0xb);
    puVar2 = *(uint **)(_UNK_00a7d4b8 + 0xa7d398);
    do {
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = uVar7 + 1;
    puVar2[1] = uVar8 + (0xfffffffe < uVar7);
    DataMemoryBarrier(0xb);
    piVar6[2] = 0;
    FUN_00b0638c(piVar6 + 2,8,uVar7,uVar8,unaff_r4,unaff_r5);
  }
  else if ((*(uint *)(*(int *)(iVar4 + 0x20) + 0x14) < 0x80000000) ||
          ((*(uint *)(*(int *)(iVar4 + 0x20) + 4) & 3) != 1)) {
    if (*(int *)(iVar4 + 4) == 0) {
      piVar6 = (int *)FUN_00aad83c(0x10);
      *piVar6 = iVar4;
      DataMemoryBarrier(0xb);
      puVar2 = *(uint **)(_UNK_00a7d4c0 + 0xa7d470);
      do {
        uVar7 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar7 + 1;
      puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar7);
    }
    else {
      piVar6 = (int *)FUN_00aa7be4(0x10,iVar4);
      DataMemoryBarrier(0xb);
      puVar2 = *(uint **)(_UNK_00a7d4bc + 0xa7d43c);
      do {
        uVar7 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar7 + 1;
      puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar7);
    }
    DataMemoryBarrier(0xb);
  }
  else {
    piVar6 = (int *)FUN_00ab4c04(0x10,iVar4);
  }
  pbVar3 = *(byte **)(_UNK_00a7d4c4 + 0xa7d494);
  piVar6[3] = 0;
  if ((*pbVar3 & 0x80) != 0) {
    FUN_00a874e4(piVar6,iVar4);
  }
  return piVar6;
}


