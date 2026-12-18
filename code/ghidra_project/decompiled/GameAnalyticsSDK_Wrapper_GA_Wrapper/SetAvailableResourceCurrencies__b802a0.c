// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetAvailableResourceCurrencies
// ELF VA: 0xb802a0  (Ghidra address 0xb902a0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b8ab68) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetAvailableResourceCurrencies(int param_1)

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
  
  pcVar9 = (char *)(_UNK_00b902f8 + 0xb902b4);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b902fc + 0xb902c8));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90300 + 0xb902dc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b8acd8 + 0xb8a860);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8acdc + 0xb8a874));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ace0 + 0xb8a880));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ace4 + 0xb8a88c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8ace8 + 0xb8a898));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8acec + 0xb8a8a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8acf0 + 0xb8a8b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8acf4 + 0xb8a8bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8acf8 + 0xb8a8c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8acfc + 0xb8a8d4));
    *pcVar9 = '\x01';
  }
  uVar8 = 0;
  if (param_1 != 0) {
    uVar8 = il2cpp_GameAnalyticsSDK_Utilities_GA_MiniJSON_Parser__Parse(param_1);
  }
  piVar1 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b8ad00 + 0xb8a904));
  il2cpp_System_Collections_ArrayList___ctor(piVar1,0);
  puVar11 = *(undefined4 **)(_UNK_00b8ad04 + 0xb8a924);
  iVar2 = thunk_FUN_00a7e138(uVar8,*puVar11);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = **(int **)(_UNK_00b8ad08 + 0xb8a940);
  piVar3 = (int *)thunk_FUN_00a7e138(uVar8,*puVar11);
  iVar2 = *piVar3;
  uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar6[-1] == iVar10) {
        puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
        goto LAB_00b8a9a0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,iVar10,0);
LAB_00b8a9a0:
  piVar3 = (int *)(*(code *)*puVar11)(piVar3,puVar11[1]);
  piVar6 = *(int **)(_UNK_00b8ad0c + 0xb8a9d0);
  piVar12 = *(int **)(_UNK_00b8ad10 + 0xb8a9d8);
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
          goto LAB_00b8aa34;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar6,0);
LAB_00b8aa34:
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
          goto LAB_00b8aaac;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar12,0);
LAB_00b8aaac:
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
        if (piVar6[-1] == **(int **)(_UNK_00b8ad14 + 0xb8ab08)) {
          puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
          goto LAB_00b8ab50;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,**(int **)(_UNK_00b8ad14 + 0xb8ab08),0);
LAB_00b8ab50:
    (*(code *)*puVar11)(piVar3,puVar11[1]);
  }
  piVar3 = *(int **)(_UNK_00b8ad18 + 0xb8ab7c);
  iVar2 = *piVar3;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar3;
  }
  iVar10 = **(int **)(iVar2 + 0x5c);
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8ad1c + 0xb8aba0),1);
  iVar2 = *(int *)(*(int *)(_UNK_00b8ad20 + 0xb8abbc) + 0x48);
  if (*(int *)(*(int *)(*(int *)(_UNK_00b8ad20 + 0xb8abbc) + 0x70) + 0x74) == 0) {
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
            (iVar10,**(undefined4 **)(_UNK_00b8ad24 + 0xb8ac84),piVar3,0);
  return;
}


