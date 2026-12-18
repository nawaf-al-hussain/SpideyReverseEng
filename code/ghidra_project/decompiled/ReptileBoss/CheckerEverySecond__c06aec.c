// ReptileBoss::CheckerEverySecond
// ELF VA: 0xc06aec  (Ghidra address 0xc16aec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_ReptileBoss__CheckerEverySecond(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  fVar7 = *(float *)(param_1 + 0xa0);
  fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar7 = fVar7 + fVar3;
  *(float *)(param_1 + 0xa0) = fVar7;
  if (1.0 <= fVar7) {
    iVar5 = *(int *)(param_1 + 0x18);
    iVar6 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&uStack_34,iVar5,0);
    uVar2 = uStack_2c;
    uVar1 = uStack_30;
    uVar4 = uStack_34;
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = il2cpp_CustomBound__isInside(iVar6,uVar4,uVar1,uVar2,0);
    if (iVar5 != 0) {
      iVar5 = *(int *)(param_1 + 0x18);
      iVar6 = *(int *)(param_1 + 0x60);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_34,iVar5,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_CustomBound__isInside(iVar6,uStack_34,uStack_30,uStack_2c,0);
      if (iVar5 == 0) {
        return;
      }
    }
    iVar5 = il2cpp_ReptileBoss__get_isDoingSomething(param_1);
    if (iVar5 == 0) {
      iVar5 = il2cpp_Fuser__get_Current(0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 < 0x80) {
        if (iVar5 == 8) {
          return;
        }
        if (iVar5 == 0x40) {
          return;
        }
      }
      else if (iVar5 == 0x80 || iVar5 == 0x100) {
        return;
      }
      uVar4 = il2cpp_ReptileBoss___TonguePull(param_1);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar4,0);
    }
  }
  return;
}


