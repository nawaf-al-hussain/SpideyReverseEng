// CYS_Manager::<Save>g__SaveAccessories|98_0
// ELF VA: 0xbe80cc  (Ghidra address 0xbf80cc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00bf867c) */
/* WARNING: Removing unreachable block (ram,0x00bf8674) */
/* WARNING: Removing unreachable block (ram,0x00bf8684) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void il2cpp_CYS_Manager___Save_g__SaveAccessories_98_0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  pcVar6 = (char *)(_UNK_00bf8914 + 0xbf80e8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8918 + 0xbf80fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf891c + 0xbf8108));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8920 + 0xbf8114));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8924 + 0xbf8120));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8928 + 0xbf812c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf892c + 0xbf8138));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8930 + 0xbf8144));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8934 + 0xbf8150));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8938 + 0xbf815c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf893c + 0xbf8168));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8940 + 0xbf8174));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8944 + 0xbf8180));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8948 + 0xbf818c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf894c + 0xbf8198));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8950 + 0xbf81a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf8954 + 0xbf81b0));
    *pcVar6 = '\x01';
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = *(int *)(param_1 + 0x8c);
  uStack_3c = 0;
  iStack_38 = 0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  uStack_40 = 0;
  if (iVar1 != 0 && iVar2 != 0) {
    iVar2 = il2cpp_System_IO_Directory__Exists(*(undefined4 *)(param_1 + 0xf8));
    if (iVar2 == 0) {
      il2cpp_System_IO_Directory__CreateDirectory(*(undefined4 *)(param_1 + 0xf8),0);
    }
    iVar2 = *(int *)(param_1 + 0x8c);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_System_Collections_Generic_List_object___GetEnumerator
              (&iStack_58,iVar2,**(undefined4 **)(_UNK_00bf8958 + 0xbf8234));
    iStack_38 = iStack_58;
    uStack_34 = piStack_54;
    uStack_30 = uStack_50;
    iStack_2c = iStack_4c;
    iStack_58 = 0;
    puVar9 = *(undefined4 **)(_UNK_00bf895c + 0xbf825c);
    piVar10 = *(int **)(_UNK_00bf8960 + 0xbf8264);
    piVar8 = *(int **)(_UNK_00bf8964 + 0xbf826c);
    piStack_54 = &iStack_38;
LAB_00bf8268:
    iVar3 = il2cpp_System_Collections_Generic_List_Enumerator_object___MoveNext(&iStack_38,*puVar9);
    iVar1 = iStack_2c;
    iVar2 = iStack_58;
    if (iVar3 != 0) {
      if (*(int *)(*piVar10 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                          (iVar1,**(undefined4 **)(_UNK_00bf8968 + 0xbf82c4));
        if (*(int *)(*piVar10 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar3 = il2cpp_UnityEngine_Object__op_Equality(iVar2,0,0);
        if (iVar3 == 0) {
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar4 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar2,0);
          if (*(int *)(*piVar10 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar3 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
          if (iVar3 == 0) {
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar2 = il2cpp_UnityEngine_Renderer__get_sharedMaterial(iVar2,0);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar4 = il2cpp_UnityEngine_Material__get_mainTexture(iVar2,0);
            if (*(int *)(*piVar10 + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
            if (iVar2 == 0) {
              uVar4 = il2cpp_CYS_Manager__TextureToTexture2D(0,uVar4);
              uStack_3c = uVar4;
              if (*(int *)(*piVar10 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
              if (iVar2 == 0) {
                uVar7 = *(undefined4 *)(param_2 + 4);
                uVar4 = *(undefined4 *)(param_1 + 0xf8);
                if (iVar1 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar5 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
                uVar7 = il2cpp_System_String__Concat
                                  (uVar7,**(undefined4 **)(_UNK_00bf8988 + 0xbf8564),uVar5,
                                   **(undefined4 **)(_UNK_00bf8984 + 0xbf8558),0);
                if (*(int *)(**(int **)(_UNK_00bf898c + 0xbf8584) + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                uVar4 = il2cpp_System_IO_Path__Combine(uVar4,uVar7,0);
                uVar7 = il2cpp_UnityEngine_ImageConversion__EncodeToPNG(uStack_3c,0);
                iVar2 = il2cpp_System_IO_File__Exists(uVar4,0);
                if (iVar2 != 0) {
                  il2cpp_Utilities__SafeDeleteFile(uVar4,0);
                }
                il2cpp_System_IO_File__WriteAllBytes(uVar4,uVar7,0);
                if (iVar1 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar7 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
                uVar4 = il2cpp_System_String__Concat
                                  (uVar7,**(undefined4 **)(_UNK_00bf8990 + 0xbf860c),uVar4,0);
                if (*(int *)(*piVar8 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_UnityEngine_Debug__Log(uVar4,0);
                uVar4 = uStack_3c;
                if (*(int *)(*piVar10 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_UnityEngine_Object__Destroy(uVar4,0);
              }
              else {
                if (iVar1 == 0) {
                  thunk_FUN_00a84e44();
                }
                uVar4 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
                uVar4 = il2cpp_System_String__Concat
                                  (**(undefined4 **)(_UNK_00bf8980 + 0xbf84e0),uVar4,
                                   **(undefined4 **)(_UNK_00bf897c + 0xbf84d4),0);
                if (*(int *)(*piVar8 + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_UnityEngine_Debug__LogWarning(uVar4,0);
              }
            }
            else {
              if (iVar1 == 0) {
                thunk_FUN_00a84e44();
              }
              uVar4 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
              uVar4 = il2cpp_System_String__Concat
                                (**(undefined4 **)(_UNK_00bf8978 + 0xbf8440),uVar4,
                                 **(undefined4 **)(_UNK_00bf8974 + 0xbf8434),0);
              if (*(int *)(*piVar8 + 0x74) == 0) {
                thunk_FUN_00a98308();
              }
              il2cpp_UnityEngine_Debug__LogWarning(uVar4,0);
            }
            goto LAB_00bf8268;
          }
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar4 = il2cpp_UnityEngine_Object__get_name(iVar1,0);
        uVar4 = il2cpp_System_String__Concat
                          (**(undefined4 **)(_UNK_00bf8970 + 0xbf8378),uVar4,
                           **(undefined4 **)(_UNK_00bf896c + 0xbf836c),0);
        if (*(int *)(*piVar8 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        il2cpp_UnityEngine_Debug__LogWarning(uVar4,0);
      }
      goto LAB_00bf8268;
    }
    il2cpp_System_Collections_Generic_List_Enumerator_object___Dispose
              (piStack_54,**(undefined4 **)(_UNK_00bf89a0 + 0xbf883c));
    if (iVar2 != 0) {
      thunk_FUN_00a84dcc(iVar2);
    }
  }
  return;
}


