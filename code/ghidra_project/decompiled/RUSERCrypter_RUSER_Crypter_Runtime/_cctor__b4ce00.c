// RUSERCrypter_RUSER_Crypter_Runtime::.cctor
// ELF VA: 0xb4ce00  (Ghidra address 0xb5ce00, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_RUSERCrypter_RUSER_Crypter_Runtime___cctor(void)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar6 = (char *)(_UNK_00b5cf28 + 0xb5ce10);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf2c + 0xb5ce24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf30 + 0xb5ce30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf34 + 0xb5ce3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf38 + 0xb5ce48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf3c + 0xb5ce54));
    *pcVar6 = '\x01';
  }
  piVar3 = (int *)il2cpp_System_Text_Encoding__get_UTF8(0);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = (**(code **)(*piVar3 + 0x150))
                    (piVar3,**(undefined4 **)(_UNK_00b5cf40 + 0xb5ce84),
                     *(undefined4 *)(*piVar3 + 0x154));
  piVar3 = *(int **)(_UNK_00b5cf44 + 0xb5cea4);
  **(undefined4 **)(*piVar3 + 0x5c) = uVar4;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar3 + 0x5c));
  if (*(int *)(**(int **)(_UNK_00b5cf48 + 0xb5cec4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_Convert__FromBase64String(**(undefined4 **)(_UNK_00b5cf4c + 0xb5cee4),0);
  *(undefined4 *)(*(int *)(*piVar3 + 0x5c) + 4) = uVar4;
  thunk_FUN_00a42ab8();
  uVar4 = il2cpp_System_Convert__FromBase64String(**(undefined4 **)(_UNK_00b5cf50 + 0xb5cf0c),0);
  puVar5 = (undefined4 *)(*(int *)(*piVar3 + 0x5c) + 8);
  *puVar5 = uVar4;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar5 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar5 & 0x1ffff) >> 0xc);
  return;
}


