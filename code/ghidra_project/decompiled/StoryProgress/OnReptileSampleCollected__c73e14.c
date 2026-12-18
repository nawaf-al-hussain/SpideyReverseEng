// StoryProgress::OnReptileSampleCollected
// ELF VA: 0xc73e14  (Ghidra address 0xc83e14, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c2d050) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__OnReptileSampleCollected(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar11;
  float unaff_r4;
  float fVar12;
  undefined4 unaff_r5;
  char *pcVar13;
  int iVar14;
  int *piVar15;
  undefined8 in_stack_ffffffd0;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  fStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
code_r0x00c83e14:
  pcVar13 = (char *)(_UNK_00c83f44 + 0xc83e2c);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f48 + 0xc83e40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f4c + 0xc83e4c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f50 + 0xc83e58));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83f54 + 0xc83e64));
    *pcVar13 = '\x01';
  }
  iVar6 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c83f58 + 0xc83e78));
  il2cpp_System_Object___ctor(iVar6,0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(int *)(iVar6 + 8) = param_1;
  thunk_FUN_00a42ab8((int *)(iVar6 + 8),param_1);
  *(char *)(iVar6 + 0xc) = (char)param_2;
  if (param_2 != 0) {
LAB_00c83f10:
    iVar6 = il2cpp_StoryProgress___c__DisplayClass58_0___OnReptileSampleCollected_g___lizardSampleDefeated_0
                      (iVar6);
    goto code_r0x026732b0;
  }
  iVar7 = il2cpp_StoryProgress__ReptileSampleCollected();
  piVar15 = *(int **)(_UNK_00c83f5c + 0xc83ecc);
  iVar8 = *piVar15;
  if (*(int *)(iVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar8 = *piVar15;
  }
  uVar9 = il2cpp_System_String__Concat
                    (*(undefined4 *)(*(int *)(iVar8 + 0x5c) + 4),
                     **(undefined4 **)(_UNK_00c83f60 + 0xc83ef4),0);
  il2cpp_UnityEngine_PlayerPrefs__SetInt(uVar9,iVar7 + 1,0);
  if (iVar7 + 1 < 10) goto LAB_00c83f10;
  uVar9 = **(undefined4 **)(_UNK_00c83f64 + 0xc83f38);
  pcVar13 = (char *)(_UNK_00c831d4 + 0xc82240);
  if (*pcVar13 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8324c + 0xc82254));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83250 + 0xc82260));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83254 + 0xc8226c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83258 + 0xc82278));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83278 + 0xc82284));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8327c + 0xc82290));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83280 + 0xc8229c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83284 + 0xc822a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83288 + 0xc822b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8328c + 0xc822c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83290 + 0xc822cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832d0 + 0xc822d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832d4 + 0xc822e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832d8 + 0xc822f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832dc + 0xc822fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832e0 + 0xc82308));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832e4 + 0xc82314));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832e8 + 0xc82320));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832ec + 0xc8232c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832f0 + 0xc82338));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832f4 + 0xc82344));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832f8 + 0xc82350));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c832fc + 0xc8235c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83300 + 0xc82368));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83304 + 0xc82374));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83308 + 0xc82380));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8330c + 0xc8238c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83310 + 0xc82398));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83314 + 0xc823a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83318 + 0xc823b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8331c + 0xc823bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83320 + 0xc823c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83324 + 0xc823d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83328 + 0xc823e0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8332c + 0xc823ec));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83330 + 0xc823f8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83334 + 0xc82404));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83338 + 0xc82410));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8333c + 0xc8241c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83340 + 0xc82428));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83344 + 0xc82434));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c83348 + 0xc82440));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8334c + 0xc8244c));
    *pcVar13 = '\x01';
  }
  iVar6 = *(int *)(param_1 + 0x54);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
  iVar6 = *(int *)(param_1 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_GameObject__SetActive(iVar6,0,0);
  uVar5 = il2cpp__PrivateImplementationDetails___ComputeStringHash(uVar9,0);
  if (uVar5 < 0xb400a0c0) {
    if (uVar5 < 0x506e36b6) {
      if (uVar5 < 0x257a4741) {
        if (uVar5 == 0xdb34828) goto LAB_00c82dc0;
        if (uVar5 != 0x1f89134f) {
          if (uVar5 != 0x257a4740) {
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c83350 + 0xc82508),0);
          if (iVar6 == 0) {
            return;
          }
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(param_1 + 0x54);
          *(undefined1 *)(iVar6 + 0x16) = 1;
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
          iVar6 = *(int *)(param_1 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
          uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___hallucinationWorld_53_2(param_1);
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
          iVar6 = **(int **)(**(int **)(_UNK_00c83354 + 0xc8259c) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x2c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar6 + 0x4c);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44(iVar6,0,0);
            return;
          }
          if (*(int *)(iVar7 + 0xc) == 0) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar6 + 0x44) == 0) {
            thunk_FUN_00a84e44(iVar7,0,0);
            return;
          }
          il2cpp_UnityEngine_AudioSource__set_clip
                    (*(int *)(iVar6 + 0x44),*(undefined4 *)(iVar7 + 0x10),0);
          *(undefined1 *)(iVar6 + 0x50) = 1;
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83424 + 0xc82ba4),0);
        if (iVar6 == 0) {
          return;
        }
        piVar15 = *(int **)(_UNK_00c833b4 + 0xc82bc4);
        *(undefined1 *)(param_1 + 0x1e) = 1;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GameManager__PlayVoice(iVar6,5,0,0);
        pcVar13 = (char *)(_UNK_00c81e20 + 0xc815cc);
        if (*pcVar13 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e24 + 0xc815e0));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e28 + 0xc815ec));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e2c + 0xc815f8));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e30 + 0xc81604));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e34 + 0xc81610));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e38 + 0xc8161c));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e3c + 0xc81628));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e40 + 0xc81634));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e44 + 0xc81640));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e48 + 0xc8164c));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e4c + 0xc81658));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e50 + 0xc81664));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e54 + 0xc81670));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e58 + 0xc8167c));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e5c + 0xc81688));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e60 + 0xc81694));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e64 + 0xc816a0));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e68 + 0xc816ac));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e6c + 0xc816b8));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e70 + 0xc816c4));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e74 + 0xc816d0));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e78 + 0xc816dc));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e7c + 0xc816e8));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e80 + 0xc816f4));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e84 + 0xc81700));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e88 + 0xc8170c));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c81e8c + 0xc81718));
          *pcVar13 = '\x01';
        }
        if (*(char *)(param_1 + 0x78) != '\0') {
          *(undefined1 *)(param_1 + 0x78) = 0;
          return;
        }
        if (*(char *)(param_1 + 0x1e) == '\0') {
          return;
        }
        uVar5 = *(uint *)(param_1 + 0x18);
        if ((int)uVar5 < 0) {
          return;
        }
        if (*(char *)(param_1 + 0x1f) != '\0') {
          il2cpp_StoryProgress__LoadMapTower(param_1,1,1);
          piVar15 = *(int **)(_UNK_00c81e90 + 0xc81778);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_Minimap__FreeModeContext(iVar6,0);
          iVar6 = **(int **)(**(int **)(_UNK_00c81e94 + 0xc817b4) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *piVar15;
          *(undefined1 *)(iVar6 + 0x10) = 1;
          iVar6 = **(int **)(iVar7 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x38);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          bVar10 = true;
          goto il2cpp_FinRoomManager__SetActive;
        }
        if (*(char *)(param_1 + 0x1c) != '\0') {
          piVar15 = *(int **)(_UNK_00c81e98 + 0xc8181c);
          iVar6 = *piVar15;
          if (*(int *)(iVar6 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar6 = *piVar15;
          }
          uVar5 = il2cpp_UnityEngine_PlayerPrefs__GetInt
                            (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),0,0);
          if (0x12 < (int)uVar5) {
            uVar5 = 0x13;
          }
          uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
          *(uint *)(param_1 + 0x18) = uVar5;
        }
        if (uVar5 < 0x10) {
          piVar15 = *(int **)(_UNK_00c81e9c + 0xc81868);
          iVar6 = *piVar15;
          if (*(int *)(iVar6 + 0x74) == 0) {
            thunk_FUN_00a98308();
            iVar6 = *piVar15;
          }
          uVar9 = il2cpp_System_String__Concat
                            (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),
                             **(undefined4 **)(_UNK_00c81ea0 + 0xc81890),0);
          il2cpp_UnityEngine_PlayerPrefs__DeleteKey(uVar9,0);
        }
        puVar2 = *(undefined4 **)(_UNK_00c81ea4 + 0xc818b0);
        iVar6 = il2cpp_UnityEngine_PlayerPrefs__HasKey(*puVar2,0);
        if (iVar6 == 0) {
          if (*(int *)(**(int **)(_UNK_00c81ea8 + 0xc818c8) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar9 = il2cpp_UnityEngine_Application__get_version(0);
          il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar2,uVar9,0);
        }
        piVar15 = *(int **)(_UNK_00c81eac + 0xc818fc);
        if (*(int *)(*piVar15 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        uVar9 = il2cpp_UnityEngine_Application__get_version(0);
        uVar9 = il2cpp_UnityEngine_PlayerPrefs__GetString(*puVar2,uVar9,0);
        uVar4 = il2cpp_UnityEngine_Application__get_version(0);
        iVar6 = il2cpp_System_String__op_Inequality(uVar9,uVar4,0);
        if (iVar6 == 0) {
LAB_00c819ec:
          iVar6 = *(int *)(param_1 + 0x18);
        }
        else {
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          uVar9 = il2cpp_UnityEngine_Application__get_version(0);
          il2cpp_UnityEngine_PlayerPrefs__SetString(*puVar2,uVar9,0);
          uVar9 = il2cpp_UnityEngine_Application__get_version(0);
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c81eb0 + 0xc8198c),0);
          if (iVar6 == 0) {
            if (*(int *)(*piVar15 + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            uVar9 = il2cpp_UnityEngine_Application__get_version(0);
            iVar6 = il2cpp_System_String__op_Equality
                              (uVar9,**(undefined4 **)(_UNK_00c81eb4 + 0xc819c4),0);
            if (iVar6 == 0) goto LAB_00c819ec;
          }
          iVar6 = *(int *)(param_1 + 0x18);
          if (10 < iVar6) {
            *(undefined4 *)(param_1 + 0x18) = 10;
            il2cpp_StoryProgress__SaveProgress(param_1);
            goto LAB_00c819ec;
          }
        }
        switch(iVar6) {
        case 0:
          piVar15 = *(int **)(&UNK_00c81a60 + _UNK_00c81eb8);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_13 + _UNK_00c81ebc);
          goto code_r0x00c81d2c;
        case 1:
          piVar15 = *(int **)(&UNK_00c81b10 + _UNK_00c81ec0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_6 + _UNK_00c81ec4);
          goto code_r0x00c81d2c;
        case 2:
          piVar15 = *(int **)(&UNK_00c81b98 + _UNK_00c81ec8);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_7 + _UNK_00c81ecc);
          goto code_r0x00c81d2c;
        case 3:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_2 + _UNK_00c81ed0);
          break;
        default:
          goto switchD_00c81a00_caseD_4;
        case 5:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_d + _UNK_00c81ed4);
          break;
        case 6:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_c + _UNK_00c81ed8);
          break;
        case 7:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_8 + _UNK_00c81edc);
          break;
        case 8:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_f + _UNK_00c81ee0);
          break;
        case 9:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_12 + _UNK_00c81ee4);
          break;
        case 10:
          *(undefined4 *)(param_1 + 0x74) = 0x40a00000;
          goto switchD_00c81a00_caseD_4;
        case 0xb:
          uVar9 = **(undefined4 **)(&UNK_00c81adc + _UNK_00c81ee8);
          *(undefined4 *)(param_1 + 0x74) = 0x40a00000;
          goto code_r0x00c81d5c;
        case 0xc:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_3 + _UNK_00c81eec);
          break;
        case 0xd:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_1 + _UNK_00c81ef0);
          break;
        case 0xe:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_b + _UNK_00c81ef4);
          break;
        case 0xf:
          piVar15 = *(int **)(&UNK_00c81c14 + _UNK_00c81ef8);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_10 + _UNK_00c81efc);
          goto code_r0x00c81d2c;
        case 0x10:
          iVar6 = il2cpp_StoryProgress__ReptileSampleCollected();
          if (iVar6 == 0) {
            puVar2 = *(undefined4 **)(&UNK_00c81d5c + _UNK_00c81f00);
            break;
          }
          iVar6 = **(int **)(**(int **)(&UNK_00c81c84 + _UNK_00c81f04) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x10) = 1;
          il2cpp_StoryProgress__OnReptileSampleCollected(param_1,1);
          goto switchD_00c81a00_caseD_4;
        case 0x11:
          puVar2 = *(undefined4 **)(&UNK_00c81d50 + _UNK_00c81f08);
          break;
        case 0x12:
          piVar15 = *(int **)(&UNK_00c81cd8 + _UNK_00c81f0c);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x3c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar6,0x3f800000,0);
          iVar6 = **(int **)(*piVar15 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar2 = *(undefined4 **)(&UNK_00c81d30 + _UNK_00c81f10);
code_r0x00c81d2c:
          il2cpp_CutsceneManager__CreateAndFadeToCutscene(iVar6,*puVar2,0,0);
          goto switchD_00c81a00_caseD_4;
        case 0x13:
          puVar2 = *(undefined4 **)(&switchD_00c81a00::caseD_e + _UNK_00c81f14);
        }
        uVar9 = *puVar2;
