// GameAnalyticsSDK_Wrapper_GA_Wrapper::SetAvailableResourceItemTypes
// ELF VA: 0xb80304  (Ghidra address 0xb90304, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b8b048) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__SetAvailableResourceItemTypes(int param_1)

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
  
  pcVar9 = (char *)(_UNK_00b9035c + 0xb90318);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b90360 + 0xb9032c));
    *pcVar9 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b90364 + 0xb90340) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar9 = (char *)(_UNK_00b8b1b8 + 0xb8ad40);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1bc + 0xb8ad54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1c0 + 0xb8ad60));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1c4 + 0xb8ad6c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1c8 + 0xb8ad78));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1cc + 0xb8ad84));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1d0 + 0xb8ad90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1d4 + 0xb8ad9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1d8 + 0xb8ada8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8b1dc + 0xb8adb4));
    *pcVar9 = '\x01';
  }
  uVar8 = 0;
  if (param_1 != 0) {
    uVar8 = il2cpp_GameAnalyticsSDK_Utilities_GA_MiniJSON_Parser__Parse(param_1);
  }
  piVar1 = (int *)thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b8b1e0 + 0xb8ade4));
  il2cpp_System_Collections_ArrayList___ctor(piVar1,0);
  puVar11 = *(undefined4 **)(_UNK_00b8b1e4 + 0xb8ae04);
  iVar2 = thunk_FUN_00a7e138(uVar8,*puVar11);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = **(int **)(_UNK_00b8b1e8 + 0xb8ae20);
  piVar3 = (int *)thunk_FUN_00a7e138(uVar8,*puVar11);
  iVar2 = *piVar3;
  uVar5 = (uint)*(ushort *)(iVar2 + 0xb6);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(int *)(iVar2 + 0x58) + 4);
    do {
      if (piVar6[-1] == iVar10) {
        puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
        goto LAB_00b8ae80;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 2;
    } while (uVar5 != 0);
  }
  puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,iVar10,0);
LAB_00b8ae80:
  piVar3 = (int *)(*(code *)*puVar11)(piVar3,puVar11[1]);
  piVar6 = *(int **)(_UNK_00b8b1ec + 0xb8aeb0);
  piVar12 = *(int **)(_UNK_00b8b1f0 + 0xb8aeb8);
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
          goto LAB_00b8af14;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar6,0);
LAB_00b8af14:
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
          goto LAB_00b8af8c;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,*piVar12,0);
LAB_00b8af8c:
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
        if (piVar6[-1] == **(int **)(_UNK_00b8b1f4 + 0xb8afe8)) {
          puVar11 = (undefined4 *)(iVar2 + *piVar6 * 8 + 0xc0);
          goto LAB_00b8b030;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 2;
      } while (uVar5 != 0);
    }
    puVar11 = (undefined4 *)FUN_00a7b0a8(piVar3,**(int **)(_UNK_00b8b1f4 + 0xb8afe8),0);
LAB_00b8b030:
    (*(code *)*puVar11)(piVar3,puVar11[1]);
  }
  piVar3 = *(int **)(_UNK_00b8b1f8 + 0xb8b05c);
  iVar2 = *piVar3;
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar2 = *piVar3;
  }
  iVar10 = **(int **)(iVar2 + 0x5c);
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00b8b1fc + 0xb8b080),1);
  iVar2 = *(int *)(*(int *)(_UNK_00b8b200 + 0xb8b09c) + 0x48);
  if (*(int *)(*(int *)(*(int *)(_UNK_00b8b200 + 0xb8b09c) + 0x70) + 0x74) == 0) {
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
            (iVar10,**(undefined4 **)(_UNK_00b8b204 + 0xb8b164),piVar3,0);
  return;
}


