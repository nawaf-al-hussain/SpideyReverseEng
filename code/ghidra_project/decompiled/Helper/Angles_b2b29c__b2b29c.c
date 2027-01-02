// Helper::Angles_b2b29c
// ELF VA: 0xb2b29c  (Ghidra address 0xb3b29c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Helper) ----

void FUN_00b3b29c(undefined8 *param_1,undefined4 param_2)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  il2cpp_UnityEngine_Quaternion__Internal_ToEulerRad(&fStack_20,param_2,0);
  il2cpp_UnityEngine_Quaternion__Internal_MakePositive
            (&fStack_20,fStack_20 * FLOAT_00b3b304 /* 57.2958g */,fStack_1c * FLOAT_00b3b304 /* 57.2958g */,
             fStack_18 * FLOAT_00b3b304 /* 57.2958g */,0);
  *(float *)(param_1 + 1) = fStack_18;
  *param_1 = CONCAT44(fStack_1c,fStack_20);
  return;
}