code_r0x00c81d5c:
        il2cpp_StoryProgress__ReceiveSignal(param_1,uVar9);
switchD_00c81a00_caseD_4:
        il2cpp_StoryProgress__SetObjective(param_1,0);
        iVar7 = *(int *)(param_1 + 0x18);
        iVar8 = **(int **)(**(int **)(_UNK_00c81f18 + 0xc81d84) + 0x5c);
        iVar6 = iVar7;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
          iVar6 = *(int *)(param_1 + 0x18);
        }
        *(bool *)(iVar8 + 0x10) = 4 < iVar7;
        il2cpp_StoryProgress__LoadMapTower(param_1,3 < iVar6,4 < iVar7);
        iVar6 = **(int **)(**(int **)(_UNK_00c81f1c + 0xc81ddc) + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(param_1 + 0x18);
        iVar6 = *(int *)(iVar6 + 0x38);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        bVar10 = 5 < iVar7;
il2cpp_FinRoomManager__SetActive:
        if (*(char *)(_UNK_00c514ec + 0xc51354) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c51368 + _UNK_00c514f0));
          return;
        }
        piVar15 = (int *)(iVar6 + 0x88);
        iVar7 = **(int **)(_UNK_00c514fc + 0xc51398);
        *(bool *)(iVar6 + 0x8e) = bVar10;
        if (*(int *)(iVar7 + 0x74) == 0) {
          thunk_FUN_00a98308(iVar7,0,0);
          return;
        }
        iVar7 = il2cpp_UnityEngine_Object__op_Equality(*piVar15,0,0);
        if (iVar7 != 0) {
          iVar7 = **(int **)(**(int **)(_UNK_00c51500 + 0xc513d4) + 0x5c);
          if (*(int *)(iVar6 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Transform__get_position
                    ((int)register0x00000054 + -0x30,*(int *)(iVar6 + 0x14),0);
          if (*(int *)(**(int **)(_UNK_00c51504 + 0xc51410) + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          puVar2 = *(undefined4 **)(**(int **)(_UNK_00c51504 + 0xc51410) + 0x5c);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar7 = il2cpp_GameManager__CreateWaypoint
                            (iVar7,8,(int)in_stack_ffffffd0,
                             (int)((ulonglong)in_stack_ffffffd0 >> 0x20),uStack_28,*puVar2,puVar2[1]
                             ,puVar2[2],puVar2[3]);
          *piVar15 = iVar7;
          thunk_FUN_00a42ab8(piVar15,iVar7);
        }
        if (*piVar15 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_WaypointInstance__SetVisible(*piVar15,bVar10,0,0);
        if (*piVar15 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_WaypointInstance__SetFullMarker(*piVar15,0,0);
        if (*(int *)(iVar6 + 0x28) == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar6 + 0x28),bVar10,0);
        return;
      }
      if (uVar5 == 0x32fdcf7f) {
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c833e8 + 0xc82efc),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar15 = *(int **)(_UNK_00c833ec + 0xc82f34);
        *(undefined1 *)(iVar6 + 0x17) = 0;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar15 = *(int **)(_UNK_00c833f0 + 0xc82f5c);
        *(undefined1 *)(iVar6 + 0x10) = 0;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar5 = 0;
        il2cpp_CutsceneManager__CreateAndFadeToCutscene
                  (iVar6,**(undefined4 **)(_UNK_00c833f4 + 0xc82f8c),1,0);
        iVar6 = *(int *)(param_1 + 0x54);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
        *(undefined4 *)(param_1 + 0x18) = 0x10;
        il2cpp_StoryProgress__SaveProgress(param_1);
        iVar6 = *(int *)(param_1 + 0x60);
        while( true ) {
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) break;
          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
            thunk_FUN_00a84e94();
          }
          iVar7 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
          uVar5 = uVar5 + 1;
        }
        iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___reptileDefeated1_53_4(param_1);
      }
      else {
        if (uVar5 == 0x386a6fc7) {
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c833d8 + 0xc82d4c),0);
          if (iVar6 == 0) {
            return;
          }
          uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                            (param_1,**(undefined4 **)(_UNK_00c833dc + 0xc82d68));
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
          *(undefined4 *)(param_1 + 0x74) = 0x41200000;
          uVar9 = 10;
          goto LAB_00c82edc;
        }
        if (uVar5 != 0x506e36b5) {
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83358 + 0xc82880),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___swingSkillDialogue_53_5(param_1);
      }
    }
    else {
      if (0x83f7b67c < uVar5) {
        if (0x9cb565a5 < uVar5) {
          if (uVar5 != 0xa5718df1) {
            if (uVar5 != 0xb400a0bf) {
              return;
            }
            iVar6 = il2cpp_System_String__op_Equality
                              (uVar9,**(undefined4 **)(_UNK_00c8336c + 0xc82a08),0);
            if (iVar6 == 0) {
              return;
            }
            iVar6 = **(int **)(**(int **)(_UNK_00c83370 + 0xc82a24) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            *(undefined1 *)(iVar6 + 0x10) = 0;
            iVar6 = il2cpp_Fuser__get_Current();
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            piVar15 = *(int **)(_UNK_00c83374 + 0xc82a64);
            *(undefined1 *)(iVar6 + 0x17) = 1;
            iVar6 = **(int **)(*piVar15 + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_CutsceneManager__CreateMiscs(iVar6,**(undefined4 **)(_UNK_00c83378 + 0xc82a8c),0)
            ;
            il2cpp_StoryProgress__SaveProgress(param_1);
            il2cpp_StoryProgress__SetObjective(param_1,1);
            iVar6 = *(int *)(param_1 + 0x54);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
            iVar6 = **(int **)(**(int **)(_UNK_00c8337c + 0xc82ad4) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar9 = **(undefined4 **)(_UNK_00c83380 + 0xc82af8);
            pcVar13 = (char *)(_UNK_00c57160 + 0xc570b8);
            if (*pcVar13 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00c57164 + 0xc570cc));
              FUN_00a4122c(*(undefined4 *)(_UNK_00c57168 + 0xc570d8));
              *pcVar13 = '\x01';
            }
            iVar7 = *(int *)(iVar6 + 0x44);
            uVar4 = *(undefined4 *)(iVar6 + 0x70);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar3 = il2cpp_UnityEngine_Component__get_transform(iVar7,0);
            if (*(int *)(**(int **)(_UNK_00c5716c + 0xc57110) + 0x74) == 0) {
              thunk_FUN_00a98308();
            }
            iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                              (uVar4,uVar3,**(undefined4 **)(_UNK_00c57170 + 0xc57130));
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
            }
            if (*(char *)(_UNK_00c22838 + 0xc22664) == '\0') {
              FUN_00a4122c(*(undefined4 *)(&UNK_00c22678 + _UNK_00c2283c));
              return;
            }
            piVar15 = *(int **)(iVar6 + 0x10);
            if (piVar15 == (int *)0x0) {
              thunk_FUN_00a84e44(*(char *)(_UNK_00c22838 + 0xc22664),uVar9,0,0);
              return;
            }
            (**(code **)(*piVar15 + 0x2b0))(piVar15,uVar9,*(undefined4 *)(*piVar15 + 0x2b4));
            iVar7 = *(int *)(iVar6 + 0x18);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(int *)(iVar7 + 0xc) == 0) {
              thunk_FUN_00a84e94();
              return;
            }
            if (*(int *)(iVar7 + 0x10) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_GameObject__SetActive(*(int *)(iVar7 + 0x10),1,0);
            il2cpp_UnityEngine_Canvas__ForceUpdateCanvases(0);
            iVar7 = *(int *)(iVar6 + 0x14);
            if (*(int *)(iVar6 + 0x10) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar8 = il2cpp_TMPro_TMP_Text__get_rectTransform(*(int *)(iVar6 + 0x10),0);
            if (iVar8 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar8,0);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__set_sizeDelta
                      (iVar7,fStack_20 + 30.0,fStack_1c + 15.0,0);
            if (*(int *)(iVar6 + 0x14) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,*(int *)(iVar6 + 0x14),0);
            iVar7 = *(int *)(iVar6 + 0x14);
            *(float *)(iVar6 + 0x1c) = fStack_1c;
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_RectTransform__get_sizeDelta(&fStack_20,iVar7,0);
            il2cpp_UnityEngine_RectTransform__set_sizeDelta(iVar7,fStack_20,0,0);
            uVar9 = il2cpp_CelebrationBox___AnimateIn(iVar6);
            il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(iVar6,uVar9,0);
            iVar6 = **(int **)(**(int **)(_UNK_00c22840 + 0xc2280c) + 0x5c);
            if (iVar6 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_GameManager__PlayUISound(iVar6,0xe,0);
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c8340c + 0xc830b8),0);
          if (iVar6 == 0) {
            return;
          }
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x17) = 1;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x16) = 1;
          il2cpp_StoryProgress__SetTraversalChallenge(param_1,0);
          iVar6 = *(int *)(param_1 + 0x54);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
          iVar6 = *(int *)(param_1 + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar6,1,0);
          if (*(int *)(**(int **)(_UNK_00c83410 + 0xc8315c) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar6 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                            (**(undefined4 **)(_UNK_00c83414 + 0xc83178));
          iVar7 = *(int *)(param_1 + 0x58);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(_UNK_00c6c110 + 0xc6bce0) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_00c6bcf4 + _UNK_00c6c114));
            return;
          }
          piVar15 = *(int **)(_UNK_00c6c118 + 0xc6bd08);
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308(*piVar15,0,0);
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Equality(iVar7,0,0);
          if (iVar8 != 0) {
            return;
          }
          il2cpp_UnityEngine_RenderSettings__set_ambientMode(3,0);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_RenderSettings__set_skybox(*(undefined4 *)(iVar7 + 0xc),0);
          il2cpp_UnityEngine_RenderSettings__set_ambientSkyColor
                    (*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                     *(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c),0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Light__set_color
                    (*(int *)(iVar6 + 0x1c),*(undefined4 *)(iVar7 + 0x20),
                     *(undefined4 *)(iVar7 + 0x24),*(undefined4 *)(iVar7 + 0x28),
                     *(undefined4 *)(iVar7 + 0x2c),0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar6 + 0x1c),0);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Transform__set_eulerAngles
                    (iVar8,*(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x34),
                     *(undefined4 *)(iVar7 + 0x38),0);
          if (*(int *)(iVar6 + 0x1c) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Light__set_intensity
                    (*(int *)(iVar6 + 0x1c),*(undefined4 *)(iVar7 + 0x3c),0);
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Equality(*(undefined4 *)(iVar7 + 0x40),0,0);
          iVar14 = *(int *)(iVar6 + 0x20);
          if (iVar8 == 0) {
            if (iVar14 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled(iVar14,1,0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_flare
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 0x40),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            iVar8 = il2cpp_UnityEngine_Component__get_transform(*(int *)(iVar6 + 0x20),0);
            if (iVar8 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Transform__set_localEulerAngles
                      (iVar8,*(undefined4 *)(iVar7 + 0x44),*(undefined4 *)(iVar7 + 0x48),
                       *(undefined4 *)(iVar7 + 0x4c),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_color
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 0x50),
                       *(undefined4 *)(iVar7 + 0x54),*(undefined4 *)(iVar7 + 0x58),
                       *(undefined4 *)(iVar7 + 0x5c),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_brightness
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 0x60),0);
            if (*(int *)(iVar6 + 0x20) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_LensFlare__set_fadeSpeed
                      (*(int *)(iVar6 + 0x20),*(undefined4 *)(iVar7 + 100),0);
          }
          else {
            if (iVar14 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled(iVar14,0,0);
          }
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Inequality(*(undefined4 *)(iVar6 + 0x24),0,0);
          if (iVar8 != 0) {
            if (*(int *)(iVar6 + 0x24) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_RUSER_FOG__LoadFromLighting(*(int *)(iVar6 + 0x24),iVar7,0);
          }
          *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar7 + 0xb0);
          il2cpp_CityLighting__UpdateNightEmission(iVar6);
          il2cpp_CityLighting__UpdatePuddle
                    (iVar6,*(undefined4 *)(iVar7 + 0xb8),*(undefined4 *)(iVar7 + 0xbc));
          uVar9 = 0x3f800000;
          if (*(char *)(iVar7 + 0xc0) == '\0') {
            uVar9 = _UNK_00c6c10c;
          }
          il2cpp_CityLighting__UpdateSnow(iVar6,uVar9);
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar6 + 0x48),0);
          if (iVar8 != 0) {
            if (*(int *)(iVar6 + 0x48) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            il2cpp_UnityEngine_Behaviour__set_enabled
                      (*(int *)(iVar6 + 0x48),*(char *)(iVar7 + 0xc0) != '\0',0);
          }
          if (*(int *)(*piVar15 + 0x74) == 0) {
            thunk_FUN_00a98308();
            return;
          }
          iVar8 = il2cpp_UnityEngine_Object__op_Implicit(*(undefined4 *)(iVar6 + 0x4c),0);
          if (iVar8 != 0) {
            if (*(int *)(iVar6 + 0x4c) == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            *(undefined1 *)(*(int *)(iVar6 + 0x4c) + 0x10) = *(undefined1 *)(iVar7 + 0xc1);
          }
          il2cpp_CityLighting__UpdateTreeColor(iVar6,iVar7);
          *(byte *)(iVar6 + 0x34) = *(byte *)(iVar7 + 0xc2) ^ 1;
          il2cpp_CityLighting__ToggleLights(iVar6,0);
          piVar15 = (int *)(iVar6 + 0x14);
          *piVar15 = iVar7;
          if (*(int *)(_UNK_00aadab8 + 0xaada78) == 0) {
            return;
          }
          puVar1 = (uint *)(_UNK_00aadabc + ((uint)piVar15 >> 0x11) * 4 + 0xad1d04);
          do {
            bVar10 = (bool)hasExclusiveAccess(puVar1);
          } while (!bVar10);
          *puVar1 = *puVar1 | 1 << (((uint)piVar15 & 0x1ffff) >> 0xc);
          return;
        }
        if (uVar5 != 0x9555ad6c) {
          if (uVar5 != 0x9cb565a5) {
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c83368 + 0xc82948),0);
          if (iVar6 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x18) = 0xd;
          il2cpp_StoryProgress__SaveProgress(param_1);
          uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___trainCompleted_53_7(param_1);
          il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
          *(undefined1 *)(param_1 + 0x78) = 1;
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c833e4 + 0xc83054),0);
        if (iVar6 == 0) {
          return;
        }
        *(undefined4 *)(param_1 + 0x18) = 0xc;
        il2cpp_StoryProgress__SaveProgress(param_1);
        goto LAB_00c831c4;
      }
      if (uVar5 != 0x83f7b67c) {
        if (uVar5 == 0x51ce984a) {
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c833b8 + 0xc82cc8),0);
          if (iVar6 == 0) {
            return;
          }
          *(undefined4 *)(param_1 + 0x18) = 1;
        }
        else {
          if (uVar5 != 0x683f1a0d) {
            return;
          }
          iVar6 = il2cpp_System_String__op_Equality
                            (uVar9,**(undefined4 **)(_UNK_00c8335c + 0xc82768),0);
          if (iVar6 == 0) {
            return;
          }
          iVar6 = **(int **)(**(int **)(_UNK_00c83360 + 0xc82784) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_CutsceneList__CreateWaypoint(iVar6,**(undefined4 **)(_UNK_00c83364 + 0xc827b8),0);
        }
        pcVar13 = (char *)(_UNK_00c813a0 + 0xc8126c);
        if (*pcVar13 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a4 + 0xc81280));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a8 + 0xc8128c));
          *pcVar13 = '\x01';
        }
        iVar6 = *(int *)(param_1 + 0x20);
        uVar5 = *(uint *)(param_1 + 0x18);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar6 + 0xc) <= uVar5) {
          thunk_FUN_00a84e94();
        }
        uVar9 = *(undefined4 *)(iVar6 + uVar5 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c813ac + 0xc812c8) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Object__op_Equality(uVar9,0,0);
        iVar7 = **(int **)(**(int **)(_UNK_00c813b0 + 0xc812fc) + 0x5c);
        if (iVar6 == 0) {
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(param_1 + 0x20);
          uVar5 = *(uint *)(param_1 + 0x18);
          fVar12 = *(float *)(iVar7 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
            thunk_FUN_00a84e94();
          }
          uVar9 = *(undefined4 *)(iVar6 + uVar5 * 4 + 0x10);
          if (fVar12 == 0.0) {
            thunk_FUN_00a84e44();
          }
          fStack_1c = 0.0;
          fStack_20 = fVar12;
          thunk_FUN_00a42ab8(&fStack_20,fVar12,0xffffffff,0);
          fStack_1c = (float)uVar9;
          thunk_FUN_00a42ab8((uint)&fStack_20 | 4,uVar9);
          *(undefined1 *)((int)fVar12 + 0x98) = 1;
          *(undefined4 *)((int)fVar12 + 0x9c) = 0x40a00000;
          il2cpp_Minimap___SetObjective_g__SetData_70_0(fVar12,0,&fStack_20);
          il2cpp_Minimap___SetObjective_g__SetData_70_0(fVar12,1,&fStack_20);
          iVar6 = *(int *)((int)fVar12 + 0x94);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(uint *)(iVar6 + 0xc) < 2) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar6 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Behaviour__set_enabled(*(int *)(iVar6 + 0x14),1,0);
          *(undefined4 *)((int)fVar12 + 0x108) = fStack_1c;
          thunk_FUN_00a42ab8((undefined4 *)((int)fVar12 + 0x108));
          return;
        }
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar7 + 0x10);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c2cfe0 + 0xc2cedc) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c2cef0 + _UNK_00c2cfe4));
          return;
        }
        iVar7 = *(int *)(iVar6 + 0x8c);
        *(undefined1 *)(iVar6 + 0x98) = 0;
        *(undefined4 *)(iVar6 + 0x9c) = 0;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44(0,0);
          return;
        }
        if (*(uint *)(iVar7 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar15 = *(int **)(iVar7 + 0x14);
        if (piVar15 == (int *)0x0) {
          thunk_FUN_00a84e44(*(uint *)(iVar7 + 0xc),0);
          return;
        }
        puVar2 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44);
        (**(code **)(*piVar15 + 0x2b0))(piVar15,*puVar2,*(undefined4 *)(*piVar15 + 0x2b4));
        iVar7 = *(int *)(iVar6 + 0x90);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar7 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar15 = *(int **)(iVar7 + 0x14);
        if (piVar15 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        (**(code **)(*piVar15 + 0x2b0))(piVar15,*puVar2,*(undefined4 *)(*piVar15 + 0x2b4));
        iVar6 = *(int *)(iVar6 + 0x94);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar6 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar6 = *(int *)(iVar6 + 0x14);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
          return;
        }
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar7 = *(int *)(iVar6 + 8);
        if (iVar7 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar6,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
          *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar7,0);
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833c4 + 0xc82e74),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 0;
LAB_00c82e8c:
      iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___suitUpCompleted_53_10(param_1,uVar9);
    }
    goto code_r0x026732b0;
  }
  if (uVar5 < 0xdb02f0f7) {
    if (uVar5 < 0xb9e444ea) {
      if (uVar5 == 0xb7d0b725) {
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83408 + 0xc82e48),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___drugTest_53_1(param_1);
        goto code_r0x026732b0;
      }
      if (uVar5 != 0xb9bacc96) {
        if (uVar5 != 0xb9e444e9) {
          return;
        }
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c83384 + 0xc8262c),0);
        if (iVar6 == 0) {
          return;
        }
        iVar6 = **(int **)(**(int **)(_UNK_00c83388 + 0xc82648) + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(iVar6 + 0x10) = 0;
        iVar6 = il2cpp_Fuser__get_Current();
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        piVar15 = *(int **)(_UNK_00c8338c + 0xc82688);
        *(undefined1 *)(iVar6 + 0x17) = 1;
        iVar6 = **(int **)(*piVar15 + 0x5c);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar5 = 0;
        uVar9 = il2cpp_CutsceneManager__CreateMiscs
                          (iVar6,**(undefined4 **)(_UNK_00c83390 + 0xc826b4),0);
        *(undefined4 *)(param_1 + 0x7c) = uVar9;
        thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x7c),uVar9);
        iVar6 = *(int *)(param_1 + 0x60);
        while( true ) {
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) break;
          if (*(uint *)(iVar6 + 0xc) <= uVar5) {
            thunk_FUN_00a84e94();
          }
          iVar7 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
          uVar5 = uVar5 + 1;
        }
        uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___reptileFight1_53_3(param_1);
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
        iVar6 = *(int *)(param_1 + 0x54);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
          return;
        }
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar7 = *(int *)(iVar6 + 8);
        if (iVar7 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar6,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
          *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar7,1);
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c83418 + 0xc82c0c),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar6 + 0x16) = 0;
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar6 + 0x17) = 0;
      il2cpp_StoryProgress__SetTraversalChallenge(param_1,1);
      iVar6 = **(int **)(**(int **)(_UNK_00c8341c + 0xc82c74) + 0x5c);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_CutsceneManager__CreateAndFadeToCutscene
                (iVar6,**(undefined4 **)(_UNK_00c83420 + 0xc82c9c),1,0);
      *(undefined4 *)(param_1 + 0x18) = 0x13;
      il2cpp_StoryProgress__SaveProgress(param_1);
    }
    else {
      if (uVar5 == 0xc4dac8fd) {
        iVar6 = il2cpp_System_String__op_Equality
                          (uVar9,**(undefined4 **)(_UNK_00c833c0 + 0xc83028),0);
        if (iVar6 == 0) {
          return;
        }
        uVar9 = 0;
        goto LAB_00c830a0;
      }
      if (uVar5 != 0xc84934e3) {
        if ((uVar5 != 0xdb02f0f6) ||
           (iVar6 = il2cpp_System_String__op_Equality
                              (uVar9,**(undefined4 **)(_UNK_00c83394 + 0xc828d4),0), iVar6 == 0)) {
          return;
        }
        uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                          (param_1,**(undefined4 **)(_UNK_00c83398 + 0xc828f0));
        il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
        uVar9 = 9;
        goto LAB_00c82edc;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833b0 + 0xc82da4),0)
      ;
      if (iVar6 == 0) {
        return;
      }
    }
    iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___halluscinationEnd_53_0(param_1);
