// Helper::Normalize_b2b1fc
// ELF VA: 0xb2b1fc  (Ghidra address 0xb3b1fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (Helper) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b3b1fc(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar2 = (char *)(_UNK_00b3b290 + 0xb3b218 /* -> 0x02c1ea43 */);
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3b294 + 0xb3b240 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
    *pcVar2 = '\x01';
  }
  iVar1 = *(int *)(**(int **)(_UNK_00b3b298 + 0xb3b264 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
  uStack_28 = *(undefined8 *)(iVar1 + 0x18);
  uStack_20 = *(undefined4 *)(iVar1 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&uStack_38,&uStack_1c,&uStack_28,0);
  *param_1 = uStack_38;
  param_1[1] = uStack_30;
  return;
}


