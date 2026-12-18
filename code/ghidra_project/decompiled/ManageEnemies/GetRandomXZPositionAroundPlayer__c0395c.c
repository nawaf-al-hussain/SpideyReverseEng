// ManageEnemies::GetRandomXZPositionAroundPlayer
// ELF VA: 0xc0395c  (Ghidra address 0xc1395c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_ManageEnemies__GetRandomXZPositionAroundPlayer
               (float *param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
               undefined4 param_6,undefined4 param_7)

{
  float *__sinx;
  float fVar1;
  float __x;
  float fStack_18;
  float fStack_14;
  
  __sinx = (float *)il2cpp_UnityEngine_Random__Range(0,0x40c90fdb,0);
  sincosf(__x,__sinx,&fStack_14);
  fVar1 = (float)il2cpp_UnityEngine_Random__Range(param_6,param_7,0);
  *param_1 = param_3 + fStack_18 * fVar1;
  param_1[1] = param_5 + fStack_14 * fVar1;
  return;
}


