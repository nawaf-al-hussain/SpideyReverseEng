// TranslationManager::ApplyTranslationFromCSV
// ELF VA: 0xb39588  (Ghidra address 0xb49588, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b49f00) */
/* WARNING: Removing unreachable block (ram,0x00b49f98) */
/* WARNING: Removing unreachable block (ram,0x00b49f8c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_TranslationManager__ApplyTranslationFromCSV(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  pcVar8 = (char *)(_UNK_00b4a054 + 0xb495a4);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a058 + 0xb495b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a05c + 0xb495c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a060 + 0xb495d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a064 + 0xb495dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a068 + 0xb495e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a06c + 0xb495f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a070 + 0xb49600));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a074 + 0xb4960c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a078 + 0xb49618));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a07c + 0xb49624));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a080 + 0xb49630));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a084 + 0xb4963c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a088 + 0xb49648));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a08c + 0xb49654));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a090 + 0xb49660));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a094 + 0xb4966c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a098 + 0xb49678));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a09c + 0xb49684));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0a0 + 0xb49690));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0a4 + 0xb4969c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0a8 + 0xb496a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0ac + 0xb496b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0b0 + 0xb496c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0b4 + 0xb496cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0b8 + 0xb496d8));
    *pcVar8 = '\x01';
  }
  puStack_44 = *(uint **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(_UNK_00b4a0bc + 0xb496f8);
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  puStack_34 = puStack_44;
  uStack_30 = uStack_40;
  iStack_2c = iStack_3c;
  if (*(int *)(*piVar9 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar8 = (char *)(_UNK_00b4a0c0 + 0xb49724);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4a0c4 + 0xb49738));
    *pcVar8 = '\x01';
  }
  iVar1 = *piVar9;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar9;
  }
  uVar10 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xc);
  iVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b4a0c8 + 0xb49768));
  il2cpp_System_Collections_Generic_Dictionary_object__object____ctor
            (iVar1,uVar10,**(undefined4 **)(_UNK_00b4a0cc + 0xb49784));
  iVar14 = 5;
  do {
    if (param_2 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar12 = iVar14 - 4;
    if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar12) {
      iVar14 = *(int *)(param_1 + 0x30);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar14 = *(int *)(iVar14 + 0xc);
      if (iVar14 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_List_object___GetEnumerator
                (&uStack_60,iVar14,**(undefined4 **)(_UNK_00b4a100 + 0xb49b94));
      uStack_38 = uStack_60;
      puStack_34 = puStack_5c;
      uStack_30 = uStack_58;
      iStack_2c = iStack_54;
      puVar13 = *(undefined4 **)(_UNK_00b4a104 + 0xb49bc0);
      while (iVar2 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                               (&uStack_38,**(undefined4 **)(_UNK_00b4a12c + 0xb49bc8)),
            iVar14 = iStack_2c, iVar2 != 0) {
        if (iStack_2c == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = *(int *)(iVar14 + 0x14);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = *(int *)(iVar2 + 0xc);
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        if (0 < iVar11) {
          il2cpp_System_Array__Clear(*(undefined4 *)(iVar2 + 8),0,iVar11,0);
        }
        iVar2 = *(int *)(iVar14 + 0x10);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_System_Collections_Generic_List_object___GetEnumerator
                  (&uStack_60,iVar2,**(undefined4 **)(_UNK_00b4a108 + 0xb49c3c));
        uStack_48 = uStack_60;
        puStack_44 = puStack_5c;
        uStack_40 = uStack_58;
        iStack_3c = iStack_54;
        uStack_60 = 0;
        puStack_5c = &uStack_48;
        while (iVar11 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext
                                  (&uStack_48,*puVar13), iVar2 = iStack_3c, iVar11 != 0) {
          if (iStack_3c == 0) {
            thunk_FUN_00a84e44();
          }
          iVar2 = *(int *)(iVar2 + 0xc);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar10 = il2cpp_System_String__Trim(iVar2,0);
          iVar2 = il2cpp_System_String__IsNullOrEmpty(uVar10,0);
          if (iVar2 == 0) {
            uStack_4c = 0;
            if (iVar1 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar2 = il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                              (iVar1,uVar10,&uStack_4c,**(undefined4 **)(_UNK_00b4a114 + 0xb49d48));
            if (iVar2 == 0) {
              uVar6 = il2cpp_TranslationManager__NormalizeKey(0,uVar10);
              if (iVar1 == 0) {
                thunk_FUN_00a84e44();
              }
              il2cpp_System_Collections_Generic_Dictionary_object__object___TryGetValue
                        (iVar1,uVar6,&uStack_4c,**(undefined4 **)(_UNK_00b4a118 + 0xb49d84));
            }
            iVar2 = il2cpp_System_String__IsNullOrEmpty(uStack_4c,0);
            uVar6 = uStack_4c;
            iVar11 = *(int *)(iVar14 + 0x14);
            if (iVar2 == 0) {
              if (iVar11 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar4 = *(int *)(iVar11 + 8);
              uVar12 = *(uint *)(iVar11 + 0xc);
              piVar9 = *(int **)(_UNK_00b4a11c + 0xb49e74);
              *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
              iVar2 = *piVar9;
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              if (uVar12 < *(uint *)(iVar4 + 0xc)) {
                *(uint *)(iVar11 + 0xc) = uVar12 + 1;
                puVar7 = (undefined4 *)(iVar4 + uVar12 * 4 + 0x10);
                *puVar7 = uVar6;
                thunk_FUN_00a42ab8(puVar7,uVar6);
              }
              else {
                il2cpp_System_Collections_Generic_List_object___AddWithResize
                          (iVar11,uVar6,
                           *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x60) + 0x38));
              }
            }
            else {
              uVar10 = il2cpp_System_String__Concat
                                 (**(undefined4 **)(_UNK_00b4a120 + 0xb49db8),uVar10,0);
              if (iVar11 == 0) {
                thunk_FUN_00a84e44();
              }
              iVar4 = *(int *)(iVar11 + 8);
              uVar12 = *(uint *)(iVar11 + 0xc);
              piVar9 = *(int **)(_UNK_00b4a124 + 0xb49df4);
              *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + 1;
              iVar2 = *piVar9;
              if (iVar4 == 0) {
                thunk_FUN_00a84e44();
              }
              if (uVar12 < *(uint *)(iVar4 + 0xc)) {
                *(uint *)(iVar11 + 0xc) = uVar12 + 1;
                puVar7 = (undefined4 *)(iVar4 + uVar12 * 4 + 0x10);
                *puVar7 = uVar10;
                thunk_FUN_00a42ab8(puVar7,uVar10);
              }
              else {
                il2cpp_System_Collections_Generic_List_object___AddWithResize
                          (iVar11,uVar10,
                           *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x10) + 0x60) + 0x38));
              }
            }
          }
          else {
            iVar2 = *(int *)(iVar14 + 0x14);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar11 = *(int *)(iVar2 + 8);
            uVar12 = *(uint *)(iVar2 + 0xc);
            iVar4 = **(int **)(_UNK_00b4a10c + 0xb49cd4);
            puVar7 = *(undefined4 **)(_UNK_00b4a110 + 0xb49cf4);
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
            uVar10 = *puVar7;
            if (iVar11 == 0) {
              thunk_FUN_00a84e44();
            }
            if (uVar12 < *(uint *)(iVar11 + 0xc)) {
              *(uint *)(iVar2 + 0xc) = uVar12 + 1;
              puVar7 = (undefined4 *)(iVar11 + uVar12 * 4 + 0x10);
              *puVar7 = uVar10;
              thunk_FUN_00a42ab8(puVar7,uVar10);
            }
            else {
              il2cpp_System_Collections_Generic_List_object___AddWithResize
                        (iVar2,uVar10,
                         *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x60) + 0x38));
            }
          }
        }
        il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
                  (&uStack_48,**(undefined4 **)(_UNK_00b4a128 + 0xb49ef4));
      }
      il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
                (&uStack_38,**(undefined4 **)(_UNK_00b4a130 + 0xb49f7c));
      uVar10 = il2cpp_System_String__Concat
                         (**(undefined4 **)(_UNK_00b4a134 + 0xb49fb0),
                          *(undefined4 *)(param_1 + 0x14),0);
      if (*(int *)(**(int **)(_UNK_00b4a138 + 0xb49fcc) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Debug__Log(uVar10,0);
      return;
    }
    if (*(uint *)(param_2 + 0xc) <= uVar12) {
      thunk_FUN_00a84e94();
    }
    iVar2 = il2cpp_System_String__IsNullOrWhiteSpace(*(undefined4 *)(param_2 + iVar14 * 4),0);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(param_2 + 0xc);
      if (uVar3 <= uVar12) {
        uVar3 = thunk_FUN_00a84e94();
      }
      iVar2 = il2cpp_TranslationManager__ParseCsvLine(uVar3,*(undefined4 *)(param_2 + iVar14 * 4));
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar2 + 0xc) < 2) {
        uStack_60 = uVar12;
        uVar10 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b4a0d0 + 0xb498ac) + 0x24),
                                    &uStack_60);
        if (*(uint *)(param_2 + 0xc) <= uVar12) {
          thunk_FUN_00a84e94();
        }
        uVar10 = il2cpp_System_String__Format
                           (**(undefined4 **)(_UNK_00b4a0d4 + 0xb498dc),uVar10,
                            *(undefined4 *)(param_2 + iVar14 * 4),0);
        if (*(int *)(**(int **)(_UNK_00b4a0d8 + 0xb498f4) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogWarning(uVar10,0);
      }
      else {
        iVar11 = *(int *)(iVar2 + 0x10);
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar11 = il2cpp_System_String__Trim(iVar11,0);
        puVar13 = *(undefined4 **)(_UNK_00b4a0dc + 0xb49838);
        if (*(uint *)(iVar2 + 0xc) < 2) {
          thunk_FUN_00a84e94();
        }
        iVar2 = *(int *)(iVar2 + 0x14);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_System_String__Trim(iVar2,0);
        if (iVar11 == 0) {
          thunk_FUN_00a84e44();
          iVar4 = 0;
          iVar5 = il2cpp_System_String__StartsWith(0,*puVar13,0);
          if (iVar5 != 0) {
            thunk_FUN_00a84e44();
            iVar4 = 0;
            iVar5 = il2cpp_System_String__EndsWith(0,*puVar13,0);
            if (iVar5 != 0) {
              thunk_FUN_00a84e44();
              goto LAB_00b49958;
            }
          }
        }
        else {
          iVar4 = il2cpp_System_String__StartsWith(iVar11,*puVar13,0);
          if ((iVar4 == 0) ||
             (iVar4 = il2cpp_System_String__EndsWith(iVar11,*puVar13,0), iVar4 == 0)) {
            iVar4 = iVar11;
          }
          else {
LAB_00b49958:
            iVar11 = il2cpp_System_String__Substring(iVar11,1,*(int *)(iVar11 + 8) + -2,0);
            if (iVar11 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = il2cpp_System_String__Replace
                              (iVar11,**(undefined4 **)(_UNK_00b4a0e0 + 0xb49994),*puVar13,0);
          }
        }
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          iVar11 = 0;
          iVar5 = il2cpp_System_String__StartsWith(0,*puVar13,0);
          if (iVar5 != 0) {
            thunk_FUN_00a84e44();
            iVar11 = 0;
            iVar5 = il2cpp_System_String__EndsWith(0,*puVar13,0);
            if (iVar5 != 0) {
              thunk_FUN_00a84e44();
              goto LAB_00b49a24;
            }
          }
        }
        else {
          iVar11 = il2cpp_System_String__StartsWith(iVar2,*puVar13,0);
          if ((iVar11 == 0) ||
             (iVar11 = il2cpp_System_String__EndsWith(iVar2,*puVar13,0), iVar11 == 0)) {
            iVar11 = iVar2;
          }
          else {
LAB_00b49a24:
            iVar2 = il2cpp_System_String__Substring(iVar2,1,*(int *)(iVar2 + 8) + -2,0);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar11 = il2cpp_System_String__Replace
                               (iVar2,**(undefined4 **)(_UNK_00b4a0e4 + 0xb49a60),*puVar13,0);
          }
        }
        if (*(int *)(**(int **)(_UNK_00b4a0e8 + 0xb49a78) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar10 = il2cpp_System_Text_RegularExpressions_Regex__Replace
                           (iVar4,**(undefined4 **)(_UNK_00b4a0f0 + 0xb49aa4),
                            **(undefined4 **)(_UNK_00b4a0ec + 0xb49a98),0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = il2cpp_System_Collections_Generic_Dictionary_object__object___set_Item
                          (iVar1,uVar10,iVar11,**(undefined4 **)(_UNK_00b4a0f4 + 0xb49ad0));
        uVar10 = il2cpp_TranslationManager__NormalizeKey(uVar6,uVar10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          iVar2 = il2cpp_System_Collections_Generic_Dictionary_object__object___ContainsKey
                            (0,uVar10,**(undefined4 **)(_UNK_00b4a0f8 + 0xb49b28));
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
            goto LAB_00b49b3c;
          }
        }
        else {
          iVar2 = il2cpp_System_Collections_Generic_Dictionary_object__object___ContainsKey
                            (iVar1,uVar10,**(undefined4 **)(_UNK_00b4a13c + 0xb49b00));
          if (iVar2 == 0) {
LAB_00b49b3c:
            il2cpp_System_Collections_Generic_Dictionary_object__object___set_Item
                      (iVar1,uVar10,iVar11,**(undefined4 **)(_UNK_00b4a0fc + 0xb49b50));
          }
        }
      }
    }
    iVar14 = iVar14 + 1;
  } while( true );
}


