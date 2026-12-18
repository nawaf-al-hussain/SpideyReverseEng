// GalleryViewer::.cctor
// ELF VA: 0xc189e8  (Ghidra address 0xc289e8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GalleryViewer___cctor(void)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(_UNK_00c28a90 + 0xc289f8);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c28a94 + 0xc28a0c));
    *pcVar4 = '\x01';
  }
  uVar1 = _UNK_00c28a68;
  iVar2 = **(int **)(_UNK_00c28a98 + 0xc28a20);
  iVar3 = *(int *)(iVar2 + 0x5c);
  *(undefined8 *)(iVar3 + 4) = _UNK_00c28a60;
  *(undefined8 *)(iVar3 + 0xc) = uVar1;
  uVar1 = _UNK_00c28a78;
  iVar3 = *(int *)(iVar2 + 0x5c);
  *(undefined8 *)(iVar3 + 0x14) = _UNK_00c28a70;
  *(undefined8 *)(iVar3 + 0x1c) = uVar1;
  uVar1 = _UNK_00c28a88;
  iVar2 = *(int *)(iVar2 + 0x5c);
  *(undefined8 *)(iVar2 + 0x24) = _UNK_00c28a80;
  *(undefined8 *)(iVar2 + 0x2c) = uVar1;
  return;
}


