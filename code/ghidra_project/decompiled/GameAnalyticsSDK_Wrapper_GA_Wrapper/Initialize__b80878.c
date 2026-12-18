// GameAnalyticsSDK_Wrapper_GA_Wrapper::Initialize
// ELF VA: 0xb80878  (Ghidra address 0xb90878, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameAnalyticsSDK_Wrapper_GA_Wrapper__Initialize(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_25 [13];
  
  pcVar6 = (char *)(_UNK_00b908d8 + 0xb90890);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b908dc + 0xb908a4));
    *pcVar6 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b908e0 + 0xb908b8) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  pcVar6 = (char *)(_UNK_00b8bc30 + 0xb8b814);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc34 + 0xb8b828));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc38 + 0xb8b834));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc3c + 0xb8b840));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc40 + 0xb8b84c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc44 + 0xb8b858));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc48 + 0xb8b864));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc4c + 0xb8b870));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc50 + 0xb8b87c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc54 + 0xb8b888));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b8bc58 + 0xb8b894));
    *pcVar6 = '\x01';
  }
  piVar7 = *(int **)(_UNK_00b8bc5c + 0xb8b8a8);
  iVar1 = *piVar7;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar7;
  }
  iVar4 = **(int **)(_UNK_00b8bc60 + 0xb8b8c8);
  iVar2 = *(int *)(iVar4 + 0x1c);
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar2 == 0) {
    FUN_00a7ad34(iVar4);
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  iVar2 = *(int *)(iVar2 + 8);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8();
  }
  if (*(int *)(iVar2 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = *(int *)(*(int *)(iVar4 + 0x1c) + 8);
  if ((*(ushort *)(iVar2 + 0xbd) & 1) == 0) {
    iVar2 = FUN_00a7acd8();
  }
  uVar5 = **(undefined4 **)(iVar2 + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar1,**(undefined4 **)(_UNK_00b8bc64 + 0xb8b94c),uVar5,0);
  puVar9 = *(undefined4 **)(_UNK_00b8bc68 + 0xb8b960);
  iVar1 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_AndroidJavaClass___ctor(iVar1,**(undefined4 **)(_UNK_00b8bc6c + 0xb8b978),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_AndroidJavaObject__GetStatic_object_
                    (iVar1,**(undefined4 **)(_UNK_00b8bc74 + 0xb8b9a4),
                     **(undefined4 **)(_UNK_00b8bc70 + 0xb8b998));
  puVar8 = *(undefined4 **)(_UNK_00b8bc78 + 0xb8b9c4);
  iVar4 = **(int **)(*piVar7 + 0x5c);
  piVar7 = (int *)thunk_FUN_00a7d340(*puVar8,1);
  iVar2 = il2cpp_GameAnalyticsSDK_GameAnalytics__get_SettingsGA(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  auStack_25[0] = *(undefined1 *)(iVar2 + 0x116);
  iVar2 = thunk_FUN_00a7de70(*(undefined4 *)(*(int *)(_UNK_00b8bc7c + 0xb8b9fc) + 0x14),auStack_25);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar2 != 0) &&
     (iVar3 = thunk_FUN_00a7e138(iVar2,*(undefined4 *)(*piVar7 + 0x20)), iVar3 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar7[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar7[4] = iVar2;
  thunk_FUN_00a42ab8(piVar7 + 4,iVar2);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic
            (iVar4,**(undefined4 **)(_UNK_00b8bc80 + 0xb8ba84),piVar7,0);
  iVar2 = thunk_FUN_00a7e24c(*puVar9);
  il2cpp_UnityEngine_AndroidJavaClass___ctor(iVar2,**(undefined4 **)(_UNK_00b8bc84 + 0xb8baa8),0);
  piVar7 = (int *)thunk_FUN_00a7d340(*puVar8,1);
  puVar9 = *(undefined4 **)(_UNK_00b8bc88 + 0xb8bad0);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((iVar1 != 0) &&
     (iVar4 = thunk_FUN_00a7e138(iVar1,*(undefined4 *)(*piVar7 + 0x20)), iVar4 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar7[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar7[4] = iVar1;
  thunk_FUN_00a42ab8(piVar7 + 4,iVar1);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic(iVar2,*puVar9,piVar7,0);
  iVar1 = **(int **)(**(int **)(_UNK_00b8bc8c + 0xb8bb4c) + 0x5c);
  piVar7 = (int *)thunk_FUN_00a7d340(*puVar8,2);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  if ((param_1 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_1,*(undefined4 *)(*piVar7 + 0x20)), iVar2 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if (piVar7[3] == 0) {
    thunk_FUN_00a84e94();
  }
  piVar7[4] = param_1;
  thunk_FUN_00a42ab8(piVar7 + 4,param_1);
  if ((param_2 != 0) &&
     (iVar2 = thunk_FUN_00a7e138(param_2,*(undefined4 *)(*piVar7 + 0x20)), iVar2 == 0)) {
    uVar5 = thunk_FUN_00a86108();
    FUN_00a41360(uVar5,0);
  }
  if ((uint)piVar7[3] < 2) {
    thunk_FUN_00a84e94();
  }
  piVar7[5] = param_2;
  thunk_FUN_00a42ab8(piVar7 + 5,param_2);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AndroidJavaObject__CallStatic(iVar1,*puVar9,piVar7,0);
  return;
}


