// SuitEquip::CacheBones
// ELF VA: 0xc79b80  (Ghidra address 0xc89b80, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitEquip__CacheBones(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  pcVar5 = (char *)(_UNK_00c89e4c + 0xc89b98);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e50 + 0xc89bac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e54 + 0xc89bb8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e58 + 0xc89bc4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e5c + 0xc89bd0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e60 + 0xc89bdc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e64 + 0xc89be8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89e68 + 0xc89bf4));
    *pcVar5 = '\x01';
  }
  if (*(char *)(param_1 + 0x26) == '\0') {
    iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c89e6c + 0xc89c14));
    il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
              (iVar2,**(undefined4 **)(_UNK_00c89e70 + 0xc89c28));
    piVar9 = (int *)(param_1 + 0x18);
    *piVar9 = iVar2;
    thunk_FUN_00a42ab8(piVar9,iVar2);
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar6 = 0;
    iVar2 = il2cpp_UnityEngine_SkinnedMeshRenderer__get_bones(iVar2,0);
    piVar8 = *(int **)(_UNK_00c89e74 + 0xc89c78);
    while( true ) {
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar6) break;
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      iVar7 = *(int *)(iVar2 + 0x10 + uVar6 * 4);
      if (*(int *)(*piVar8 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar3 = il2cpp_UnityEngine_Object__op_Equality(iVar7,0,0);
      if (iVar3 == 0) {
        iVar3 = *piVar9;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = il2cpp_UnityEngine_Object__get_name(iVar7,0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar3 = il2cpp_System_Collections_Generic_Dictionary_object__object___ContainsKey
                          (iVar3,uVar4,**(undefined4 **)(_UNK_00c89e78 + 0xc89d04));
        if (iVar3 == 0) {
          iVar3 = *piVar9;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar4 = il2cpp_UnityEngine_Object__get_name(iVar7,0);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Collections_Generic_Dictionary_object__object___set_Item
                    (iVar3,uVar4,iVar7,**(undefined4 **)(_UNK_00c89e7c + 0xc89d54));
        }
      }
      uVar6 = uVar6 + 1;
    }
    uVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (param_1,**(undefined4 **)(_UNK_00c89e80 + 0xc89d70));
    *(undefined4 *)(param_1 + 0x30) = uVar4;
    thunk_FUN_00a42ab8();
    uVar4 = il2cpp_UnityEngine_Component__GetComponent_object_
                      (param_1,**(undefined4 **)(_UNK_00c89e84 + 0xc89d98));
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x34),uVar4);
    *(undefined1 *)(param_1 + 0x26) = 1;
    bVar11 = *(char *)(param_1 + 0x24) != '\0';
    cVar1 = '\0';
    if (bVar11) {
      cVar1 = *(char *)(param_1 + 0x25);
    }
    if (bVar11 && cVar1 != '\0') {
      uVar4 = il2cpp_SuitEquip__GetEquippedAbility();
      il2cpp_SuitEquip__RefreshFree(param_1);
      iVar2 = il2cpp_SuitEquip__get_SuitHolder();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      uVar6 = il2cpp_SuitEquip__EquipedSuitIndex();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar6) {
        thunk_FUN_00a84e94();
      }
      il2cpp_SuitEquip__TransferSkin(param_1,*(undefined4 *)(iVar2 + uVar6 * 4 + 0x10));
      pcVar5 = (char *)(_UNK_00c8a0f0 + 0xc89f4c);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00c8a0f4 + 0xc89f60));
        *pcVar5 = '\x01';
      }
      iVar7 = *(int *)(_UNK_00c8a0f8 + 0xc89f78);
      iVar2 = il2cpp_System_String__op_Equality
                        (uVar4,**(undefined4 **)(*(int *)(iVar7 + 0x48) + 0x5c),0);
      if (iVar2 == 0) {
        iVar3 = *(int *)(param_1 + 0x2c);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0xc);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          puVar10 = (undefined4 *)(param_1 + 0x28);
          *puVar10 = **(undefined4 **)(*(int *)(iVar7 + 0x48) + 0x5c);
          thunk_FUN_00a42ab8(puVar10);
          iVar2 = 4;
          while( true ) {
            iVar7 = *(int *)(param_1 + 0x2c);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar6 = iVar2 - 4;
            if (*(int *)(iVar7 + 0xc) <= (int)uVar6) break;
            iVar7 = *(int *)(param_1 + 0x2c);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar6) {
              thunk_FUN_00a84e94();
            }
            iVar7 = *(int *)(iVar7 + iVar2 * 4);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = *(int *)(iVar7 + 0x10);
            if (iVar7 != 0) {
              il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar7,0);
            }
            iVar7 = *(int *)(param_1 + 0x2c);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(uint *)(iVar7 + 0xc) <= uVar6) {
              thunk_FUN_00a84e94();
            }
            iVar7 = *(int *)(iVar7 + iVar2 * 4);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = il2cpp_System_String__op_Equality(*(undefined4 *)(iVar7 + 8),uVar4,0);
            if (iVar7 != 0) {
              iVar7 = *(int *)(param_1 + 0x2c);
              if (iVar7 == 0) {
                thunk_FUN_00a84e44();
              }
              if (*(uint *)(iVar7 + 0xc) <= uVar6) {
                thunk_FUN_00a84e94();
              }
              iVar7 = *(int *)(iVar7 + iVar2 * 4);
              if (iVar7 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar7 = *(int *)(iVar7 + 0xc);
              if (iVar7 != 0) {
                il2cpp_UnityEngine_Events_UnityEvent__Invoke(iVar7,0);
              }
              *puVar10 = uVar4;
              thunk_FUN_00a42ab8(puVar10,uVar4);
            }
            iVar2 = iVar2 + 1;
          }
          iVar2 = il2cpp_UnityEngine_PlayerPrefs__TrySetSetString
                            (**(undefined4 **)(_UNK_00c8a0fc + 0xc8a0e4),*puVar10,0);
          if (iVar2 == 0) {
            thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026667f4 + _UNK_02666830));
            return;
          }
          return;
        }
      }
      return;
    }
  }
  return;
}


