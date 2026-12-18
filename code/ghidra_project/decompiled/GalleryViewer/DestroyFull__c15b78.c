// GalleryViewer::DestroyFull
// ELF VA: 0xc15b78  (Ghidra address 0xc25b78, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__DestroyFull(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  
  pcVar5 = (char *)(_UNK_00c25c1c + 0xc25b8c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25c20 + 0xc25ba0));
    *pcVar5 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00c25c24 + 0xc25bb4);
  puVar4 = (undefined4 *)(param_1 + 0xb0);
  uVar6 = *puVar4;
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
  if (iVar3 == 0) {
    return;
  }
  uVar6 = *puVar4;
  if (*(int *)(*piVar7 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Object__Destroy(uVar6,0);
  *puVar4 = 0;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar4 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar4 & 0x1ffff) >> 0xc);
  return;
}


