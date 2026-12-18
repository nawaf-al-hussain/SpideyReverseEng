// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetAvailableCustomDimensions01
// ELF VA: 0xb80174  (Ghidra address 0xb90174, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b89cb8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetAvailableCustomDimensions01(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  
  pcVar9 = (char *)(_UNK_00b901cc + 0xb90188);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b901d0 + 0xb9019c));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b901d4 + 0xb901b0) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b89e28 + 0xb899b0);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e2c + 0xb899c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e30 + 0xb899d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e34 + 0xb899dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e38 + 0xb899e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e3c + 0xb899f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e40 + 0xb89a00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e44 + 0xb89a0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e48 + 0xb89a18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b89e4c + 0xb89a24));
    *pcVar9 = '\x01';
  }
  uVar8 = 0;
  if (param_1 != 0) {
    uVar8 = il2cpp_GameAnalyticsSDK_Utilities_GA_MiniJSON_Parser__Parse(param_1);
  }
  piVar1 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b89e50 + 0xb89a54));
  il2cpp_System_Collections_ArrayList___ctor(piVar1,0);
  puVar11 = *(undefined4 **)(_UNK_00b89e54 + 0xb89a74);
  iVar2 = thunk_FUN_00a7e138(uVar8,*puVar11);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = **(int **)(_UNK_00b89e58 + 0xb89a90);
  piVar3 = (int *)thunk_FUN_00a7e138(uVar8,*puVar11);
  iVar2 = *piVar3;
  uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar6[-1] == iVar10) {
        puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
        goto LAB_00b89af0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,iVar10,0);
LAB_00b89af0:
  piVar3 = (int *)(*(code *)*puVar11)(piVar3,puVar11[1]);
  piVar6 = *(int **)(_UNK_00b89e5c + 0xb89b20);
  piVar12 = *(int **)(_UNK_00b89e60 + 0xb89b28);
  do {
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *piVar3;
    uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(int *)(iVar2 + 0x58) + 4);
      do {
        if (piVar7[-1] == *piVar6) {
          puVar11 = (undefined4 *)(iVar2 + *piVar7 * 8 + 0xc0);
          goto LAB_00b89b84;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar6,0);
LAB_00b89b84:
    iVar2 = (*(code *)*puVar11)(piVar3,puVar11[1]);
    if (iVar2 == 0) break;
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = *piVar3;
    uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(int *)(iVar2 + 0x58) + 4);
      do {
        if (piVar7[-1] == *piVar12) {
          puVar11 = (undefined4 *)(iVar2 + *piVar7 * 8 + 0xc0);
          goto LAB_00b89bfc;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar12,0);
LAB_00b89bfc:
    uVar8 = (*(code *)*puVar11)(piVar3,puVar11[1]);
    if (piVar1 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    (**(code **)(*piVar1 + 0x1a8))(piVar1,uVar8,*(undefined4 *)(*piVar1 + 0x1ac));
  } while( true );
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
      do {
        if (piVar6[-1] == **(int **)(_UNK_00b89e64 + 0xb89c58)) {
          puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
          goto LAB_00b89ca0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,**(int **)(_UNK_00b89e64 + 0xb89c58),0);
LAB_00b89ca0:
    (*(code *)*puVar11)(piVar3,puVar11[1]);
  }
  piVar3 = *(int **)(_UNK_00b89e68 + 0xb89ccc);
  iVar2 = *piVar3;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar3;
  }
  iVar10 = **(int **)(iVar2 + 0x5c);
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b89e6c + 0xb89cf0),1);
  iVar2 = *(int *)(*(int *)(_UNK_00b89e70 + 0xb89d0c) + 0x48);
  if (*(int *)(*(int *)(*(int *)(_UNK_00b89e70 + 0xb89d0c) + 0x70) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar8 = il2cpp_System_Type__GetTypeFromHandle(iVar2 + 0x10,0);
  if (piVar1 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = (**(code **)(*piVar1 + 0x238))(piVar1,uVar8,*(undefined4 *)(*piVar1 + 0x23c));
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar2 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
    uVar8 = thunk_FUN_00a86108();
    FUN_00a41360(uVar8,0);
  }
  if (piVar3[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar3[4] = iVar2;
  thunk_FUN_00a42ab8(piVar3 + 4,iVar2);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar10,**(undefined4 **)(_UNK_00b89e74 + 0xb89dd4),piVar3,0);
  return;
}


