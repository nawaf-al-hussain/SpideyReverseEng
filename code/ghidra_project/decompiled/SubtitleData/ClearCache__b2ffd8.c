// SubtitleData::ClearCache
// ELF VA: 0xb2ffd8  (Ghidra address 0xb3ffd8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SubtitleData__ClearCache(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)(_UNK_00b400a8 + 0xb3ffec);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b400ac + 0xb40000));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b400b0 + 0xb4000c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b400b4 + 0xb40018));
    *pcVar5 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x1c),0);
  piVar4 = (int *)(param_1 + 0x14);
  iVar6 = *piVar4;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar6 + 0xc);
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + 1;
  if (0 < iVar3) {
    il2cpp_System_Array__Clear(*(undefined4 *)(iVar6 + 8),0,iVar3,0);
  }
  iVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b400b8 + 0xb40078));
  il2cpp_System_Collections_Generic_List_object____ctor
            (iVar6,**(undefined4 **)(_UNK_00b400bc + 0xb4008c));
  *piVar4 = iVar6;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar4 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar4 & 0x1ffff) >> 0xc);
  return;
}


