// SuitEquip::EnableAbility
// ELF VA: 0xc79ef8  (Ghidra address 0xc89ef8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__EnableAbility(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 uVar3;
  undefined4 unaff_r4;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 unaff_lr;
  
  iVar1 = il2cpp_System_String__op_Equality(param_2,*(undefined4 *)(param_1 + 0x28),0);
  if (iVar1 != 0) {
    return;
  }
  pcVar4 = (char *)(_UNK_00c8a0f0 + 0xc89f4c);
  uVar3 = extraout_r3;
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a0f4 + 0xc89f60));
    *pcVar4 = '\x01';
    uVar3 = extraout_r3_00;
  }
  iVar5 = *(int *)(_UNK_00c8a0f8 + 0xc89f78);
  iVar1 = il2cpp_System_String__op_Equality
                    (param_2,**(undefined4 **)(*(int *)(iVar5 + 0x48) + 0x5c),0,uVar3,unaff_r4,
                     unaff_r5);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    if (iVar2 != 0 && iVar1 != 0) {
      puVar7 = (undefined4 *)(param_1 + 0x28);
      *puVar7 = **(undefined4 **)(*(int *)(iVar5 + 0x48) + 0x5c);
      thunk_FUN_00a42ab8(puVar7);
      iVar1 = 4;
      uVar3 = extraout_r3_01;
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x2c);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
          uVar3 = extraout_r3_02;
        }
        uVar6 = iVar1 - 4;
        if (*(int *)(iVar5 + 0xc) <= (int)uVar6) break;
        iVar5 = *(int *)(param_1 + 0x2c);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar5 + iVar1 * 4);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = *(int *)(iVar5 + 0x10);
        if (iVar5 != 0) {
          il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar5,0);
        }
        iVar5 = *(int *)(param_1 + 0x2c);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          thunk_FUN_00a84e94();
        }
        iVar5 = *(int *)(iVar5 + iVar1 * 4);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = il2cpp_System_String__op_Equality(*(undefined4 *)(iVar5 + 8),param_2,0);
        uVar3 = extraout_r3_03;
        if (iVar5 != 0) {
          iVar5 = *(int *)(param_1 + 0x2c);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            thunk_FUN_00a84e94();
          }
          iVar5 = *(int *)(iVar5 + iVar1 * 4);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar5 = *(int *)(iVar5 + 0xc);
          if (iVar5 != 0) {
            il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar5,0);
          }
          *puVar7 = param_2;
          thunk_FUN_00a42ab8(puVar7,param_2);
          uVar3 = extraout_r3_04;
        }
        iVar1 = iVar1 + 1;
      }
      iVar1 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                        (**(undefined4 **)(_UNK_00c8a0fc + 0xc8a0e4),*puVar7,0,uVar3,unaff_r4,
                         unaff_lr);
      if (iVar1 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830));
        return;
      }
      return;
    }
  }
  return;
}


