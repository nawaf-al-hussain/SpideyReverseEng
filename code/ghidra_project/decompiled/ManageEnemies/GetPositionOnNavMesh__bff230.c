// ManageEnemies::GetPositionOnNavMesh
// ELF VA: 0xbff230  (Ghidra address 0xc0f230, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__GetPositionOnNavMesh
               (undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar3 = (undefined8 *)&uStack_38;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_18 = 0;
  uStack_24 = uStack_34;
  uStack_20 = uStack_30;
  uStack_1c = uStack_2c;
  iVar1 = il2cpp_UnityEngine_AI_NavMesh__SamplePosition
                    (param_3,param_4,param_5,puVar3,param_6,0xffffffff,0);
  if (iVar1 == 0) {
    pcVar2 = (char *)(_UNK_00c0f2dc + 0xc0f298);
    if (*pcVar2 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0f2e0 + 0xc0f2ac));
      *pcVar2 = '\x01';
    }
    puVar3 = *(undefined8 **)(**(int **)(_UNK_00c0f2e4 + 0xc0f2c0) + 0x5c);
  }
  uVar4 = *puVar3;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar3 + 1);
  *param_1 = uVar4;
  return;
}


