// ManageEnemies::CheckHitBox
// ELF VA: 0xbfddec  (Ghidra address 0xc0ddec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__CheckHitBox(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar4 = (char *)(_UNK_00c0df90 + 0xc0de0c);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0df94 + 0xc0de20));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar5 + 0xc) <= param_3) {
    thunk_FUN_00a84e94();
  }
  iVar5 = *(int *)(iVar5 + param_3 * 4 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Component__get_transform(iVar5,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_UnityEngine_Transform__get_parent(iVar5,0);
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_34,param_2,0);
  uVar2 = uStack_2c;
  uVar1 = uStack_30;
  uVar3 = uStack_34;
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_34,param_2,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetPositionAndRotation
            (iVar5,uVar3,uVar1,uVar2,uStack_34,uStack_30,uStack_2c,uStack_28,0);
  iVar5 = *(int *)(param_1 + 0x2c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar5 + 0xc) <= param_3) {
    thunk_FUN_00a84e94();
  }
  iVar5 = *(int *)(iVar5 + param_3 * 4 + 0x10);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_HitBox__CheckHit(iVar5,0);
  if (*(int *)(**(int **)(_UNK_00c0df98 + 0xc0df68) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_UnityEngine_Object__op_Inequality(uVar3,0,0);
  return;
}


