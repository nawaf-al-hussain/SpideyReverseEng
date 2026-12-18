// GameManager::SetComboText
// ELF VA: 0xc47f70  (Ghidra address 0xc57f70, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__SetComboText(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  uStack_34 = param_2;
  if (*(char *)(_UNK_00c2e228 + 0xc2e0c0) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c2e0d4 + _UNK_00c2e22c));
    return;
  }
  piVar3 = *(int **)(iVar4 + 0x54);
  uVar2 = il2cpp_System_Int32__ToString(&uStack_34,0,0);
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c2e234 + 0xc2e10c),uVar2,0);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  (**(code **)(*piVar3 + 0x2b0))(piVar3,uVar2,*(undefined4 *)(*piVar3 + 0x2b4));
  piVar3 = *(int **)(iVar4 + 0x54);
  fVar5 = (float)VectorSignedToFloat(uStack_34,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(iVar4 + 0x60) = 0x3fa66666;
  fVar5 = fVar5 / 20.0;
  bVar1 = fVar5 < 0.0;
  if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  if (bVar1) {
    fVar5 = _UNK_00c2e224;
  }
  if (*(int *)(iVar4 + 0x58) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_Gradient__Evaluate(&uStack_44,*(int *)(iVar4 + 0x58),fVar5,0);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  (**(code **)(*piVar3 + 0x178))
            (piVar3,uStack_44,uStack_40,uStack_3c,uStack_38,*(undefined4 *)(*piVar3 + 0x17c));
  if (*(int *)(iVar4 + 0x54) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (*(int *)(iVar4 + 0x54),**(undefined4 **)(_UNK_00c2e238 + 0xc2e1f0));
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_ParticleSystem__Play(iVar4,0);
  return;
}


