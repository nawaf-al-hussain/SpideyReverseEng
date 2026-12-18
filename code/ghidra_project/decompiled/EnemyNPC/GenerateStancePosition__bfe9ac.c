// EnemyNPC::GenerateStancePosition
// ELF VA: 0xbfe9ac  (Ghidra address 0xc0e9ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_EnemyNPC__GenerateStancePosition(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_48;
  float fStack_40;
  
  iVar2 = *(int *)(param_1 + 0x90);
  uVar4 = *(undefined8 *)(param_1 + 0x94);
  fVar5 = *(float *)(param_1 + 0x9c);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_48,iVar2,0);
  fVar6 = fStack_40;
  uVar1 = uStack_48;
  pcVar3 = (char *)(_UNK_00c0eadc + 0xc0ea2c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0eae0 + 0xc0ea44));
    *pcVar3 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c0eae4 + 0xc0ea58) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = FloatVectorSub(uVar4,uVar1,2,0x20);
  fVar5 = fVar5 - fVar6;
  fVar6 = *(float *)(param_1 + 100);
  uVar4 = FloatVectorMult(uVar4,uVar4,2,0x20);
  fVar5 = SQRT((float)uVar4 + (float)((ulonglong)uVar4 >> 0x20) + fVar5 * fVar5);
  if (fVar6 < fVar5) {
    iVar2 = *(int *)(param_1 + 0x90);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ManageEnemies__RandomIdlePosition(&uStack_48,iVar2,param_1);
    *(float *)(param_1 + 0x9c) = fStack_40;
    *(undefined8 *)(param_1 + 0x94) = uStack_48;
  }
  return fVar6 < fVar5;
}


