// EnemyNPC::Awake
// ELF VA: 0xbfe674  (Ghidra address 0xc0e674, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__Awake(int param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(_UNK_00c0e72c + 0xc0e688);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e730 + 0xc0e69c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e734 + 0xc0e6a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e738 + 0xc0e6b4));
    *pcVar5 = '\x01';
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e73c + 0xc0e6c8));
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  thunk_FUN_00a42ab8();
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e740 + 0xc0e6ec));
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  thunk_FUN_00a42ab8();
  uVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00c0e744 + 0xc0e710));
  puVar4 = (undefined4 *)(param_1 + 0xc0);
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


