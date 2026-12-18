// PhotoModeCamera::OnEnable
// ELF VA: 0xb1a078  (Ghidra address 0xb2a078, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_PhotoModeCamera__OnEnable(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uStack_50;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  pcVar7 = (char *)(iRam00b2a958 + 0xb2a094);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(iRam00b2a95c + 0xb2a0a8));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a960 + 0xb2a0b4));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a964 + 0xb2a0c0));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a968 + 0xb2a0cc));
    FUN_00a4122c(*(undefined4 *)(iRam00b2a96c + 0xb2a0d8));
    *pcVar7 = '\x01';
  }
  piVar15 = *(int **)(iRam00b2a970 + 0xb2a0ec);
  if (*(int *)(*piVar15 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Application__get_isPlaying(0);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = il2cpp_PhotoModeCamera__CanEnable(param_1);
  if (iVar2 != 0) {
    piVar17 = *(int **)(iRam00b2a974 + 0xb2a128);
    piVar13 = *(int **)(iRam00b2a978 + 0xb2a134);
    uVar8 = **(undefined4 **)(*piVar17 + 0x5c);
    if (*(int *)(*piVar13 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar8,0,0);
    if (iVar2 == 0) {
      il2cpp_PhotoModeCamera__AddListeners(param_1);
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localPosition(&uStack_40,iVar2,0);
      *(undefined4 *)(param_1 + 0x154) = uStack_38;
      *(ulonglong *)(param_1 + 0x14c) = CONCAT44(uStack_3c,uStack_40);
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_localRotation(&uStack_50,iVar2,0);
      iVar2 = *(int *)(param_1 + 0xf4);
      *(undefined8 *)(param_1 + 0x158) = uStack_50;
      *(ulonglong *)(param_1 + 0x160) = CONCAT44(uStack_44,fStack_48);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar8 = il2cpp_UnityEngine_Camera__get_fieldOfView(iVar2,0);
      iVar2 = *(int *)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0x168) = uVar8;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar8 = il2cpp_UnityEngine_Camera__get_cullingMask(iVar2,0);
      uVar9 = *(undefined4 *)(param_1 + 0xf8);
      iVar2 = *(int *)(*piVar13 + 0x74);
      *(undefined4 *)(param_1 + 0x178) = uVar8;
      if (iVar2 == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xf8);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          iVar2 = *(int *)(param_1 + 0xf8);
          *(undefined1 *)(param_1 + 0x16c) = uRam00000033;
          if (iVar2 == 0) {
            iVar2 = thunk_FUN_00a84e44();
            pcVar7 = (char *)(_UNK_00b2b25c + 0xb2a9b0);
            if (*pcVar7 == '\0') {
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
              *pcVar7 = '\x01';
            }
            if (*(char *)(iVar2 + 400) != '\0') {
              return;
            }
            puVar14 = *(undefined4 **)(_UNK_00b2b2ec + 0xb2ab88);
            uVar9 = *(undefined4 *)(iVar2 + 0x3c);
            uVar11 = *(undefined4 *)(iVar2 + 0x40);
            uVar8 = *puVar14;
            uVar10 = *(undefined4 *)(iVar2 + 0x80);
            *(undefined1 *)(iVar2 + 400) = 1;
            uVar8 = thunk_FUN_00a7e24c(uVar8);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b2f0 + 0xb2abb4),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar10,uVar9,uVar11);
            uVar5 = *(uint *)(iVar2 + 0x34);
            uVar9 = *(undefined4 *)(iVar2 + 0x84);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b2fc + 0xb2ac18),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
                      (iVar2,uVar9,uVar5 ^ 0x80000000,uVar5);
            uVar9 = *(undefined4 *)(iVar2 + 0x9c);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b304 + 0xb2ac70),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar9,0,0x40000000);
            uVar9 = *(undefined4 *)(iVar2 + 0xa0);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b310 + 0xb2acd0),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar9,0,0x40000000);
            uVar9 = *(undefined4 *)(iVar2 + 0xa4);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b318 + 0xb2ad28),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17
                      (iVar2,uVar9,0x3f000000,0x40000000);
            uVar9 = *(undefined4 *)(iVar2 + 0xa8);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction_float____ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b320 + 0xb2ad80),0);
            il2cpp_PhotoModeCamera___AddListeners_g__SetupSlider_133_17(iVar2,uVar9,0,0x3f800000);
            uVar9 = *(undefined4 *)(iVar2 + 0x58);
            puVar14 = *(undefined4 **)(_UNK_00b2b328 + 0xb2adc4);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b32c + 0xb2ade0),0);
            if (*(int *)(**(int **)(_UNK_00b2b330 + 0xb2adf4) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x5c);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            uVar5 = 0;
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b334 + 0xb2ae38),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x60);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b338 + 0xb2ae70),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 100);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b33c + 0xb2aea8),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x70);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b340 + 0xb2aee0),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            iVar4 = *(int *)(iVar2 + 0x78);
            if (iVar4 != 0) {
              puVar18 = *(undefined4 **)(_UNK_00b2b344 + 0xb2af0c);
              puVar16 = *(undefined4 **)(_UNK_00b2b348 + 0xb2af14);
              do {
                if (*(int *)(iVar4 + 0xc) <= (int)uVar5) break;
                iVar4 = thunk_FUN_00a7e24c(*puVar18);
                il2cpp_System_Object___ctor(iVar4,0);
                if (iVar4 == 0) {
                  thunk_FUN_00a84e44();
                }
                *(int *)(iVar4 + 0xc) = iVar2;
                thunk_FUN_00a42ab8((int *)(iVar4 + 0xc),iVar2);
                iVar12 = *(int *)(iVar2 + 0x78);
                *(uint *)(iVar4 + 8) = uVar5;
                if (iVar12 == 0) {
                  thunk_FUN_00a84e44();
                }
                if (*(uint *)(iVar12 + 0xc) <= uVar5) {
                  thunk_FUN_00a84e94();
                }
                uVar9 = *(undefined4 *)(iVar12 + uVar5 * 4 + 0x10);
                uVar8 = thunk_FUN_00a7e24c(*puVar14);
                il2cpp_UnityEngine_Events_UnityAction___ctor(uVar8,iVar4,*puVar16,0);
                if (*(int *)(**(int **)(_UNK_00b2b34c + 0xb2afa4) + 0x74) == 0) {
                  thunk_FUN_00a98308();
                }
                il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
                iVar4 = *(int *)(iVar2 + 0x78);
                uVar5 = uVar5 + 1;
              } while (iVar4 != 0);
            }
            uVar9 = *(undefined4 *)(iVar2 + 0x88);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b350 + 0xb2aff4),0);
            if (*(int *)(**(int **)(_UNK_00b2b354 + 0xb2b008) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0x8c);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b358 + 0xb2b048),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xac);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b35c + 0xb2b080),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xb0);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b360 + 0xb2b0b8),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xb8);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b364 + 0xb2b0f0),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xbc);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b368 + 0xb2b128),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xc0);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b36c + 0xb2b160),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 200);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b370 + 0xb2b198),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xcc);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b374 + 0xb2b1d0),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            uVar9 = *(undefined4 *)(iVar2 + 0xd4);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b378 + 0xb2b208),0);
            il2cpp_PhotoModeCamera___AddListeners_g__AddClick_133_18(uVar9,uVar8);
            iVar4 = *(int *)(iVar2 + 0xd8);
            uVar8 = thunk_FUN_00a7e24c(*puVar14);
            il2cpp_UnityEngine_Events_UnityAction___ctor
                      (uVar8,iVar2,**(undefined4 **)(_UNK_00b2b37c + 0xb2b240),0);
            pcVar7 = (char *)(_UNK_00b2de14 + 0xb2dd94);
            if (*pcVar7 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00b2de18 + 0xb2dda8));
              *pcVar7 = '\x01';
            }
            if (*(int *)(**(int **)(_UNK_00b2de1c + 0xb2ddbc) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar2 = il2cpp_UnityEngine_Object__op_Inequality(iVar4,0,0);
            if (iVar2 == 0) {
              return;
            }
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar2 = *(int *)(iVar4 + 0xb4);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar8 = il2cpp_UnityEngine_Events_UnityEvent__GetDelegate(uVar8,uVar8,0);
            iVar2 = *(int *)(iVar2 + 8);
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(char *)(_UNK_026877a8 + 0x2687704) == '\0') {
              FUN_00a4122c(*(undefined4 *)(&UNK_02687718 + _UNK_026877ac));
              return;
            }
            iVar4 = *(int *)(iVar2 + 0xc);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar12 = *(int *)(iVar4 + 8);
            uVar5 = *(uint *)(iVar4 + 0xc);
            piVar15 = *(int **)(_UNK_026877b0 + 0x2687750);
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
            if (iVar12 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (uVar5 < *(uint *)(iVar12 + 0xc)) {
              *(uint *)(iVar4 + 0xc) = uVar5 + 1;
              puVar14 = (undefined4 *)(iVar12 + uVar5 * 4 + 0x10);
              *puVar14 = uVar8;
              thunk_FUN_00a42ab8(puVar14,uVar8);
            }
            else {
              il2cpp_System_Collections_Generic_List_object___AddWithResize
                        (iVar4,uVar8,
                         *(undefined4 *)(*(int *)(*(int *)(*piVar15 + 0x10) + 0x60) + 0x38));
            }
            *(undefined1 *)(iVar2 + 0x14) = 1;
            return;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x16c) = *(undefined1 *)(iVar2 + 0x33);
        }
        *(undefined1 *)(iVar2 + 0x33) = 1;
      }
      iVar2 = il2cpp_UnityEngine_LayerMask__get_value((undefined4 *)(param_1 + 0x20),0);
      if (iVar2 == 0) {
        uVar8 = *(undefined4 *)(param_1 + 0xf8);
        if (*(int *)(*piVar13 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
        if (iVar2 != 0) {
          iVar2 = *(int *)(param_1 + 0xf8);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar2 = *(int *)(iVar2 + 0x48);
          if (iVar2 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x10);
        }
      }
      il2cpp_PhotoModeCamera__SaveGrading(param_1);
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar2,0);
      *(float *)(param_1 + 300) = fStack_48;
      *(float *)(param_1 + 0x114) = fStack_48;
      *(undefined8 *)(param_1 + 0x124) = uStack_50;
      *(undefined8 *)(param_1 + 0x10c) = uStack_50;
      iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_40,iVar2,0);
      *(undefined4 *)(param_1 + 0x130) = uStack_3c;
      *(undefined4 *)(param_1 + 0x140) = uStack_3c;
      fVar3 = (float)il2cpp_Utilities__ExactEulerAngles(uStack_40,1,0);
      fVar19 = *(float *)(param_1 + 0x2c);
      iVar2 = *(int *)(param_1 + 0xf4);
      *(undefined4 *)(param_1 + 0x138) = 0;
      fVar20 = fVar3;
      if (fVar19 < fVar3) {
        fVar20 = fVar19;
      }
      if (fVar3 < -fVar19) {
        fVar20 = -fVar19;
      }
      *(float *)(param_1 + 0x144) = fVar20;
      *(float *)(param_1 + 0x134) = fVar20;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar3 = (float)il2cpp_UnityEngine_Camera__get_fieldOfView(iVar2,0);
      iVar2 = **(int **)(*piVar17 + 0x5c);
      fVar20 = fVar3;
      if (*(float *)(param_1 + 0x40) < fVar3) {
        fVar20 = *(float *)(param_1 + 0x40);
      }
      if (fVar3 < *(float *)(param_1 + 0x3c)) {
        fVar20 = *(float *)(param_1 + 0x3c);
      }
      *(float *)(param_1 + 0x148) = fVar20;
      *(float *)(param_1 + 0x13c) = fVar20;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0xf8);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
      if (iVar4 == 0) {
        fStack_48 = *(float *)(param_1 + 0x114);
        uVar21 = *(undefined8 *)(param_1 + 0x10c);
      }
      else {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar2,0);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_50,iVar4,0);
        pcVar7 = (char *)(iRam00b2a97c + 0xb2a4c8);
        if (*pcVar7 == '\0') {
          FUN_00a4122c(*(undefined4 *)(iRam00b2a980 + 0xb2a4e0));
          *pcVar7 = '\x01';
        }
        iVar4 = *(int *)(**(int **)(iRam00b2a984 + 0xb2a4fc) + 0x5c);
        uVar21 = FloatVectorMultiplyAccumulate(*(undefined8 *)(iVar4 + 0x18),0x3fc000003fc00000,2,8)
        ;
        fStack_48 = fStack_48 + *(float *)(iVar4 + 0x20) * 1.5;
      }
      iVar4 = *piVar13;
      *(float *)(param_1 + 0x120) = fStack_48;
      *(int *)(param_1 + 0x11c) = (int)((ulonglong)uVar21 >> 0x20);
      *(int *)(param_1 + 0x118) = (int)uVar21;
      if (*(int *)(iVar4 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar8 = 0;
      iVar4 = il2cpp_UnityEngine_Object__op_Inequality(iVar2,0,0);
      if (iVar4 != 0) {
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar8 = *(undefined4 *)(iVar2 + 0x10);
      }
      *(undefined4 *)(param_1 + 0x108) = uVar8;
      thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x108),uVar8);
      *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
      il2cpp_PhotoModeCamera__InitFace(param_1,iVar2);
      iVar2 = **(int **)(*piVar17 + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_GameManager__Pause(iVar2,1,0);
      iVar2 = **(int **)(*piVar17 + 0x5c);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar2 = *(int *)(iVar2 + 0x48);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
        uVar8 = il2cpp_UnityEngine_CanvasGroup__get_alpha(0,0);
        *(undefined4 *)(param_1 + 0x170) = uVar8;
        thunk_FUN_00a84e44();
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_interactable(0,0);
        *(undefined1 *)(param_1 + 0x174) = uVar1;
        thunk_FUN_00a84e44();
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_blocksRaycasts(0,0);
        *(undefined1 *)(param_1 + 0x175) = uVar1;
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_alpha(0,0,0);
        thunk_FUN_00a84e44();
        il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(0,0,0);
        thunk_FUN_00a84e44();
      }
      else {
        uVar8 = il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar2,0);
        *(undefined4 *)(param_1 + 0x170) = uVar8;
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_interactable(iVar2,0);
        *(undefined1 *)(param_1 + 0x174) = uVar1;
        uVar1 = il2cpp_UnityEngine_CanvasGroup__get_blocksRaycasts(iVar2,0);
        *(undefined1 *)(param_1 + 0x175) = uVar1;
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar2,0,0);
        il2cpp_UnityEngine_CanvasGroup__set_blocksRaycasts(iVar2,0,0);
      }
      il2cpp_UnityEngine_CanvasGroup__set_interactable(iVar2,0,0);
      il2cpp_PauseCanvasFade__ToggleAll(0,0);
      iVar2 = *piVar13;
      *(undefined1 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
      iVar2 = *(int *)(iVar2 + 0x74);
      uVar8 = *(undefined4 *)(param_1 + 0x50);
      *(undefined1 *)(param_1 + 0x198) = 1;
      *(undefined1 *)(param_1 + 0x18e) = 0;
      if (iVar2 == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x50);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,1,0);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x68);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0x68);
        if (*(int *)(*piVar15 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar5 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,uVar5 ^ 1,0);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xec);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xec);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar2,0,0);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xf0);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar2 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xf0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar2 = il2cpp_UnityEngine_Component__get_gameObject(iVar2,0);
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar2,0,0);
      }
      il2cpp_PhotoModeCamera__SetControlsVisible(param_1,1);
      il2cpp_PhotoModeCamera__SelectTab(param_1,0);
      il2cpp_PhotoModeCamera__ResetImageSettings(param_1);
      il2cpp_PhotoModeCamera__RefreshLogo(param_1);
      il2cpp_PhotoModeCamera__RefreshHidePlayer(param_1);
      il2cpp_PhotoModeCamera__RefreshPoseText(param_1);
      il2cpp_PhotoModeCamera__RefreshFaceText(param_1);
      il2cpp_PhotoModeCamera__SyncSliders(param_1);
      il2cpp_PhotoModeCamera__UpdatePanel(param_1,1);
      iVar2 = *(int *)(param_1 + 0x194);
      *(undefined1 *)(param_1 + 399) = 0;
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_System_Collections_Generic_HashSet_int___Clear
                (iVar2,**(undefined4 **)(iRam00b2a988 + 0xb2a8d4));
      piVar15 = *(int **)(iRam00b2a98c + 0xb2a8e8);
      if (*(int *)(*piVar15 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      pcVar7 = (char *)(iRam00b2a990 + 0xb2a904);
      if (*pcVar7 == '\0') {
        FUN_00a4122c(*(undefined4 *)(iRam00b2a994 + 0xb2a918));
        *pcVar7 = '\x01';
      }
      iVar2 = *piVar15;
      if (*(int *)(iVar2 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar2 = *piVar15;
      }
      puVar6 = *(undefined1 **)(iVar2 + 0x5c);
      *(undefined1 *)(param_1 + 0x18d) = 1;
      *puVar6 = 1;
      return;
    }
  }
  if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
    return;
  }
  if (param_1 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
    *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


