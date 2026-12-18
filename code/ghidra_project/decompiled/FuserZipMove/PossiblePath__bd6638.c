// FuserZipMove::PossiblePath
// ELF VA: 0xbd6638  (Ghidra address 0xbe6638, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

int il2cpp_FuserZipMove__PossiblePath(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar4 = 0;
  iVar1 = 0;
  fVar6 = 0.5;
  while( true ) {
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar4) break;
    if (*(uint *)(iVar2 + 0xc) <= uVar4) {
      thunk_FUN_00a84e94();
    }
    iVar3 = *(int *)(iVar2 + 0x10 + uVar4 * 4);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar4 = uVar4 + 1;
    fVar5 = *(float *)(iVar3 + 0x3c) * param_3 + *(float *)(iVar3 + 0x38) * param_2 +
            *(float *)(iVar3 + 0x40) * param_4;
    if (fVar6 < fVar5) {
      iVar1 = iVar3;
      fVar6 = fVar5;
    }
  }
  return iVar1;
}


