// FuserSwing::<ZipForce>b__59_1
// ELF VA: 0xbd03d0  (Ghidra address 0xbe03d0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_FuserSwing___ZipForce_b__59_1
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 unaff_r4;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    param_3 = extraout_r2_00;
    param_4 = extraout_r3_00;
  }
  uVar2 = 0;
  iVar4 = *(int *)(iVar3 + 0x2c);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44(iVar3,0,param_3,param_4,unaff_r4);
    uVar2 = extraout_r1;
    param_3 = extraout_r2_01;
    param_4 = extraout_r3_01;
  }
  cVar1 = *(char *)(iVar4 + 0x30);
  if (cVar1 == '\0') {
    iVar4 = *(int *)(iVar3 + 0x30);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44(0,uVar2,param_3,param_4,unaff_r4);
      uVar2 = extraout_r1_00;
      param_3 = extraout_r2_02;
      param_4 = extraout_r3_02;
    }
    cVar1 = *(char *)(iVar4 + 0x30);
    if (cVar1 == '\0') {
      return false;
    }
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x2c);
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44(cVar1,uVar2,param_3,param_4,unaff_r4);
  }
  return _UNK_00c0b518 <= *(float *)(iVar3 + 0x2c);
}


