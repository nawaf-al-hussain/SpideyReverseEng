// SuitEquip::GetEquippedAbility
// ELF VA: 0xc7a148  (Ghidra address 0xc8a148, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x02666ae8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_SuitEquip__GetEquippedAbility(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar5 = (char *)(_UNK_00c8a1a0 + 0xc8a158);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a1a4 + 0xc8a16c));
    *pcVar5 = '\x01';
  }
  iVar3 = **(int **)(*(int *)(*(int *)(_UNK_00c8a1a8 + 0xc8a184) + 0x48) + 0x5c);
  iVar1 = **(int **)(_UNK_00c8a1ac + 0xc8a194);
  if (*(char *)(_UNK_02666b58 + 0x2666858) == '\0') {
    uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266686c + _UNK_02666b5c));
    return uVar2;
  }
  uVar2 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  if (iVar1 == 0) {
    uStack_3c = 0;
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      if (*(char *)(_UNK_02666b64 + 0x26668f8) == '\0') {
        uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266690c + _UNK_02666b68));
        return uVar2;
      }
      uStack_30 = il2cpp_System_String__GetRawStringData(iVar1,0,0);
      uStack_2c = *(undefined4 *)(iVar1 + 8);
      uStack_34 = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                            (&uStack_30,**(undefined4 **)(_UNK_02666b6c + 0x266692c));
      il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_40,uStack_34,uStack_2c,0);
      goto LAB_026669ac;
    }
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_24 = 0;
    uStack_28 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,0,0);
    uStack_3c = uStack_24;
    uVar2 = uStack_28;
  }
  uStack_40 = uVar2;
LAB_026669ac:
  if (iVar3 == 0) {
    uStack_58 = 0;
    uStack_54 = 0;
  }
  else if (*(int *)(iVar3 + 8) == 0) {
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(1,0,0);
    uVar2 = il2cpp_System_UIntPtr__op_Explicit(uVar2,0);
    uStack_24 = 0;
    uStack_28 = 0;
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_28,uVar2,0,0);
    uStack_54 = uStack_24;
    uStack_58 = uStack_28;
  }
  else {
    if (*(char *)(_UNK_02666b70 + 0x26669cc) == '\0') {
      uVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_026669e0 + _UNK_02666b74));
      return uVar2;
    }
    uStack_48 = il2cpp_System_String__GetRawStringData(iVar3,0);
    uStack_44 = *(undefined4 *)(iVar3 + 8);
    uStack_4c = il2cpp_System_ReadOnlySpan_char___GetPinnableReference
                          (&uStack_48,**(undefined4 **)(_UNK_02666b78 + 0x2666a00));
    il2cpp_UnityEngine_Bindings_ManagedSpanWrapper___ctor(&uStack_58,uStack_4c,uStack_44,0);
  }
  pcVar4 = *(code **)(_UNK_02666b7c + 0x2666a90);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = (code *)FUN_00a411e8(_UNK_02666b80 + 0x2666aa0);
    *(code **)(_UNK_02666b84 + 0x2666ab0) = pcVar4;
  }
  (*pcVar4)(&uStack_40,&uStack_58,&uStack_60);
  uStack_34 = 0;
  uStack_4c = 0;
  uVar2 = il2cpp_UnityEngine_Bindings_OutStringMarshaller__GetStringAndDispose
                    (uStack_60,uStack_5c,0);
  return uVar2;
}