code_r0x026732b0:
    if (iVar6 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_026732ec + _UNK_02673360),0,0);
      return;
    }
    iVar7 = il2cpp_UnityEngine_MonoBehaviour__IsObjectMonoBehaviour();
    if (iVar7 == 0) {
      thunk_FUN_00aa1508(*(undefined4 *)(&UNK_02673320 + _UNK_0267336c));
      return;
    }
    if (*(char *)(_UNK_02673408 + 0x267338c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_026733a0 + _UNK_0267340c));
      return;
    }
    if (param_1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(param_1,0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02673410 + 0x26733d8);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02673414 + 0x26733e8);
      *(code **)(_UNK_02673418 + 0x26733f8) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02673404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar7,iVar6);
    return;
  }
  if (uVar5 < 0xe92d3812) {
    if (uVar5 == 0xdd02f41c) {
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833c8 + 0xc82ea4),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                        (param_1,**(undefined4 **)(_UNK_00c833cc + 0xc82ec0));
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      uVar9 = 7;
    }
    else if (uVar5 == 0xde02f5af) {
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833d0 + 0xc82d00),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___liveCompleted_53_9
                        (param_1,**(undefined4 **)(_UNK_00c833d4 + 0xc82d1c));
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      uVar9 = 8;
    }
    else {
      if (uVar5 != 0xe92d3811) {
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c8339c + 0xc8280c),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = il2cpp_StoryProgress___ReceiveSignal_g___thugsDefeated_53_6(param_1);
      il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar9,0);
      *(undefined4 *)(param_1 + 0x74) = 0x41200000;
      uVar9 = 0xb;
    }
