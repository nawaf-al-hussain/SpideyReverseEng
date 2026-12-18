// SuitMenu::Transfer_SuitStudioAccessory
// ELF VA: 0xc2c86c  (Ghidra address 0xc3c86c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__Transfer_SuitStudioAccessory(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r9;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  int iStack_2c;
  int iStack_28;
  
  pcVar4 = (char *)(_UNK_00c3cbb4 + 0xc3c884);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbb8 + 0xc3c898));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbbc + 0xc3c8a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbc0 + 0xc3c8b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbc4 + 0xc3c8bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbc8 + 0xc3c8c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbcc + 0xc3c8d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3cbd0 + 0xc3c8e0));
    *pcVar4 = '\x01';
  }
  iVar5 = *(int *)(param_1 + 200);
  uVar6 = *(undefined4 *)(param_1 + 0xd8);
  iStack_28 = 0;
  iStack_2c = 0;
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar5 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                    (iVar5,uVar6,&iStack_28,**(undefined4 **)(_UNK_00c3cbd4 + 0xc3c91c));
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0xcc);
    uVar6 = *(undefined4 *)(param_1 + 0xd8);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar9 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                      (iVar5,uVar6,&iStack_2c,**(undefined4 **)(_UNK_00c3cbd8 + 0xc3c954));
    if ((int)uVar9 != 0) {
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      if (iStack_28 != 0) {
        iVar5 = iStack_2c;
      }
      if (iStack_28 != 0 && iVar5 != 0) {
        iVar1 = *(int *)(iStack_28 + 0xc);
        if (iVar1 != 0) {
          unaff_r9 = *(int *)(iVar5 + 0xc);
        }
        if (iVar1 != 0 && unaff_r9 != 0) {
          if (iVar1 < unaff_r9) {
            unaff_r9 = iVar1;
          }
          if (0 < unaff_r9) {
            iVar5 = 0;
            piVar7 = *(int **)(_UNK_00c3cbdc + 0xc3c9b4);
            puVar8 = *(undefined4 **)(_UNK_00c3cbe0 + 0xc3c9bc);
            do {
              uVar6 = *(undefined4 *)(param_1 + 0x30);
              if (*(int *)(*piVar7 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
              iVar1 = iStack_2c;
              if (iVar2 != 0) {
                iVar2 = *(int *)(param_1 + 0x30);
                if (iStack_2c == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,**(undefined4 **)(_UNK_00c3cbe4 + 0xc3ca0c));
                iVar1 = iStack_28;
                if (iStack_28 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,*puVar8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_SuitEquip__TransferAccessory(iVar2,uVar6,uVar3,0);
              }
              uVar6 = *(undefined4 *)(param_1 + 0x38);
              if (*(int *)(*piVar7 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
              iVar1 = iStack_2c;
              if (iVar2 != 0) {
                iVar2 = *(int *)(param_1 + 0x38);
                if (iStack_2c == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,**(undefined4 **)(_UNK_00c3cbe8 + 0xc3cab0));
                iVar1 = iStack_28;
                if (iStack_28 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,*puVar8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_SuitEquip__TransferAccessory(iVar2,uVar6,uVar3,0);
              }
              uVar6 = *(undefined4 *)(param_1 + 0x34);
              if (*(int *)(*piVar7 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar6,0,0);
              iVar1 = iStack_2c;
              if (iVar2 != 0) {
                iVar2 = *(int *)(param_1 + 0x34);
                if (iStack_2c == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar6 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,**(undefined4 **)(_UNK_00c3cbec + 0xc3cb54));
                iVar1 = iStack_28;
                if (iStack_28 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar3 = il2cpp_System_Collections_Generic_List_object___get_Item
                                  (iVar1,iVar5,*puVar8);
                if (iVar2 == 0) {
                  thunk_FUN_00a84e44();
                }
                il2cpp_SuitEquip__TransferAccessory(iVar2,uVar6,uVar3,0);
              }
              iVar5 = iVar5 + 1;
            } while (unaff_r9 != iVar5);
          }
        }
      }
    }
  }
  return;
}


