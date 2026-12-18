// SuitEquip::DisableAbility
// ELF VA: 0xc7a100  (Ghidra address 0xc8a100, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c8a078) */
/* WARNING: Removing unreachable block (ram,0x00c8a084) */
/* WARNING: Removing unreachable block (ram,0x00c8a088) */
/* WARNING: Removing unreachable block (ram,0x00c8a094) */
/* WARNING: Removing unreachable block (ram,0x00c8a098) */
/* WARNING: Removing unreachable block (ram,0x00c8a0a4) */
/* WARNING: Removing unreachable block (ram,0x00c8a0a8) */
/* WARNING: Removing unreachable block (ram,0x00c8a0b4) */
/* WARNING: Removing unreachable block (ram,0x00c8a0bc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__DisableAbility(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  char *pcVar5;
  int iVar6;
  undefined4 unaff_r4;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  
  iVar2 = il2cpp_System_String__op_Equality
                    (*(undefined4 *)(param_1 + 0x28),
                     **(undefined4 **)(*(int *)(*(int *)(_UNK_00c8a144 + 0xc8a118) + 0x48) + 0x5c),0
                    );
  if (iVar2 != 0) {
    return;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  pcVar5 = (char *)(_UNK_00c8a0f0 + 0xc89f4c);
  uVar4 = extraout_r3_03;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8a0f4 + 0xc89f60));
    *pcVar5 = '\x01';
    uVar4 = extraout_r3;
  }
  iVar6 = *(int *)(_UNK_00c8a0f8 + 0xc89f78);
  iVar2 = il2cpp_System_String__op_Equality
                    (uVar3,**(undefined4 **)(*(int *)(iVar6 + 0x48) + 0x5c),0,uVar4,unaff_r4);
  if (iVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    if (iVar1 != 0 && iVar2 != 0) {
      puVar8 = (undefined4 *)(param_1 + 0x28);
      *puVar8 = **(undefined4 **)(*(int *)(iVar6 + 0x48) + 0x5c);
      thunk_FUN_00a42ab8(puVar8);
      iVar2 = 4;
      uVar4 = extraout_r3_00;
      while( true ) {
        iVar6 = *(int *)(param_1 + 0x2c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          uVar4 = extraout_r3_01;
        }
        uVar7 = iVar2 - 4;
        if (*(int *)(iVar6 + 0xc) <= (int)uVar7) break;
        iVar6 = *(int *)(param_1 + 0x2c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar6 = *(int *)(iVar6 + iVar2 * 4);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar6 + 0x10);
        if (iVar6 != 0) {
          il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar6,0);
        }
        iVar6 = *(int *)(param_1 + 0x2c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        iVar6 = *(int *)(iVar6 + iVar2 * 4);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_String__op_Equality(*(undefined4 *)(iVar6 + 8),uVar3,0);
        iVar2 = iVar2 + 1;
        uVar4 = extraout_r3_02;
      }
      iVar2 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                        (**(undefined4 **)(_UNK_00c8a0fc + 0xc8a0e4),*puVar8,0,uVar4,unaff_r4,
                         unaff_lr);
      if (iVar2 == 0) {
        thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830));
        return;
      }
      return;
    }
  }
  return;
}


