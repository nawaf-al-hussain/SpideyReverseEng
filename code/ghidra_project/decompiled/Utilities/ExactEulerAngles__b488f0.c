// Utilities::ExactEulerAngles
// ELF VA: 0xb488f0  (Ghidra address 0xb588f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Utilities) ----

float il2cpp_Utilities__ExactEulerAngles(float param_1,int param_2)

{
  float fVar1;
  
  fVar1 = -(param_1 + FLOAT_00b58920 /* -360g */);
  if (param_2 != 0) {
    fVar1 = param_1 + FLOAT_00b58920 /* -360g */;
  }
  if (param_1 != FLOAT_00b58924 /* 180g */ && param_1 < FLOAT_00b58924 /* 180g */ == (NAN(param_1) || NAN(FLOAT_00b58924 /* 180g */))
     ) {
    param_1 = fVar1;
  }
  return param_1;
}


