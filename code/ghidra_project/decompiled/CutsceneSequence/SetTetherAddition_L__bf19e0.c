// CutsceneSequence::SetTetherAddition_L
// ELF VA: 0xbf19e0  (Ghidra address 0xc019e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c018a4) */
/* WARNING: Removing unreachable block (ram,0x00c018a8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetTetherAddition_L(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  pcVar8 = (char *)(_UNK_00c01a64 + 0xc019f4);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01a68 + 0xc01a08));
    *pcVar8 = '\x01';
  }
  iVar9 = **(int **)(**(int **)(_UNK_00c01a6c + 0xc01a1c) + 0x5c);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0xf8);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar9 = *(int *)(iVar9 + 0x18);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  pcVar8 = (char *)(_UNK_00c019cc + 0xc0183c);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c019d0 + 0xc01850));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c019d4 + 0xc0185c));
    *pcVar8 = '\x01';
  }
  iVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c019d8 + 0xc01870));
  il2cpp_System_Object___ctor(iVar3,0);
  uVar4 = *(undefined4 *)(iVar9 + 0x10);
  uVar5 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
  uVar14 = *(undefined4 *)(iVar9 + 0x3c);
  uVar7 = *(undefined4 *)(iVar9 + 0x40);
  uVar18 = *(undefined4 *)(iVar9 + 0x14);
  uVar17 = *(undefined4 *)(iVar9 + 0x18);
  uVar16 = *(undefined4 *)(iVar9 + 0x1c);
  uVar12 = *(undefined4 *)(iVar9 + 0x20);
  uVar10 = *(undefined4 *)(iVar9 + 0x28);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    il2cpp_WebLine_SingleWeb__Initialize
              (0,uVar4,uVar5,uVar7,uVar14,uVar18,uVar17,uVar16,uVar12,uVar10,param_2);
    thunk_FUN_00a84e44();
  }
  else {
    il2cpp_WebLine_SingleWeb__Initialize
              (iVar3,uVar4,uVar5,uVar7,uVar14,uVar18,uVar17,uVar16,uVar12,uVar10,param_2);
  }
  il2cpp_WebLine_SingleWeb__AnimateTether(iVar3);
  iVar9 = *(int *)(iVar9 + 0x34);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar11 = *(int *)(iVar9 + 8);
  uVar13 = *(uint *)(iVar9 + 0xc);
  piVar6 = *(int **)(_UNK_00c019dc + 0xc01974);
  *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
  iVar15 = *piVar6;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  if (uVar13 < *(uint *)(iVar11 + 0xc)) {
    *(uint *)(iVar9 + 0xc) = uVar13 + 1;
    piVar6 = (int *)(iVar11 + uVar13 * 4 + 0x10);
    *piVar6 = iVar3;
  }
  else {
    uVar13 = *(uint *)(iVar9 + 0xc);
    il2cpp_System_Collections_Generic_List_object___EnsureCapacity
              (iVar9,uVar13 + 1,
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar15 + 0x10) + 0x60) + 0x38) + 0x10)
                         + 0x60) + 0x3c));
    iVar11 = *(int *)(iVar9 + 8);
    *(uint *)(iVar9 + 0xc) = uVar13 + 1;
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      thunk_FUN_00a84e94();
      return;
    }
    piVar6 = (int *)(iVar11 + uVar13 * 4 + 0x10);
    *piVar6 = iVar3;
  }
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)piVar6 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)piVar6 & 0x1ffff) >> 0xc);
  return;
}


