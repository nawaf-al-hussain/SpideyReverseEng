// SuitEquip::UnlockSuit
// ELF VA: 0xc7b108  (Ghidra address 0xc8b108, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__UnlockSuit(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  int *piVar4;
  
  pcVar3 = (char *)(_UNK_00c8b204 + 0xc8b11c);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b208 + 0xc8b130));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b20c + 0xc8b13c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8b210 + 0xc8b148));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_SuitEquip__isSuitUnlocked(param_1);
  if (iVar1 != 0) {
    return;
  }
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c8b214 + 0xc8b178),param_1,0);
  il2cpp_UnityEngine_PlayerPrefs__SetInt(uVar2,1,0);
  il2cpp_UnityEngine_PlayerPrefs__Save(0);
  piVar4 = *(int **)(_UNK_00c8b218 + 0xc8b19c);
  uVar2 = **(undefined4 **)(*piVar4 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c8b21c + 0xc8b1a8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar1 == 0) {
    return;
  }
  if (**(int **)(*piVar4 + 0x5c) == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_00c436c8 + 0xc43628) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c4363c + _UNK_00c436cc),param_1,0);
    return;
  }
  if (*(char *)(_UNK_00c436d4 + 0xc4365c) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00c43670 + _UNK_00c436d8),param_1,0);
    return;
  }
  if (*(char *)(*(int *)(**(int **)(_UNK_00c436dc + 0xc43684) + 0x5c) + 8) != '\0') {
    il2cpp_GameAnalyticsSDK_GameAnalytics__NewResourceEvent
              (1,**(undefined4 **)(_UNK_00c436e4 + 0xc436b4),0x3f800000,
               **(undefined4 **)(_UNK_00c436e0 + 0xc436a8),param_1,0,unaff_r4,unaff_r5);
  }
  return;
}


