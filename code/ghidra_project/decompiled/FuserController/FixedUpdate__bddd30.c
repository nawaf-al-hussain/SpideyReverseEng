// FuserController::FixedUpdate
// ELF VA: 0xbddd30  (Ghidra address 0xbedd30, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__FixedUpdate(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  pcVar9 = (char *)(_UNK_00bee06c + 0xbedd50);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee070 + 0xbedd64));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee074 + 0xbedd70));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee078 + 0xbedd7c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bee07c + 0xbedd88));
    *pcVar9 = '\x01';
  }
  iVar10 = *(int *)(param_1 + 0x9c);
  iVar5 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_4c,iVar5,0);
  fVar3 = fStack_44;
  fVar2 = fStack_48;
  fVar7 = fStack_4c;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar6 = il2cpp_WaterManager__InsideExcludeRegion(iVar10,fVar7,fVar2,fVar3,0);
  iVar5 = il2cpp_Fuser__get_Current();
  iVar11 = *(int *)(param_1 + 0x9c);
  iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_4c,iVar10,0);
  fVar3 = fStack_44;
  fVar2 = fStack_48;
  fVar7 = fStack_4c;
  if (iVar11 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar4 = il2cpp_WaterManager__InsideWater(iVar11,fVar7,fVar2,fVar3,0,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(param_1 + 0x9c);
  *(byte *)(iVar5 + 0x20) = bVar4 & (byte)(uVar6 ^ 1);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_WaterManager__EnableWaterBaseCollider(iVar10,uVar6 ^ 1,0);
  iVar5 = *(int *)(param_1 + 0x50);
  uVar12 = *(undefined4 *)(param_1 + 0x4c);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_GroundCheck__UpdateDetector(iVar5,uVar12);
  if (iVar5 == -1) {
    iVar11 = *(int *)(param_1 + 0x14);
    iVar10 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_forward(&fStack_4c,iVar10,0);
    fVar7 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    if (iVar11 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_CharacterController__Move
              (iVar11,(fStack_4c + fStack_4c) * fVar7,(fStack_48 + fStack_48) * fVar7,
               (fStack_44 + fStack_44) * fVar7,0);
  }
  iVar10 = il2cpp_Fuser__get_Current();
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  *(bool *)(iVar10 + 0x21) = iVar5 == 1;
  iVar5 = il2cpp_Fuser__get_Current();
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar1 = *(int *)(iVar5 + 0x10) == 0x40;
  if ((bool)*(char *)(param_1 + 0xac) != bVar1) {
    iVar5 = **(int **)(**(int **)(_UNK_00bee080 + 0xbedfbc) + 0x5c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar5 = *(int *)(iVar5 + 0x28);
    uVar12 = *(undefined4 *)(param_1 + 0x14);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_RUSERUtilities_TrafficRenderer__IgnoreMovingCarCollision(iVar5,uVar12,bVar1,0);
    uVar12 = il2cpp_UnityEngine_LayerMask__NameToLayer
                       (**(undefined4 **)(_UNK_00bee084 + 0xbee008),0);
    uVar8 = il2cpp_UnityEngine_LayerMask__NameToLayer(**(undefined4 **)(_UNK_00bee088 + 0xbee020),0)
    ;
    if (*(int *)(**(int **)(_UNK_00bee08c + 0xbee034) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    il2cpp_UnityEngine_Physics__IgnoreLayerCollision(uVar12,uVar8,bVar1,0);
    *(bool *)(param_1 + 0xac) = bVar1;
  }
  return;
}


