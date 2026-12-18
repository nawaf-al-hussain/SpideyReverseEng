// PhotoModeCamera::AddListeners
// ELF VA: 0xb1a998  (Ghidra address 0xb2a998, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__AddListeners(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  pcVar5 = (char *)(_UNK_00b2b25c + 0xb2a9b0);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b260 + 0xb2a9c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b264 + 0xb2a9d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b268 + 0xb2a9dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b26c + 0xb2a9e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b270 + 0xb2a9f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b274 + 0xb2aa00));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b278 + 0xb2aa0c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b27c + 0xb2aa18));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b280 + 0xb2aa24));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b284 + 0xb2aa30));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b288 + 0xb2aa3c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b28c + 0xb2aa48));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b290 + 0xb2aa54));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b294 + 0xb2aa60));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b298 + 0xb2aa6c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b29c + 0xb2aa78));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2a0 + 0xb2aa84));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2a4 + 0xb2aa90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2a8 + 0xb2aa9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2ac + 0xb2aaa8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2b0 + 0xb2aab4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2b4 + 0xb2aac0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2b8 + 0xb2aacc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2bc + 0xb2aad8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2c0 + 0xb2aae4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2c4 + 0xb2aaf0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2c8 + 0xb2aafc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2cc + 0xb2ab08));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2d0 + 0xb2ab14));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2d4 + 0xb2ab20));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2d8 + 0xb2ab2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2dc + 0xb2ab38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2e0 + 0xb2ab44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2e4 + 0xb2ab50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2b2e8 + 0xb2ab5c));
    *pcVar5 = '\x01';
  }
  if (*(char *)(param_1 + 400) != '\0') {
    return;
  }
  puVar11 = *(undefined4 **)(_UNK_00b2b2ec + 0xb2ab88);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  uVar1 = *puVar11;
  uVar6 = *(undefined4 *)(param_1 + 0x80);
  *(undefined1 *)(param_1 + 400) = 1;
  uVar1 = thunk_FUN_00a7e24c(uVar1);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b2f0 + 0xb2abb4),0);
  puVar12 = *(undefined4 **)(_UNK_00b2b2f8 + 0xb2abdc);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar6,uVar4,uVar8,uVar1,**(undefined4 **)(_UNK_00b2b2f4 + 0xb2abd0),*puVar12);
  uVar7 = *(uint *)(param_1 + 0x34);
  uVar4 = *(undefined4 *)(param_1 + 0x84);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b2fc + 0xb2ac18),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,uVar7 ^ 0x80000000,uVar7,uVar1,
             **(undefined4 **)(_UNK_00b2b300 + 0xb2ac34),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0x9c);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b304 + 0xb2ac70),0);
  puVar12 = *(undefined4 **)(_UNK_00b2b30c + 0xb2ac98);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0,0x40000000,uVar1,**(undefined4 **)(_UNK_00b2b308 + 0xb2ac8c),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0xa0);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b310 + 0xb2acd0),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0,0x40000000,uVar1,**(undefined4 **)(_UNK_00b2b314 + 0xb2acec),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0xa4);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b318 + 0xb2ad28),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0x3f000000,0x40000000,uVar1,**(undefined4 **)(_UNK_00b2b31c + 0xb2ad44),
             *puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0xa8);
  uVar1 = thunk_FUN_00a7e24c(*puVar11);
  il2cpp_UnityEngine_Events_UnityAction_float____ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b320 + 0xb2ad80),0);
  il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
            (param_1,uVar4,0,0x3f800000,uVar1,**(undefined4 **)(_UNK_00b2b324 + 0xb2ad9c),*puVar12);
  uVar4 = *(undefined4 *)(param_1 + 0x58);
  puVar12 = *(undefined4 **)(_UNK_00b2b328 + 0xb2adc4);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b32c + 0xb2ade0),0);
  if (*(int *)(**(int **)(_UNK_00b2b330 + 0xb2adf4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  uVar7 = 0;
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b334 + 0xb2ae38),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x60);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b338 + 0xb2ae70),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 100);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b33c + 0xb2aea8),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b340 + 0xb2aee0),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 != 0) {
    puVar13 = *(undefined4 **)(_UNK_00b2b344 + 0xb2af0c);
    puVar11 = *(undefined4 **)(_UNK_00b2b348 + 0xb2af14);
    do {
      if (*(int *)(iVar2 + 0xc) <= (int)uVar7) break;
      iVar2 = thunk_FUN_00a7e24c(*puVar13);
      il2cpp_System_Object___ctor(iVar2,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      *(int *)(iVar2 + 0xc) = param_1;
      thunk_FUN_00a42ab8((int *)(iVar2 + 0xc),param_1);
      iVar9 = *(int *)(param_1 + 0x78);
      *(uint *)(iVar2 + 8) = uVar7;
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        thunk_FUN_00a84e94();
      }
      uVar4 = *(undefined4 *)(iVar9 + uVar7 * 4 + 0x10);
      uVar1 = thunk_FUN_00a7e24c(*puVar12);
      il2cpp_UnityEngine_Events_UnityAction___ctor(uVar1,iVar2,*puVar11,0);
      if (*(int *)(**(int **)(_UNK_00b2b34c + 0xb2afa4) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
      iVar2 = *(int *)(param_1 + 0x78);
      uVar7 = uVar7 + 1;
    } while (iVar2 != 0);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b350 + 0xb2aff4),0);
  if (*(int *)(**(int **)(_UNK_00b2b354 + 0xb2b008) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x8c);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b358 + 0xb2b048),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xac);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b35c + 0xb2b080),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xb0);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b360 + 0xb2b0b8),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xb8);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b364 + 0xb2b0f0),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xbc);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b368 + 0xb2b128),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xc0);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b36c + 0xb2b160),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 200);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b370 + 0xb2b198),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xcc);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b374 + 0xb2b1d0),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0xd4);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b378 + 0xb2b208),0);
  il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar4,uVar1);
  iVar2 = *(int *)(param_1 + 0xd8);
  uVar1 = thunk_FUN_00a7e24c(*puVar12);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00b2b37c + 0xb2b240),0);
  pcVar5 = (char *)(_UNK_00b2de14 + 0xb2dd94);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2de18 + 0xb2dda8));
    *pcVar5 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00b2de1c + 0xb2ddbc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
  if (iVar9 == 0) {
    return;
  }
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *(int *)(iVar2 + 0xb4);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar1,uVar1,0);
  iVar2 = *(int *)(iVar2 + 8);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (*(char *)(_UNK_026877a8 + 0x2687704) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac));
    return;
  }
  iVar9 = *(int *)(iVar2 + 0xc);
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar10 = *(int *)(iVar9 + 8);
  uVar7 = *(uint *)(iVar9 + 0xc);
  piVar3 = *(int **)(_UNK_026877b0 + 0x2687750);
  *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  if (uVar7 < *(uint *)(iVar10 + 0xc)) {
    *(uint *)(iVar9 + 0xc) = uVar7 + 1;
    puVar12 = (undefined4 *)(iVar10 + uVar7 * 4 + 0x10);
    *puVar12 = uVar1;
    thunk_FUN_00a42ab8(puVar12,uVar1);
  }
  else {
    il2cpp_System_Collections_Generic_List_object___AddWithResize
              (iVar9,uVar1,*(undefined4 *)(*(int *)(*(int *)(*piVar3 + 0x10) + 0x60) + 0x38));
  }
  *(undefined1 *)(iVar2 + 0x14) = 1;
  return;
}


