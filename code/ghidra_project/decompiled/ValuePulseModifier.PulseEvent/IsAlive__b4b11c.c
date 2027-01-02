// ValuePulseModifier.PulseEvent::IsAlive
// ELF VA: 0xb4b11c  (Ghidra address 0xb5b11c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ValuePulseModifier.PulseEvent) ----

char il2cpp_ValuePulseModifier_PulseEvent__IsAlive(int param_1)

{
  char cVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x1c);
  if (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) {
    return '\x01';
  }
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


