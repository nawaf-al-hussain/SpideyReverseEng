// MeleeThug::Start
// ELF VA: 0xc04b10  (Ghidra address 0xc14b10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_MeleeThug__Start(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  pcVar5 = (char *)(_UNK_00c14bf0 + 0xc14b24);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14bf4 + 0xc14b38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14bf8 + 0xc14b44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14bfc + 0xc14b50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c14c00 + 0xc14b5c));
    *pcVar5 = '\x01';
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c14c04 + 0xc14b70));
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  thunk_FUN_00a42ab8();
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c14c08 + 0xc14b94));
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  thunk_FUN_00a42ab8();
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c14c0c + 0xc14bbc));
  il2cpp_UniqueRandomPicker_object____ctor(uVar3,uVar6,**(undefined4 **)(_UNK_00c14c10 + 0xc14bd4));
  puVar4 = (undefined4 *)(param_1 + 0x20);
  *puVar4 = uVar3;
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


