// GameManager::CreateAdReward
// ELF VA: 0xc47244  (Ghidra address 0xc57244, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__CreateAdReward(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  pcVar4 = (char *)(_UNK_00c573b4 + 0xc5725c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c573b8 + 0xc57270));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c573bc + 0xc5727c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c573c0 + 0xc57288));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c573c4 + 0xc57294));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x48);
  iVar8 = *(int *)(param_1 + 0x4c);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar8,0,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar5,0,0);
  iVar5 = *(int *)(param_1 + 0x44);
  uVar6 = *(undefined4 *)(param_1 + 0x6c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (*(int *)(**(int **)(_UNK_00c573c8 + 0xc57308) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar5 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (uVar6,uVar3,**(undefined4 **)(_UNK_00c573cc + 0xc57328));
  uVar6 = il2cpp_MetaManager__MoneyValue_TMPro(param_2,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RewardBox__SetContent(iVar5,uVar6,0,0);
  uVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c573d0 + 0xc57370));
  il2cpp_System_Action___ctor(uVar6,param_1,**(undefined4 **)(_UNK_00c573d4 + 0xc5738c),0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c37168 + 0xc370ec) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c37100 + _UNK_00c3716c),uVar6,0);
    return;
  }
  piVar9 = *(int **)(_UNK_00c37170 + 0xc37118);
  iVar8 = *(int *)(iVar5 + 0x20);
  do {
    piVar1 = (int *)il2cpp_System_Delegate__Combine(iVar8,uVar6,0);
    piVar7 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != *piVar9) {
        FUN_00a41868();
        return;
      }
      piVar7 = piVar1;
    }
    iVar2 = FUN_00a7a6f4((int *)(iVar5 + 0x20),piVar7,iVar8);
    bVar10 = iVar2 != iVar8;
    iVar8 = iVar2;
  } while (bVar10);
  return;
}


