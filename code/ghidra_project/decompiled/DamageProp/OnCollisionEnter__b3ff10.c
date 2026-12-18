// DamageProp::OnCollisionEnter
// ELF VA: 0xb3ff10  (Ghidra address 0xb4ff10, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_DamageProp__OnCollisionEnter(int param_1,int param_2)

{
  char *pcVar1;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (param_2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Collision__get_relativeVelocity(&fStack_34,param_2,0);
  pcVar1 = (char *)(_UNK_00b4ffc0 + 0xb4ff50);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4ffc4 + 0xb4ff6c));
    *pcVar1 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b4ffc8 + 0xb4ff80) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  if (*(float *)(param_1 + 0x20) <=
      SQRT(fStack_30 * fStack_30 + fStack_34 * fStack_34 + fStack_2c * fStack_2c)) {
    il2cpp_DamageProp__PlayImpactSFX(param_1);
  }
  return;
}


