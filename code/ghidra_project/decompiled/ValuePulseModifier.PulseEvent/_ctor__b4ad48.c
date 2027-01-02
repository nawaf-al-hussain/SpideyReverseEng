// ValuePulseModifier.PulseEvent::_ctor
// ELF VA: 0xb4ad48  (Ghidra address 0xb5ad48, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ValuePulseModifier.PulseEvent) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ValuePulseModifier_PulseEvent___ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  pcVar1 = (char *)(_UNK_00b5ade8 + 0xb5ad68 /* -> 0x02c1eb97 */);
  if (*pcVar1 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5adec + 0xb5ad84 /* -> 0x02b1df18: string "New Pulse" */));
    *pcVar1 = '\x01';
  }
  puVar2 = (undefined4 *)(param_1 + 8);
  *puVar2 = **(undefined4 **)(_UNK_00b5adf0 + 0xb5ad9c /* -> 0x02b1df18: string "New Pulse" */);
  thunk_FUN_00aada6c(puVar2);
  il2cpp_System_Object___ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  thunk_FUN_00aada6c((undefined4 *)(param_1 + 0x14),param_4);
  *puVar2 = param_5;
  thunk_FUN_00aada6c(puVar2,param_5);
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return;
}


