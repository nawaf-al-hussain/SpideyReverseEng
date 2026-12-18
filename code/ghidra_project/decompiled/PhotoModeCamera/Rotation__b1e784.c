// PhotoModeCamera::Rotation
// ELF VA: 0xb1e784  (Ghidra address 0xb2e784, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__Rotation(int param_1)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  float *pfVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined1 auStack_1d0 [72];
  undefined1 auStack_188 [72];
  undefined1 auStack_140 [72];
  undefined1 auStack_f8 [72];
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  pcVar9 = (char *)(_UNK_00b2eff4 + 0xb2e7a4);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2eff8 + 0xb2e7b8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2effc + 0xb2e7c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f000 + 0xb2e7d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f004 + 0xb2e7dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f008 + 0xb2e7e8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f00c + 0xb2e7f4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f010 + 0xb2e800));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f014 + 0xb2e80c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f018 + 0xb2e818));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f01c + 0xb2e824));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f020 + 0xb2e830));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f024 + 0xb2e83c));
    *pcVar9 = '\x01';
  }
  FUN_00b0638c(auStack_f8,0x44);
  FUN_00b0638c(auStack_140,0x44);
  FUN_00b0638c(auStack_188,0x44);
  FUN_00b0638c(auStack_1d0,0x44);
  pcVar9 = (char *)(_UNK_00b2f028 + 0xb2e880);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2f02c + 0xb2e894));
    *pcVar9 = '\x01';
  }
  pfVar8 = *(float **)(**(int **)(_UNK_00b2f030 + 0xb2e8a8) + 0x5c);
  fVar18 = *pfVar8;
  fVar19 = pfVar8[1];
  if (*(int *)(**(int **)(_UNK_00b2f034 + 0xb2e8b4) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar4 = il2cpp_UnityEngine_Application__get_isMobilePlatform(0);
  if (iVar4 == 0) {
    iVar4 = il2cpp_UnityEngine_Input__GetMouseButtonDown(0,0);
    if ((iVar4 != 0) || (iVar4 = il2cpp_UnityEngine_Input__GetMouseButtonDown(1,0), iVar4 != 0)) {
      if (*(int *)(**(int **)(_UNK_00b2f074 + 0xb2ec70) + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      iVar4 = il2cpp_PhotoModeCamera__IsOverUI(0xffffffff);
      *(byte *)(param_1 + 399) = (byte)iVar4 ^ 1;
      if ((*(char *)(param_1 + 0x18e) != '\0') && (iVar4 == 0)) {
        il2cpp_PhotoModeCamera__SetControlsVisible(param_1,1);
        *(undefined1 *)(param_1 + 399) = 0;
      }
    }
    iVar4 = il2cpp_UnityEngine_Input__GetMouseButton(0,0);
    if ((iVar4 == 0) && (iVar4 = il2cpp_UnityEngine_Input__GetMouseButton(1,0), iVar4 == 0)) {
      *(undefined1 *)(param_1 + 399) = 0;
    }
    if (*(char *)(param_1 + 399) != '\0') {
      fVar18 = (float)il2cpp_UnityEngine_Input__GetAxis
                                (**(undefined4 **)(_UNK_00b2f078 + 0xb2ed00),0);
      fVar19 = (float)il2cpp_UnityEngine_Input__GetAxis
                                (**(undefined4 **)(_UNK_00b2f07c + 0xb2ed18),0);
      fVar19 = fVar19 * *(float *)(param_1 + 0x24);
      fVar18 = fVar18 * *(float *)(param_1 + 0x24);
    }
  }
  else {
    iVar4 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b2f038 + 0xb2e8ec));
    il2cpp_System_Collections_Generic_List_Touch____ctor
              (iVar4,**(undefined4 **)(_UNK_00b2f03c + 0xb2e900));
    iVar10 = 0;
    iVar5 = il2cpp_UnityEngine_Input__get_touchCount(0);
    if (0 < iVar5) {
      piVar13 = *(int **)(_UNK_00b2f040 + 0xb2e934);
      do {
        il2cpp_UnityEngine_Input__GetTouch(&fStack_b0,iVar10,0);
        memcpy(auStack_f8,&fStack_b0,0x44);
        iVar5 = il2cpp_UnityEngine_Touch__get_phase(auStack_f8,0);
        if (iVar5 == 0) {
          uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
          if (*(int *)(*piVar13 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar5 = il2cpp_PhotoModeCamera__IsOverUI(uVar6);
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_1 + 0x194);
            uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_System_Collections_Generic_HashSet_int___Add
                      (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f044 + 0xb2e9c8));
          }
        }
        iVar5 = il2cpp_UnityEngine_Touch__get_phase(auStack_f8,0);
        if ((iVar5 == 3) || (iVar5 = il2cpp_UnityEngine_Touch__get_phase(auStack_f8,0), iVar5 == 4))
        {
          if (*(char *)(param_1 + 0x18e) != '\0') {
            iVar5 = *(int *)(param_1 + 0x194);
            uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar5 = il2cpp_System_Collections_Generic_HashSet_int___Contains
                              (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f048 + 0xb2ea34));
            if ((iVar5 != 0) &&
               (il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_b0,auStack_f8,0),
               fStack_ac * fStack_ac + fStack_b0 * fStack_b0 < 4.0)) {
              il2cpp_PhotoModeCamera__SetControlsVisible(param_1,1);
            }
          }
          iVar5 = *(int *)(param_1 + 0x194);
          uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_System_Collections_Generic_HashSet_int___Remove
                    (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f04c + 0xb2eaac));
        }
        else {
          iVar5 = *(int *)(param_1 + 0x194);
          uVar6 = il2cpp_UnityEngine_Touch__get_fingerId(auStack_f8,0);
          if (iVar5 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar5 = il2cpp_System_Collections_Generic_HashSet_int___Contains
                            (iVar5,uVar6,**(undefined4 **)(_UNK_00b2f050 + 0xb2eafc));
          if (iVar5 != 0) {
            memcpy(&fStack_218,auStack_f8,0x44);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            memcpy(&fStack_b0,&fStack_218,0x44);
            iVar5 = *(int *)(iVar4 + 8);
            uVar12 = *(uint *)(iVar4 + 0xc);
            piVar13 = *(int **)(_UNK_00b2f054 + 0xb2eb5c);
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
            iVar14 = *piVar13;
            if (iVar5 == 0) {
              thunk_FUN_00a84e44();
            }
            if (uVar12 < *(uint *)(iVar5 + 0xc)) {
              *(uint *)(iVar4 + 0xc) = uVar12 + 1;
              memcpy((void *)(iVar5 + uVar12 * 0x44 + 0x10),&fStack_b0,0x44);
            }
            else {
              il2cpp_System_Collections_Generic_List_Touch___AddWithResize
                        (iVar4,fStack_b0,fStack_ac,uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98
                         ,uStack_94,uStack_90,uStack_8c,uStack_88,uStack_84,uStack_80,uStack_7c,
                         uStack_78,uStack_74,uStack_70,
                         *(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x60) + 0x38));
            }
            piVar13 = *(int **)(_UNK_00b2f058 + 0xb2ec3c);
          }
        }
        iVar10 = iVar10 + 1;
        iVar5 = il2cpp_UnityEngine_Input__get_touchCount(0);
      } while (iVar10 < iVar5);
    }
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar4 + 0xc) == 1) {
      il2cpp_System_Collections_Generic_List_Touch___get_Item
                (&fStack_b0,iVar4,0,**(undefined4 **)(_UNK_00b2f05c + 0xb2ed64));
      memcpy(auStack_140,&fStack_b0,0x44);
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_218,auStack_140,0);
      fVar18 = fStack_218 * *(float *)(param_1 + 0x28);
      fVar19 = fStack_214 * *(float *)(param_1 + 0x28);
    }
    else if (1 < *(int *)(iVar4 + 0xc)) {
      puVar11 = *(undefined4 **)(_UNK_00b2f060 + 0xb2edcc);
      il2cpp_System_Collections_Generic_List_Touch___get_Item(&fStack_b0,iVar4,0,*puVar11);
      memcpy(auStack_188,&fStack_b0,0x44);
      il2cpp_System_Collections_Generic_List_Touch___get_Item(&fStack_218,iVar4,1,*puVar11);
      memcpy(auStack_1d0,&fStack_218,0x44);
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_188,0);
      fVar2 = fStack_21c;
      fVar16 = fStack_220;
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_1d0,0);
      fVar3 = fStack_21c;
      fVar17 = fStack_220;
      pcVar9 = (char *)(_UNK_00b2f064 + 0xb2ee4c);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f068 + 0xb2ee64));
        *pcVar9 = '\x01';
      }
      piVar13 = *(int **)(_UNK_00b2f06c + 0xb2ee74);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_188,0);
      uVar20 = CONCAT44(fStack_21c,fStack_220);
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_220,auStack_188,0);
      uVar22 = CONCAT44(fStack_21c,fStack_220);
      il2cpp_UnityEngine_Touch__get_position(&fStack_220,auStack_1d0,0);
      uVar1 = CONCAT44(fStack_21c,fStack_220);
      il2cpp_UnityEngine_Touch__get_deltaPosition(&fStack_220,auStack_1d0,0);
      if (*pcVar9 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b2f070 + 0xb2ef04));
        *pcVar9 = '\x01';
      }
      uVar22 = FloatVectorSub(uVar20,uVar22,2,0x20);
      uVar20 = FloatVectorSub(uVar1,CONCAT44(fStack_21c,fStack_220),2,0x20);
      if (*(int *)(*piVar13 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      uVar20 = FloatVectorSub(uVar22,uVar20,2,0x20);
      fVar21 = *(float *)(param_1 + 0x13c);
      uVar20 = FloatVectorMult(uVar20,uVar20,2,0x20);
      fVar7 = (float)il2cpp_UnityEngine_Screen__get_dpi(0);
      fVar15 = _UNK_00b2efec;
      if (_UNK_00b2efec < fVar7) {
        fVar15 = fVar7;
      }
      fVar21 = fVar21 + ((SQRT((fVar2 - fVar3) * (fVar2 - fVar3) +
                               (fVar16 - fVar17) * (fVar16 - fVar17)) -
                         SQRT((float)uVar20 + (float)((ulonglong)uVar20 >> 0x20))) / fVar15) * -20.0
      ;
      fVar16 = fVar21;
      if (*(float *)(param_1 + 0x40) < fVar21) {
        fVar16 = *(float *)(param_1 + 0x40);
      }
      if (fVar21 < *(float *)(param_1 + 0x3c)) {
        fVar16 = *(float *)(param_1 + 0x3c);
      }
      *(float *)(param_1 + 0x13c) = fVar16;
      il2cpp_PhotoModeCamera__SyncSliders(param_1);
    }
  }
  fVar16 = *(float *)(param_1 + 0x13c) / _UNK_00b2eff0;
  fVar17 = *(float *)(param_1 + 0x134) - fVar19 * fVar16;
  fVar19 = *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x130) = *(float *)(param_1 + 0x130) + fVar18 * fVar16;
  fVar18 = fVar17;
  if (fVar19 < fVar17) {
    fVar18 = fVar19;
  }
  if (fVar17 < -fVar19) {
    fVar18 = -fVar19;
  }
  *(float *)(param_1 + 0x134) = fVar18;
  return;
}


