// FuserZipPoints::Start
// ELF VA: 0xbd6994  (Ghidra address 0xbe6994, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_FuserZipPoints__Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r10;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = param_1;
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0xc);
    unaff_r10 = param_1;
  }
  if (iVar3 != 0 && iVar1 != 0) {
    iVar1 = 0;
    uVar7 = 0;
    while( true ) {
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar3 + 0xc) <= (int)uVar7) break;
      iVar8 = *(int *)(unaff_r10 + 0x10);
      iVar3 = il2cpp_UnityEngine_Component__get_transform(unaff_r10,0);
      iVar4 = *(int *)(unaff_r10 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      iVar4 = iVar4 + iVar1;
      uVar6 = *(undefined4 *)(iVar4 + 0x10);
      uVar5 = *(undefined4 *)(iVar4 + 0x14);
      uVar2 = *(undefined4 *)(iVar4 + 0x18);
      if (iVar3 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__TransformPoint(&uStack_30,iVar3,uVar6,uVar5,uVar2,0);
      uVar6 = uStack_28;
      uVar5 = uStack_2c;
      uVar2 = uStack_30;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      iVar8 = iVar8 + iVar1;
      iVar1 = iVar1 + 0xc;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar8 + 0x10) = uVar2;
      *(undefined4 *)(iVar8 + 0x14) = uVar5;
      *(undefined4 *)(iVar8 + 0x18) = uVar6;
      iVar3 = *(int *)(unaff_r10 + 0x10);
    }
  }
  return;
}


