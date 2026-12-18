// CutsceneSequence::PlaySubtitle
// ELF VA: 0xbf0818  (Ghidra address 0xc00818, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b40d94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__PlaySubtitle(int param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar8 = (char *)(_UNK_00c008a8 + 0xc00830);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c008ac + 0xc00844));
    *pcVar8 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0x54);
  iVar7 = **(int **)(**(int **)(_UNK_00c008b0 + 0xc00858) + 0x5c);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar9 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar9 = *(int *)(iVar9 + param_2 * 4 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar6 = *(int *)(iVar7 + 0x28);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44(iVar7,iVar9,0);
  }
  pcVar8 = (char *)(_UNK_00b40d98 + 0xb40b08);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40d9c + 0xb40b1c),iVar9,1,0,unaff_r4,unaff_r5,unaff_r6);
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40da0 + 0xb40b28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40da4 + 0xb40b34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b40da8 + 0xb40b40));
    *pcVar8 = '\x01';
  }
  puVar10 = (undefined4 *)(iVar6 + 0x24);
  *puVar10 = **(undefined4 **)(_UNK_00b40dac + 0xb40b58);
  thunk_FUN_00a42ab8(puVar10);
  piVar3 = (int *)(iVar6 + 0x10);
  *piVar3 = iVar9;
  thunk_FUN_00a42ab8(piVar3,iVar9);
  iVar7 = *piVar3;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = *(int *)(iVar6 + 0x1c);
  if (*(char *)(iVar7 + 0x18) == '\0') {
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = *(undefined4 *)(iVar9 + 0xc);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_clip(iVar5,uVar4,0);
  }
  else {
    iVar7 = *piVar3;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = *(undefined4 *)(iVar7 + 0x1c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_clip(iVar5,uVar4,0);
    iVar7 = *(int *)(iVar6 + 0x1c);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = il2cpp_UnityEngine_AudioSource__get_clip(iVar7,0);
    if (*(int *)(**(int **)(_UNK_00b40db0 + 0xb40bf4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
    if (iVar7 != 0) {
      iVar7 = *(int *)(iVar6 + 0x1c);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar4 = *(undefined4 *)(iVar9 + 0xc);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_clip(iVar7,uVar4,0);
      *puVar10 = **(undefined4 **)(_UNK_00b40db4 + 0xb40c58);
      thunk_FUN_00a42ab8(puVar10);
    }
  }
  iVar7 = *(int *)(iVar6 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__Play(iVar7,0);
  iVar7 = *(int *)(iVar6 + 0x14);
  *(undefined1 *)(iVar6 + 0x28) = 1;
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
  piVar3 = *(int **)(_UNK_00b40db8 + 0xb40d0c);
  puVar10 = (undefined4 *)(iVar6 + 0x2c);
  uVar4 = *puVar10;
  if (*(int *)(*piVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar7 != 0) {
    if (*(int *)(*piVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                      (**(undefined4 **)(_UNK_00b40dbc + 0xb40d58));
    *puVar10 = uVar4;
    thunk_FUN_00a42ab8(puVar10,uVar4);
  }
  iVar7 = *(int *)(iVar6 + 0x2c);
  uVar4 = *(undefined4 *)(iVar6 + 0x1c);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = (undefined4 *)(iVar7 + 0x10);
  *puVar10 = uVar4;
  if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc + ((uint)puVar10 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar10 & 0x1ffff) >> 0xc);
  return;
}


