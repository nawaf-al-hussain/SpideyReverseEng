// EnemyNPC::GenerateShooterPosition
// ELF VA: 0xbfee08  (Ghidra address 0xc0ee08, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_EnemyNPC__GenerateShooterPosition(int param_1)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uStack_48;
  float fStack_40;
  
  iVar3 = *(int *)(param_1 + 0x90);
  uVar6 = *(undefined8 *)(param_1 + 0x94);
  fVar7 = *(float *)(param_1 + 0x9c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_transform(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_48,iVar3,0);
  fVar2 = fStack_40;
  uVar1 = uStack_48;
  pcVar4 = (char *)(_UNK_00c0ef40 + 0xc0ee88);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0ef44 + 0xc0eea0));
    *pcVar4 = '\x01';
  }
  iVar3 = **(int **)(_UNK_00c0ef48 + 0xc0eeb4);
  if (*(int *)(iVar3 + 0x74) == 0) {
    iVar3 = thunk_FUN_00a98308();
  }
  uVar6 = FloatVectorSub(uVar6,uVar1,2,0x20);
  fVar7 = fVar7 - fVar2;
  uVar6 = FloatVectorMult(uVar6,uVar6,2,0x20);
  fVar7 = SQRT((float)uVar6 + (float)((ulonglong)uVar6 >> 0x20) + fVar7 * fVar7);
  if ((fVar7 <= *(float *)(param_1 + 100)) && (iVar3 = 0, *(float *)(param_1 + 0x60) <= fVar7)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44(iVar3);
  }
  il2cpp_ManageEnemies__RandomIdlePosition(&uStack_48,iVar5,param_1);
  *(float *)(param_1 + 0x9c) = fStack_40;
  *(undefined8 *)(param_1 + 0x94) = uStack_48;
  return 1;
}


