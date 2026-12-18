// FuserSwing::UpdateSwing
// ELF VA: 0xbcb704  (Ghidra address 0xbdb704, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__UpdateSwing
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               float param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  float fVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fVar13;
  bool bVar14;
  bool bVar15;
  char *pcVar16;
  int iVar17;
  byte bVar18;
  undefined1 uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  float fStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  float fStack_60;
  
  pcVar16 = (char *)(_UNK_00bdc678 + 0xbdb730);
  if (*pcVar16 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc67c + 0xbdb744));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc680 + 0xbdb750));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc684 + 0xbdb75c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc688 + 0xbdb768));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc68c + 0xbdb774));
    *pcVar16 = '\x01';
  }
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a8 = 0;
  uStack_98 = 0;
  fStack_90 = 0.0;
  fStack_ac = 0.0;
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined1 *)(iVar7 + 0x30) = 0;
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar18 = 0;
  *(float *)(param_1 + 0xbc) = _UNK_00bdbb08 + *(float *)(iVar7 + 0x38) * _UNK_00bdbb04;
  if ((param_2 != 0) &&
     (fVar8 = (float)il2cpp_UnityEngine_Time__get_time(0), *(float *)(param_1 + 200) < fVar8)) {
    bVar18 = 0;
    fVar8 = (float)il2cpp_UnityEngine_Time__get_time(0);
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(float *)(iVar7 + 0x78) < fVar8) {
      bVar18 = 1;
    }
  }
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar14 = true;
  if (*(int *)(iVar7 + 0x10) != 2) {
    iVar7 = il2cpp_Fuser__get_Current(0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar14 = *(int *)(iVar7 + 0x10) == 0x40;
  }
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar1 = *(byte *)(iVar7 + 0x32);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar2 = *(byte *)(iVar7 + 0x4d);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar3 = *(byte *)(iVar7 + 0x27);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar4 = *(byte *)(iVar7 + 0x40);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar5 = *(byte *)(iVar7 + 0x42);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  bVar6 = *(byte *)(iVar7 + 0x31);
  iVar7 = il2cpp_Fuser__get_Current(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar7 + 0x24) == '\0') {
    bVar15 = true;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x30);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    bVar15 = *(float *)(iVar7 + 0x58) <= 3.0;
  }
  iVar7 = il2cpp_Fuser__get_Current(0);
  if ((bVar14 & bVar18 & ~(bVar2 | bVar1 | bVar3 | bVar4 | bVar5 | bVar6) & bVar15) == 0) {
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar7 + 0x10) == 0x40) {
      iVar7 = il2cpp_Fuser__get_Current(0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar17 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(iVar7 + 0x10) = 2;
      if (iVar17 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar17 + 0x18);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine__StopAndCreateFake(iVar7,0);
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x10);
      uVar20 = il2cpp_FuserSwing__SwingEnd(param_1,*(undefined1 *)(param_1 + 0xcd));
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__Play(iVar7,uVar20,1,0,0);
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x30);
      il2cpp_FuserSwing__FinalForce(&uStack_68,param_1);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar7 + 0x40) = fStack_60;
      *(undefined8 *)(iVar7 + 0x38) = uStack_68;
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar17 = il2cpp_Fuser__get_Current(0);
      if (iVar17 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined1 *)(iVar7 + 0x5c) = 1;
      *(undefined1 *)(iVar17 + 0x28) = 1;
      *(undefined1 *)(param_1 + 0xcc) = 0;
    }
  }
  else {
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar17 = *(int *)(iVar7 + 0x10);
    iVar7 = il2cpp_Fuser__get_Current(0);
    if (iVar17 == 0x40) {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar17 = _UNK_00bdc6ac;
      *(undefined1 *)(iVar7 + 0x30) = 1;
      if (*(char *)(iVar17 + 0xbdba24) == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bdc6b0 + 0xbdba38));
        *(char *)(iVar17 + 0xbdba24) = '\x01';
      }
      puVar9 = *(undefined8 **)(**(int **)(_UNK_00bdc6b4 + 0xbdba48) + 0x5c);
      pcVar16 = (char *)(_UNK_00bdc6b8 + 0xbdba58);
      uStack_98 = *puVar9;
      fStack_90 = *(float *)(puVar9 + 1);
      if (*pcVar16 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00bdc6bc + 0xbdba7c));
        *pcVar16 = '\x01';
      }
      iVar7 = *(int *)(param_1 + 0x10);
      puVar10 = *(undefined4 **)(**(int **)(_UNK_00bdc6c0 + 0xbdba90) + 0x5c);
      uStack_a8 = *puVar10;
      uStack_a4 = puVar10[1];
      uStack_a0 = puVar10[2];
      uStack_9c = puVar10[3];
      fStack_ac = 0.0;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = il2cpp_UnityEngine_Animator__GetBool
                        (iVar7,**(undefined4 **)(_UNK_00bdc6c4 + 0xbdbadc),0);
      iVar17 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        puVar10 = (undefined4 *)(iVar17 + 0x8c);
      }
      else {
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        puVar10 = (undefined4 *)(iVar17 + 0x88);
      }
      fVar8 = _UNK_00bdbf98;
      iVar7 = *(int *)(param_1 + 0x10);
      uVar20 = *puVar10;
      bVar14 = param_6 < 0.0;
      if (1.0 < param_6) {
        param_6 = 1.0;
      }
      if (bVar14) {
        param_6 = _UNK_00bdbf98;
      }
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar10 = *(undefined4 **)(_UNK_00bdc6c8 + 0xbdc00c);
      uVar12 = il2cpp_UnityEngine_Animator__GetFloat(iVar7,*puVar10,0);
      il2cpp_FuserSwing__SwingMechanism
                (param_1,uVar20,&uStack_98,&uStack_a8,&fStack_ac,param_3,param_4,param_5,param_6,
                 uVar12,*(undefined4 *)(param_1 + 0xbc));
      fVar21 = fStack_ac;
      fVar22 = *(float *)(param_1 + 0xc0);
      *(float *)(param_1 + 0x80) = fStack_ac;
      fVar13 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar23 = *(float *)(param_1 + 0xb8);
      fVar13 = fVar13 * 0.25;
      bVar14 = fVar13 < 0.0;
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      if (bVar14) {
        fVar13 = fVar8;
      }
      *(float *)(param_1 + 0xc0) = fVar22 + (1.0 - fVar22) * fVar13;
      fVar13 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      iVar7 = *(int *)(param_1 + 0x10);
      fVar13 = fVar13 * 5.0;
      bVar14 = fVar13 < 0.0;
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      if (bVar14) {
        fVar13 = fVar8;
      }
      *(float *)(param_1 + 0xb8) = fVar23 + (1.0 - fVar23) * fVar13;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar23 = *(float *)(iVar7 + 0x58);
      fVar22 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar13 = *(float *)(param_1 + 0xc0);
      bVar14 = fVar13 < 0.0;
      fVar23 = fVar23 * fVar22;
      iVar7 = *(int *)(param_1 + 0x10);
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      if (bVar14) {
        fVar13 = fVar8;
      }
      fVar23 = fVar23 + (uStack_98._4_4_ - fVar23) * fVar13;
      fVar22 = fVar8 + fStack_90 * fVar13;
      fVar13 = fVar8 + (float)uStack_98 * fVar13;
      uStack_98 = CONCAT44(fVar23,fVar13);
      fStack_90 = fVar22;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x14);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_CharacterController__Move(iVar7,fVar13,fVar23,fVar22,0);
      iVar7 = *(int *)(param_1 + 0x14);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_rotation(&uStack_68,iVar7,0);
      fVar22 = *(float *)(param_1 + 0xc0);
      fVar13 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      uStack_78 = uStack_a8;
      uStack_74 = uStack_a4;
      uStack_70 = uStack_a0;
      uStack_6c = uStack_9c;
      il2cpp_UnityEngine_Quaternion__Internal_Slerp
                (&uStack_88,&uStack_68,&uStack_78,fVar22 * 7.0 * fVar13,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__set_rotation(iVar7,uStack_88,uStack_84,uStack_80,uStack_7c,0);
      fVar21 = fVar21 * 0.5;
      fVar13 = *(float *)(param_1 + 0xc4);
      if (*(float *)(param_1 + 0xc4) < -1.0) {
        *(float *)(param_1 + 0xc4) = fVar21;
        fVar13 = fVar21;
      }
      fVar21 = (float)il2cpp_Utilities__ReverseLerp(fVar13,0x3f0ccccd,fVar21,0);
      iVar7 = *(int *)(param_1 + 0x10);
      fStack_ac = fVar21;
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar17 = *(int *)(param_1 + 0x20);
      iVar7 = *(int *)(iVar7 + 0x10);
      if (iVar17 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar20 = il2cpp_UnityEngine_AnimationCurve__Evaluate(iVar17,fVar21,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetFloat(iVar7,*puVar10,uVar20,0);
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar7 = *(int *)(iVar7 + 0x18);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_WebLine__SetWebTightFX(iVar7,fVar21,0);
      if (_UNK_00bdc668 < fVar21) {
        iVar7 = *(int *)(param_1 + 0x10);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar17 = *(int *)(param_1 + 8);
        iVar7 = *(int *)(iVar7 + 0x18);
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar17,0);
        iVar17 = *(int *)(param_1 + 0x10);
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar17 = *(int *)(iVar17 + 0x10);
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar20 = il2cpp_UnityEngine_Animator__GetBool
                           (iVar17,**(undefined4 **)(_UNK_00bdc6cc + 0xbdc384),0);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_WebLine__StartGrapple(iVar7,(float)uStack_68,uStack_68._4_4_,fStack_60,uVar20,1,0);
      }
      iVar7 = *(int *)(param_1 + 0xd0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      *(float *)(iVar7 + 0x18) = fVar21 / 1.5;
      iVar7 = il2cpp_Fuser__get_Current(0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar13 = *(float *)(iVar7 + 0x34) / 3.0;
      bVar14 = fVar13 < 0.0;
      if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      if (bVar14) {
        fVar13 = fVar8;
      }
      if (fVar13 < 0.0) {
        fVar13 = fVar8;
      }
      if (_UNK_00bdc670 + fVar13 * _UNK_00bdc66c < fVar21) {
        fVar8 = (float)il2cpp_UnityEngine_Time__get_time(0);
        iVar7 = *(int *)(param_1 + 0xd0);
        *(float *)(param_1 + 200) = fVar8 + _UNK_00bdc674;
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        *(undefined1 *)(param_1 + 0xcd) = 1;
        *(undefined4 *)(iVar7 + 0x18) = 0x3f800000;
      }
      iVar7 = il2cpp_Fuser__get_Current(0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if ((*(char *)(iVar7 + 0x21) != '\0') && (*(float *)(param_1 + 0x34) <= _UNK_00bdc664)) {
        iVar7 = il2cpp_Fuser__get_Current(0);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar17 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(iVar7 + 0x10) = 1;
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar17 + 0x18);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_WebLine__StopAndCreateFake(iVar7,0);
        iVar7 = *(int *)(param_1 + 0x10);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar7 + 0x10);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Animator__Play(iVar7,**(undefined4 **)(_UNK_00bdc6d0 + 0xbdc524),0);
      }
      iVar7 = il2cpp_Fuser__get_Current(0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar7 + 0x20) != '\0') {
        iVar7 = il2cpp_Fuser__get_Current(0);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar17 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(iVar7 + 0x10) = 1;
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar17 + 0x18);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_WebLine__StopAndCreateFake(iVar7,0);
      }
      iVar7 = *(int *)(param_1 + 0x44);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar7 + 0x1d) != '\0') {
        iVar7 = *(int *)(param_1 + 0x44);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar19 = 0;
        if (*(float *)(iVar7 + 0x20) < fVar21) {
          iVar7 = *(int *)(param_1 + 0x44);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar19 = 0;
          if (fVar21 < *(float *)(iVar7 + 0x24)) {
            uVar19 = 1;
          }
        }
        iVar7 = *(int *)(param_1 + 0x10);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar7 + 0x34);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar17 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(iVar7 + 0x14) = uVar19;
        if (iVar17 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar17 + 0x18);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_WebLine__SetMirror(iVar7,uVar19,0);
      }
    }
    else {
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar7 + 0x21) == '\0') {
        iVar7 = *(int *)(param_1 + 0x10);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar7 = *(int *)(iVar7 + 0x54);
        uVar20 = *(undefined4 *)(param_1 + 0x14);
        if (iVar7 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar8 = *(float *)(iVar7 + 0x20) + _UNK_00bdbf94;
        if (1.0 < fVar8) {
          fVar8 = _UNK_00bdbf98;
        }
        *(float *)(iVar7 + 0x20) = fVar8;
        il2cpp_FuserGrapplePoint__WebAttachPoint(&uStack_68,iVar7,uVar20,fVar8,0);
        fVar8 = (float)uStack_68;
        pcVar16 = (char *)(_UNK_00bdc690 + 0xbdbcd4);
        fVar21 = uStack_68._4_4_;
        if (*pcVar16 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00bdc694 + 0xbdbcf0));
          *pcVar16 = '\x01';
        }
        pfVar11 = *(float **)(**(int **)(_UNK_00bdc698 + 0xbdbd08) + 0x5c);
        if (_UNK_00bdbf9c <=
            (fVar21 - pfVar11[1]) * (fVar21 - pfVar11[1]) + (fVar8 - *pfVar11) * (fVar8 - *pfVar11)
            + (fStack_60 - pfVar11[2]) * (fStack_60 - pfVar11[2])) {
          iVar7 = *(int *)(param_1 + 0x14);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__InverseTransformPoint
                    (&uStack_68,iVar7,fVar8,fVar21,fStack_60,0);
          uVar20 = il2cpp_FuserSwing__PickRandomStyle(param_1);
          iVar7 = *(int *)(param_1 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__Play(iVar7,uVar20,0);
          iVar7 = *(int *)(param_1 + 0x44);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(iVar7 + 0x1c) != '\0') {
            iVar7 = *(int *)(param_1 + 0x10);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar7 = *(int *)(iVar7 + 0x10);
            if (iVar7 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_Animator__Play
                      (iVar7,**(undefined4 **)(_UNK_00bdc69c + 0xbdbe08),7,0,0);
          }
          iVar7 = *(int *)(param_1 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar17 = *(int *)(param_1 + 0x44);
          iVar7 = *(int *)(iVar7 + 0x34);
          if (iVar17 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar20 = *(undefined4 *)(iVar17 + 0x18);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          puVar10 = (undefined4 *)(iVar7 + 0x10);
          *puVar10 = uVar20;
          thunk_FUN_00a42ab8(puVar10,uVar20);
          iVar7 = *(int *)(param_1 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__SetFloat
                    (iVar7,**(undefined4 **)(_UNK_00bdc6a0 + 0xbdbe90),0,0);
          iVar7 = *(int *)(param_1 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__SetBool
                    (iVar7,**(undefined4 **)(_UNK_00bdc6a4 + 0xbdbed4),0.0 < (float)uStack_68,0);
          iVar7 = *(int *)(param_1 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__SetBool
                    (iVar7,**(undefined4 **)(_UNK_00bdc6a8 + 0xbdbf1c),0.0 < (float)uStack_68,0);
          iVar7 = il2cpp_Fuser__get_Current(0);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar20 = *(undefined4 *)(param_1 + 0x14);
          *(undefined2 *)(param_1 + 0xcc) = 1;
          *(undefined4 *)(iVar7 + 0x10) = 0x40;
          il2cpp_FuserSwing__StartSwingMechanism(param_1,uVar20,fVar8,fVar21,fStack_60);
          il2cpp_FuserSwing__ResetSearchForWebAttach(param_1);
          iVar7 = il2cpp_Fuser__get_Current(0);
          if (iVar7 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar7 + 0x46) = 0;
        }
      }
    }
  }
  return;
}


