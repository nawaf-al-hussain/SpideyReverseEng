// WaterManager::InsideWater
// ELF VA: 0xc7e1fc  (Ghidra address 0xc8e1fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WaterManager) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_WaterManager__InsideWater
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar2 = (char *)(_UNK_00c8e3b8 + 0xc8e220 /* -> 0x02c1f34a */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e3bc + 0xc8e234 /* -> 0x02b1f824: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e3c0 + 0xc8e240 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e3c4 + 0xc8e24c /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */));
    *pcVar2 = '\x01';
  }
  bVar4 = false;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if ((param_5 == 0) ||
     (iVar1 = il2cpp_WaterManager__InsideExcludeRegion(&uStack_38,param_2,param_3,param_4),
     iVar1 == 0)) {
    piVar5 = *(int **)(_UNK_00c8e3c8 + 0xc8e2a8 /* -> 0x02b1f0b0: WaterManager_TypeInfo (WaterManager_c*) */);
    iVar1 = **(int **)(*piVar5 + 0x5c);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar3 = 0;
    uStack_60 = param_2;
    uStack_5c = param_3;
    uStack_58 = param_4;
    iVar1 = il2cpp_UnityEngine_Bounds__Internal_Contains(iVar1 + 0x34,&uStack_60,0);
    bVar4 = true;
    while (iVar1 == 0) {
      iVar1 = **(int **)(*piVar5 + 0x5c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x4c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      bVar4 = iVar3 < *(int *)(iVar1 + 0xc);
      if (!bVar4) {
        return bVar4;
      }
      iVar1 = **(int **)(*piVar5 + 0x5c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = *(int *)(iVar1 + 0x4c);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_Bounds___get_Item
                (&uStack_60,iVar1,iVar3,**(undefined4 **)(_UNK_00c8e3cc + 0xc8e36c /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
      uStack_48 = CONCAT44(uStack_5c,uStack_60);
      uStack_38 = uStack_50;
      uStack_30 = param_2;
      uStack_2c = param_3;
      uStack_28 = param_4;
      iVar1 = il2cpp_UnityEngine_Bounds__Internal_Contains(&uStack_48,&uStack_30,0);
      iVar3 = iVar3 + 1;
    }
  }
  return bVar4;
}


