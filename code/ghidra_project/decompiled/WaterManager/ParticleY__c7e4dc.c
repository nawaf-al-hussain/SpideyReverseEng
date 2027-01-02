// WaterManager::ParticleY
// ELF VA: 0xc7e4dc  (Ghidra address 0xc8e4dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (WaterManager) ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_WaterManager__ParticleY
               (undefined8 *param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  float fStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  pcVar2 = (char *)(_UNK_00c8e688 + 0xc8e508 /* -> 0x02c1f34c */);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e68c + 0xc8e51c /* -> 0x02b1f824: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Count() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e690 + 0xc8e528 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8e694 + 0xc8e534 /* -> 0x02b1e35c: MethodInfo Method$System.Collections.Generic.List<float>.get_Item() */));
    *pcVar2 = '\x01';
  }
  iVar3 = 0;
  uStack_58 = 0;
  fStack_54 = 0.0;
  uStack_50 = 0;
  uStack_48 = 0;
  while( true ) {
    iVar4 = *(int *)(param_2 + 0x4c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) <= iVar3) {
      fVar5 = *(float *)(param_2 + 0x2c);
      goto LAB_00c8e650;
    }
    iVar4 = *(int *)(param_2 + 0x4c);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_Bounds___get_Item
              (&uStack_70,iVar4,iVar3,**(undefined4 **)(_UNK_00c8e698 + 0xc8e5a0 /* -> 0x02b20cc0: MethodInfo Method$System.Collections.Generic.List<Bounds>.get_Item() */));
    param_4 = fStack_6c;
    uStack_58 = uStack_70;
    fStack_54 = fStack_6c;
    uStack_48 = uStack_60;
    uStack_34 = param_5;
    fStack_38 = fStack_6c;
    uStack_3c = param_3;
    iVar4 = il2cpp_UnityEngine_Bounds__Internal_Contains(&uStack_58,&uStack_3c,0);
    if (iVar4 != 0) break;
    iVar3 = iVar3 + 1;
  }
  iVar4 = *(int *)(param_2 + 0x50);
  fVar5 = fStack_54 + (float)uStack_48;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar1 = (float)il2cpp_System_Collections_Generic_List_float___get_Item
                           (iVar4,iVar3,**(undefined4 **)(_UNK_00c8e69c + 0xc8e634 /* -> 0x02b1e35c: MethodInfo Method$System.Collections.Generic.List<float>.get_Item() */));
  fVar5 = fVar5 + fVar1;
LAB_00c8e650:
  il2cpp_Vector3Extensions__SetY(&uStack_70,param_3,param_4,param_5,fVar5,0);
  *(undefined4 *)(param_1 + 1) = uStack_68;
  *param_1 = CONCAT44(fStack_6c,uStack_70);
  return;
}


