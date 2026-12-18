// FuserWallCrawl::Initialize
// ELF VA: 0xbd10cc  (Ghidra address 0xbe10cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserWallCrawl__Initialize(int param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)(param_1 + 8);
  *piVar5 = param_2;
  thunk_FUN_00a42ab8(piVar5);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar6,0);
  puVar4 = (undefined4 *)(param_1 + 0xc);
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