LAB_00c82edc:
    *(undefined4 *)(param_1 + 0x18) = uVar9;
    pcVar13 = (char *)(_UNK_00c83de8 + 0xc83c14);
    if (*pcVar13 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83dec + 0xc83c28));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83df0 + 0xc83c34));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83df4 + 0xc83c40));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83df8 + 0xc83c4c));
      FUN_00a4122c(*(undefined4 *)(_UNK_00c83dfc + 0xc83c58));
      *pcVar13 = '\x01';
    }
    piVar15 = *(int **)(_UNK_00c83e00 + 0xc83c6c);
    iVar7 = *(int *)(param_1 + 0x18);
    iVar6 = *piVar15;
    if (*(int *)(iVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar6 = *piVar15;
    }
    iVar6 = il2cpp_UnityEngine_PlayerPrefs__GetInt(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),0);
    if (iVar7 != iVar6) {
      iVar6 = *piVar15;
      if (*(int *)(iVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
        iVar6 = *piVar15;
      }
      il2cpp_UnityEngine_PlayerPrefs__SetInt
                (*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4),*(undefined4 *)(param_1 + 0x18),0);
      if (*(int *)(**(int **)(_UNK_00c83e04 + 0xc83cd4) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar6 = il2cpp_UnityEngine_Application__get_isEditor(0);
      if (iVar6 == 0) {
        uVar9 = *(undefined4 *)(param_1 + 0x18);
        iVar6 = *piVar15;
        iVar7 = **(int **)(**(int **)(_UNK_00c83e08 + 0xc83d00) + 0x5c);
        if (*(int *)(iVar6 + 0x74) == 0) {
          thunk_FUN_00a98308();
          iVar6 = *piVar15;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 4);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_GameAnalyticsManager__StoryProgress_Finished(iVar7,uVar9,uVar4,0);
      }
    }
    piVar15 = *(int **)(_UNK_00c83e0c + 0xc83d58);
    iVar6 = *piVar15;
    if (*(int *)(iVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar6 = *piVar15;
    }
    uVar9 = **(undefined4 **)(iVar6 + 0x5c);
    if (*(int *)(**(int **)(_UNK_00c83e10 + 0xc83d78) + 0x74) == 0) {
      thunk_FUN_00a98308(**(int **)(_UNK_00c83e10 + 0xc83d78));
    }
    iVar6 = il2cpp_UnityEngine_Object__op_Inequality(uVar9,0,0);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = *piVar15;
    if (*(int *)(iVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar6 = *piVar15;
    }
    iVar6 = **(int **)(iVar6 + 0x5c);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined1 *)(iVar6 + 0x30) = 1;
    if (*(int *)(iVar6 + 0x2c) == 0) {
      thunk_FUN_00a84e44(1,0);
      return;
    }
    iVar7 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar6 + 0x2c),0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
    *(undefined4 *)(iVar6 + 0x34) = 0x40c00000;
    return;
  }
  if (uVar5 < 0xef288fca) {
    if (uVar5 != 0xedd617bf) {
      if (uVar5 != 0xef288fc9) {
        return;
      }
      iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833a0 + 0xc829c4),0)
      ;
      if (iVar6 == 0) {
        return;
      }
      uVar9 = 1;
      goto LAB_00c82e8c;
    }
    iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833bc + 0xc83088),0);
    if (iVar6 == 0) {
      return;
    }
    uVar9 = 1;
