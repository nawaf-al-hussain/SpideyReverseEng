// PhotoModeCamera::UpdatePose
// ELF VA: 0xb1e450  (Ghidra address 0xb2e450, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__UpdatePose(int param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float extraout_r0;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  uStack_40 = 0;
  uStack_30 = 0;
  if ((-1 < *(int *)(param_1 + 0x1ac)) &&
     (uStack_3c = uStack_4c, uStack_38 = uStack_48, uStack_34 = uStack_44,
     iVar2 = il2cpp_PhotoModeCamera__get_CanPose(param_1), iVar2 != 0)) {
    iVar2 = *(int *)(param_1 + 0x108);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__GetCurrentAnimatorStateInfo(&uStack_78,iVar2,10,0);
    uStack_50 = uStack_78;
    uStack_4c = uStack_74;
    uStack_48 = uStack_70;
    uStack_44 = uStack_6c;
    uStack_40 = uStack_68;
    uStack_3c = uStack_64;
    uStack_38 = uStack_60;
    uStack_34 = uStack_5c;
    uStack_30 = uStack_58;
    fVar3 = (float)il2cpp_UnityEngine_AnimatorStateInfo__get_length(&uStack_50,0);
    fVar7 = _UNK_00b2e5ec;
    *(float *)(param_1 + 0x1b0) = *(float *)(param_1 + 0x1b0) + param_2;
    if (fVar7 < fVar3) {
      fVar7 = fVar3;
    }
    iVar2 = il2cpp_UnityEngine_AnimatorStateInfo__get_loop(&uStack_50,0);
    fVar7 = *(float *)(param_1 + 0x1b0) / fVar7;
    if (iVar2 == 0) {
      fVar3 = 1.0;
      if (fVar7 < 1.0) {
        fVar3 = fVar7;
      }
    }
    else {
      floorf(*(float *)(param_1 + 0x1b0));
      fVar3 = fVar7 - extraout_r0;
      bVar1 = fVar3 < 0.0;
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
      if (bVar1) {
        fVar3 = _UNK_00b2e5f0;
      }
    }
    iVar4 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x108);
    uVar6 = *(uint *)(param_1 + 0x1ac);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar6) {
      thunk_FUN_00a84e94();
    }
    uVar5 = *(undefined4 *)(iVar4 + uVar6 * 4 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar2,uVar5,10,fVar3,0);
    iVar2 = *(int *)(param_1 + 0x108);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Update(iVar2,0,0);
  }
  return;
}


