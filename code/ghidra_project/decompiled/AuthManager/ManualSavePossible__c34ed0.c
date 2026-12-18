// AuthManager::ManualSavePossible
// ELF VA: 0xc34ed0  (Ghidra address 0xc44ed0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_AuthManager__ManualSavePossible(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  char *pcVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pcVar4 = (char *)(_UNK_00c45010 + 0xc44ee4);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45014 + 0xc44ef8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45018 + 0xc44f04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c4501c + 0xc44f10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c45020 + 0xc44f1c));
    *pcVar4 = '\x01';
  }
  uStack_14 = 0;
  uStack_18 = 0;
  uVar2 = il2cpp_UnityEngine_PlayerPrefs__GetString
                    (**(undefined4 **)(_UNK_00c45024 + 0xc44f34),
                     **(undefined4 **)(_UNK_00c45028 + 0xc44f40));
  iVar3 = il2cpp_System_String__IsNullOrEmpty(uVar2,0);
  uVar5 = 1;
  if (iVar3 == 0) {
    if (*(int *)(**(int **)(_UNK_00c4502c + 0xc44f70) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar5 = 0;
    il2cpp_System_DateTime__Parse(&uStack_20,uVar2,0,0x80,0);
    uVar1 = uStack_1c;
    uVar2 = uStack_20;
    il2cpp_System_DateTime__get_Now(&uStack_20,0);
    il2cpp_System_DateTime__op_Subtraction(&uStack_18,extraout_r1,uStack_20,uStack_1c,uVar2,uVar1,0)
    ;
    if (*(int *)(**(int **)(_UNK_00c45030 + 0xc44fd4) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    dVar6 = (double)il2cpp_System_TimeSpan__get_TotalHours(&uStack_18,0);
    if (2.0 < dVar6) {
      uVar5 = 1;
    }
  }
  return uVar5;
}