LAB_00c830a0:
    iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___combatCompleted_53_11(param_1,uVar9);
    goto code_r0x026732b0;
  }
  if (uVar5 == 0xf7eaa053) {
    iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833e0 + 0xc831b4),0);
    if (iVar6 == 0) {
      return;
    }
LAB_00c831c4:
    iVar6 = il2cpp_StoryProgress___ReceiveSignal_g___swingUpgraded_53_8(param_1);
    goto code_r0x026732b0;
  }
  if (uVar5 != 0xf832131e) {
    return;
  }
  iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833a4 + 0xc82b34),0);
  if (iVar6 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0xe;
  il2cpp_StoryProgress__SaveProgress(param_1);
  iVar6 = **(int **)(**(int **)(_UNK_00c833a8 + 0xc82b60) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = **(undefined4 **)(_UNK_00c833ac + 0xc82b88);
  if (*(char *)(_UNK_00bfe8a4 + 0xbfe734) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_00bfe748 + _UNK_00bfe8a8));
    return;
  }
  if (*(int *)(iVar6 + 0x30) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  uVar4 = il2cpp_CutsceneList__FindByName(*(int *)(iVar6 + 0x30),uVar9,0,0);
  piVar15 = *(int **)(_UNK_00bfe8bc + 0xbfe7ac);
  if (*(int *)(*piVar15 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar7 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar7 == 0) {
    if (*(int *)(*piVar15 + 0x74) == 0) {
      thunk_FUN_00a98308();
      return;
    }
    iVar6 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar4,**(undefined4 **)(_UNK_00bfe8cc + 0xbfe84c));
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,0,0);
    if (*(char *)(_UNK_00bfea0c + 0xbfe8ec) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_00bfe900 + _UNK_00bfea10));
      return;
    }
    thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bfea14 + 0xbfe914),iVar6,0);
    return;
  }
  uVar9 = il2cpp_System_String__Concat
                    (**(undefined4 **)(_UNK_00bfe8c4 + 0xbfe7f4),uVar9,
                     **(undefined4 **)(_UNK_00bfe8c0 + 0xbfe7e8),0);
  if (*(int *)(**(int **)(_UNK_00bfe8c8 + 0xbfe808) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  fStack_1c = (float)uStack_14;
  fStack_20 = fStack_18;
  if (*(char *)(_UNK_02627b78 + 0x2627a64) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627a78 + _UNK_02627b7c));
    return;
  }
  if (*(int *)(**(int **)(_UNK_02627b84 + 0x2627a98) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02627b88 + 0x2627ab4) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02627ac8 + _UNK_02627b8c));
    return;
  }
  iVar7 = **(int **)(_UNK_02627b84 + 0x2627a98);
  iVar8 = *(int *)(iVar7 + 0x74);
  if (iVar8 == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar7 = *(int *)(iVar7 + 0x5c);
  piVar15 = *(int **)(iVar7 + 4);
  if (piVar15 == (int *)0x0) {
    thunk_FUN_00a84e44(iVar7,iVar8,0);
    return;
  }
  iVar7 = *piVar15;
  uVar5 = (uint)*(ushort *)(iVar7 + 0xb6);
  if (uVar5 == 0) goto LAB_02627b38;
  piVar11 = (int *)(*(int *)(iVar7 + 0x58) + 4);
  goto LAB_02627b20;
LAB_00c82dc0:
  uVar5 = 0;
  iVar6 = il2cpp_System_String__op_Equality(uVar9,**(undefined4 **)(_UNK_00c833f8 + 0xc82dd4),0);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x60);
  while( true ) {
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar5) break;
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar6 + 0x10 + uVar5 * 4);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
    uVar5 = uVar5 + 1;
  }
  iVar6 = **(int **)(**(int **)(_UNK_00c833fc + 0xc831e4) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar15 = *(int **)(_UNK_00c83400 + 0xc83208);
  *(undefined1 *)(iVar6 + 0x10) = 1;
  iVar6 = **(int **)(*piVar15 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_CutsceneManager__CreateAndFadeToCutscene
            (iVar6,**(undefined4 **)(_UNK_00c83404 + 0xc83234),1,0);
  param_2 = 1;
  goto code_r0x00c83e14;
  while( true ) {
    uVar5 = uVar5 - 1;
    piVar11 = piVar11 + 2;
    if (uVar5 == 0) break;
LAB_02627b20:
    if (piVar11[-1] == **(int **)(_UNK_02627b90 + 0x2627b0c)) {
      puVar2 = (undefined4 *)(iVar7 + *piVar11 * 8 + 0xe0);
      goto LAB_02627b54;
    }
  }
LAB_02627b38:
  puVar2 = (undefined4 *)FUN_00a7b0a8(piVar15,**(int **)(_UNK_02627b90 + 0x2627b0c),4);
LAB_02627b54:
  (*(code *)*puVar2)(piVar15,0,uVar9,iVar6);
  return;
}


