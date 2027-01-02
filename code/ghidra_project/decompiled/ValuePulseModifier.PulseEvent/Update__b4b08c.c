// ValuePulseModifier.PulseEvent::Update
// ELF VA: 0xb4b08c  (Ghidra address 0xb5b08c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ValuePulseModifier.PulseEvent) ----

void il2cpp_ValuePulseModifier_PulseEvent__Update(int param_1,float param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = FLOAT_00b5b118 /* 0g */;
  if (*(char *)(param_1 + 0x18) == '\0') {
    param_2 = *(float *)(param_1 + 0x1c) - param_2;
    iVar3 = *(int *)(param_1 + 0x14);
    fVar4 = *(float *)(param_1 + 0xc);
    fVar5 = 1.0 - param_2 / *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x1c) = param_2;
    bVar1 = fVar5 < 0.0;
    if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
      fVar5 = 1.0;
    }
    if (bVar1) {
      fVar5 = fVar2;
    }
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar2 = (float)il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar3,fVar5,0);
    *(float *)(param_1 + 0x20) = fVar4 * fVar2;
  }
  return;
}


