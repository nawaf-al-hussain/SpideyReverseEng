// GalleryViewer::OnDestroy
// ELF VA: 0xc15a84  (Ghidra address 0xc25a84, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer__OnDestroy(undefined4 param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  
  pcVar4 = (char *)(_UNK_00c25b64 + 0xc25a98);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25b68 + 0xc25aac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c25b6c + 0xc25ab8));
    *pcVar4 = '\x01';
  }
  il2cpp_GalleryViewer__ReleaseThumbs(param_1);
  il2cpp_GalleryViewer__DestroyFull(param_1);
  piVar6 = *(int **)(_UNK_00c25b70 + 0xc25adc);
  iVar3 = *piVar6;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar6;
  }
  uVar5 = **(undefined4 **)(iVar3 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c25b74 + 0xc25afc) + 0x74) == 0) {
    thunk_FUN_00a98308(**(int **)(_UNK_00c25b74 + 0xc25afc));
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar5,param_1,0);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *piVar6;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar6;
  }
  **(undefined4 **)(iVar3 + 0x5c) = 0;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + (*(uint *)(*piVar6 + 0x5c) >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << ((*(uint *)(*piVar6 + 0x5c) & 0x1ffff) >> 0xc);
  return;
}


