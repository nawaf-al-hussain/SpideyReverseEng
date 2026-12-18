// CutsceneSequence::SetDriveCameraFOV
// ELF VA: 0xbf1290  (Ghidra address 0xc01290, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CutsceneSequence__SetDriveCameraFOV(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pcVar7 = (char *)(_UNK_00c0140c + 0xc012b0);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01410 + 0xc012c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01414 + 0xc012d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c01418 + 0xc012dc));
    *pcVar7 = '\x01';
  }
  uVar8 = *(undefined4 *)(param_1 + 0x4c);
  if (*(int *)(**(int **)(_UNK_00c0141c + 0xc012f0) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
    pcVar7 = (char *)(_UNK_00c01420 + 0xc0134c);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c01424 + 0xc01360));
      *pcVar7 = '\x01';
    }
    iVar2 = *(int *)(**(int **)(_UNK_00c01428 + 0xc01378) + 0x5c);
    fVar9 = *(float *)(iVar2 + 0xc);
    fVar10 = *(float *)(iVar2 + 0x10);
    fVar11 = *(float *)(iVar2 + 0x14);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__set_localScale
              (iVar1,fVar9 * param_2,fVar10 * param_2,fVar11 * param_2,0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_00c0142c + 0xc013dc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = **(undefined4 **)(_UNK_00c01430 + 0xc013fc);
  if (*(char *)(_UNK_02627a2c + 0x2627920) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627934 + _UNK_02627a30),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627a38 + 0x2627954) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627a3c + 0x2627970) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627984 + _UNK_02627a40));
    return;
  }
  iVar1 = **(int **)(_UNK_02627a38 + 0x2627954);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar6 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
  if (piVar6 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *piVar6;
  uVar4 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02627a44 + 0x26279c8)) {
        puVar3 = (undefined4 *)(iVar1 + *piVar5 * 8 + 0xd8);
        goto LAB_02627a10;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined4 *)FUN_00a7b0a8(piVar6,**(int **)(_UNK_02627a44 + 0x26279c8),3);
LAB_02627a10:
                    /* WARNING: Could not recover jumptable at 0x02627a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar6,0,uVar8,puVar3[1]);
  return;
}


