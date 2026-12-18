// GameAnalyticsSDK_Wrapper_GA_Wrapper::DictionaryToJsonString
// ELF VA: 0xb80a78  (Ghidra address 0xb90a78, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b90d4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__DictionaryToJsonString(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int **ppiStack_2c;
  int *piStack_28;
  
  pcVar10 = (char *)(_UNK_00b90da4 + 0xb90a90);
  if (*pcVar10 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90da8 + 0xb90aa4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90dac + 0xb90ab0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90db0 + 0xb90abc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90db4 + 0xb90ac8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90db8 + 0xb90ad4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90dbc + 0xb90ae0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90dc0 + 0xb90aec));
    *pcVar10 = '\x01';
  }
  piStack_28 = (int *)0x0;
  piVar4 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b90dc4 + 0xb90b04));
  il2cpp_System_Collections_Hashtable___ctor(piVar4,0);
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(int *)(iVar5 + 0x58) + 4);
      do {
        if (piVar8[-1] == **(int **)(_UNK_00b90dc8 + 0xb90b30)) {
          puVar6 = (undefined4 *)(iVar5 + *piVar8 * 8 + 0xc0);
          goto LAB_00b90b78;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 2;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined4 *)FUN_00a7b0a8(param_1,**(int **)(_UNK_00b90dc8 + 0xb90b30),0);
LAB_00b90b78:
    piStack_28 = (int *)(*(code *)*puVar6)(param_1,puVar6[1]);
    ppiStack_2c = &piStack_28;
    uStack_30 = 0;
    piVar11 = *(int **)(_UNK_00b90dcc + 0xb90bac);
    piVar8 = *(int **)(_UNK_00b90dd0 + 0xb90bb4);
    do {
      piVar3 = piStack_28;
      if (piStack_28 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *piVar3;
      uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
      if (uVar7 != 0) {
        piVar9 = (int *)(*(int *)(iVar5 + 0x58) + 4);
        do {
          if (piVar9[-1] == *piVar11) {
            puVar6 = (undefined4 *)(iVar5 + *piVar9 * 8 + 0xc0);
            goto LAB_00b90c10;
          }
          uVar7 = uVar7 - 1;
          piVar9 = piVar9 + 2;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar11,0);
LAB_00b90c10:
      iVar5 = (*(code *)*puVar6)(piVar3,puVar6[1]);
      piVar3 = piStack_28;
      if (iVar5 == 0) goto LAB_00b90ccc;
      if (piStack_28 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = *piVar3;
      uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
      if (uVar7 != 0) {
        piVar9 = (int *)(*(int *)(iVar5 + 0x58) + 4);
        do {
          if (piVar9[-1] == *piVar8) {
            puVar6 = (undefined4 *)(iVar5 + *piVar9 * 8 + 0xc0);
            goto LAB_00b90c88;
          }
          uVar7 = uVar7 - 1;
          piVar9 = piVar9 + 2;
        } while (uVar7 != 0);
      }
      puVar6 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar8,0);
LAB_00b90c88:
      (*(code *)*puVar6)(&uStack_38,piVar3,puVar6[1]);
      uVar2 = uStack_34;
      uVar1 = uStack_38;
      if (piVar4 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
      (**(code **)(*piVar4 + 0x170))(piVar4,uVar1,uVar2,*(undefined4 *)(*piVar4 + 0x174));
    } while( true );
  }
  goto LAB_00b90d54;
LAB_00b90ccc:
  if (piStack_28 != (int *)0x0) {
    iVar5 = *piStack_28;
    uVar7 = (uint)*(ushort *)(iVar5 + 0xb6);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(int *)(iVar5 + 0x58) + 4);
      do {
        if (piVar8[-1] == **(int **)(_UNK_00b90dd4 + 0xb90cec)) {
          puVar6 = (undefined4 *)(iVar5 + *piVar8 * 8 + 0xc0);
          goto LAB_00b90d34;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 2;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined4 *)FUN_00a7b0a8(piStack_28,**(int **)(_UNK_00b90dd4 + 0xb90cec),0);
LAB_00b90d34:
    (*(code *)*puVar6)(piVar3,puVar6[1]);
  }
LAB_00b90d54:
  il2cpp_GameAnalyticsSDK_Utilities_GA_MiniJSON_Serializer__Serialize(piVar4);
  return;
}


