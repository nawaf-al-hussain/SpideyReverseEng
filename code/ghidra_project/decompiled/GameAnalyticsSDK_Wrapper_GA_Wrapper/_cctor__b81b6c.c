// GameAnalyticsSDK_Wrapper_GA_Wrapper::.cctor
// ELF VA: 0xb81b6c  (Ghidra address 0xb91b6c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper___cctor(void)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  pcVar4 = (char *)(_UNK_00b91c48 + 0xb91b7c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91c4c + 0xb91b90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91c50 + 0xb91b9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91c54 + 0xb91ba8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b91c58 + 0xb91bb4));
    *pcVar4 = '\x01';
  }
  puVar5 = *(undefined4 **)(_UNK_00b91c5c + 0xb91bc8);
  uVar3 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_AndroidJavaClass___ctor(uVar3,**(undefined4 **)(_UNK_00b91c60 + 0xb91be0),0);
  piVar6 = *(int **)(_UNK_00b91c64 + 0xb91bf8);
  **(undefined4 **)(*piVar6 + 0x5c) = uVar3;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar6 + 0x5c),uVar3);
  uVar3 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_AndroidJavaClass___ctor(uVar3,**(undefined4 **)(_UNK_00b91c68 + 0xb91c28),0);
  puVar5 = (undefined4 *)(*(int *)(*piVar6 + 0x5c) + 4);
  *puVar5 = uVar3;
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


