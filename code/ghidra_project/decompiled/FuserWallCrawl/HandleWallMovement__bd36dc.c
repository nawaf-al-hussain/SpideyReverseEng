// FuserWallCrawl::HandleWallMovement
// ELF VA: 0xbd36dc  (Ghidra address 0xbe36dc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserWallCrawl__HandleWallMovement
               (int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,undefined4 param_9,float param_10,int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  bool bVar12;
  int extraout_s0;
  int extraout_s1;
  int extraout_s2;
  int extraout_s3;
  int extraout_s4;
  int extraout_s5;
  int extraout_s6;
  int extraout_s7;
  undefined4 extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s11;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  undefined4 extraout_s14;
  undefined4 extraout_s15;
  float fVar13;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  pcVar6 = (char *)(iRam00be3bf8 + 0xbe3704);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3bfc + 0xbe371c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3c00 + 0xbe3728));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3c04 + 0xbe3734));
    *pcVar6 = '\x01';
  }
  fVar1 = _UNK_00be37d4;
  fVar13 = 0.5;
  if (param_2 < -5.0 && param_3 < -5.0) {
    iVar7 = *(int *)(param_1 + 0xc);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_eulerAngles(&uStack_78,iVar7,0);
    param_10 = (float)uStack_70;
    fVar13 = fVar1;
  }
  else {
  }
  if (param_11 == 0) {
    fVar4 = param_2;
  }
  else {
    param_10 = fVar1;
    fVar4 = fVar1;
    fVar13 = fVar1;
    if (*(char *)(param_1 + 0x59) == '\0') {
      fVar13 = 1.0;
      fVar4 = param_2;
    }
  }
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_CharacterController__Move
            (iVar7,fVar2 * param_4,fVar2 * param_5,fVar2 * param_6,0);
  uStack_88 = CONCAT44(param_8 * fRam00be3bf0,param_7 * fRam00be3bf0);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_10 * fRam00be3bf0);
  il2cpp_UnityEngine_Quaternion__Internal_FromEulerRad(&uStack_78,&uStack_88,0);
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_rotation(&uStack_78,iVar7,0);
  fVar2 = *(float *)(param_1 + 0x1c);
  if (param_11 != 0) {
    fVar2 = *(float *)(param_1 + 0x1c) * fRam00be3bf4;
  }
  fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  uStack_88 = uStack_78;
  uStack_80 = uStack_70;
  il2cpp_UnityEngine_Quaternion__Internal_Lerp(&uStack_98,&uStack_78,&uStack_88,fVar2 * fVar3,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_rotation(iVar7,uStack_98,uStack_94,uStack_90,uStack_8c,0);
  if (fVar4 < -5.0) {
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar4 = (float)il2cpp_UnityEngine_Animator__GetFloat
                             (iVar7,**(undefined4 **)(_UNK_00be3c08 + 0xbe396c),0);
  }
  iVar9 = *(int *)(param_1 + 8);
  iVar7 = iVar9;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) goto LAB_00be3bec;
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00be3c0c + 0xbe39c0);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar7,*puVar10,0);
  fVar3 = 7.0;
  uVar11 = *puVar10;
  if (param_11 != 0) {
    fVar3 = 8.0;
  }
  fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar3 = fVar3 * fVar5;
  fVar5 = fVar3;
  if (1.0 < fVar3) {
    fVar5 = 1.0;
  }
  if (fVar3 < 0.0) {
    fVar5 = fVar1;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar9,uVar11,fVar2 + (fVar4 - fVar2) * fVar5,0);
  iVar9 = *(int *)(param_1 + 8);
  iVar7 = iVar9;
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 == 0) {
LAB_00be3bec:
      bVar12 = true;
      thunk_FUN_00a84e44();
      if (!bVar12) {
        fRam00be3bf0 = (float)uStack_70;
        fRam00be3bf4 = (float)((ulonglong)uStack_70 >> 0x20);
        fRam00be3c38 = fVar1;
        uRam00be3c3c = 0xc0a00000;
        uRam00be3c40 = 0x3f800000;
        software_interrupt(0xcccccd);
        iRam00be3bf8 = extraout_s0;
        _UNK_00be3bfc = extraout_s1;
        _UNK_00be3c00 = extraout_s2;
        _UNK_00be3c04 = extraout_s3;
        _UNK_00be3c08 = extraout_s4;
        _UNK_00be3c0c = extraout_s5;
        _UNK_00be3c10 = extraout_s6;
        _UNK_00be3c14 = extraout_s7;
        _il2cpp_FuserWallCrawl__WallZipAction = extraout_s8;
        il2cpp_FuserWallCrawl__WallZipAction = extraout_s9;
        uRam00be3c20 = extraout_s10;
        uRam00be3c24 = extraout_s11;
        uRam00be3c28 = extraout_s12;
        uRam00be3c2c = extraout_s13;
        uRam00be3c30 = extraout_s14;
        uRam00be3c34 = extraout_s15;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  iVar9 = *(int *)(iVar9 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar10 = *(undefined4 **)(_UNK_00be3c10 + 0xbe3a78);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar7,*puVar10,0);
  fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar3 = fVar3 * 6.0;
  fVar4 = fVar3;
  if (1.0 < fVar3) {
    fVar4 = 1.0;
  }
  if (fVar3 < 0.0) {
    fVar4 = fVar1;
  }
  if (iVar9 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar9,*puVar10,fVar2 + (fVar13 - fVar2) * fVar4,0);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar13 = 1.0;
  if (*(char *)(param_1 + 0x59) == '\0') {
    fVar13 = fVar1;
  }
  iVar7 = *(int *)(iVar7 + 0x10);
  uVar11 = **(undefined4 **)(_UNK_00be3c14 + 0xbe3b00);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat(iVar7,uVar11,fVar13,0);
  if ((*(char *)(param_1 + 0x58) == '\0') && (param_11 != 0)) {
    iVar7 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x58) = 1;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar7 = *(int *)(iVar7 + 0x10);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetFloat(iVar7,*puVar10,0x3f800000,0);
  }
  if (*(char *)(param_1 + 0x59) == '\0') {
    if (*(char *)(param_1 + 0x5b) == '\0') {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x30);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 0;
    il2cpp_UnityEngine_ParticleSystem__Stop(iVar7,0);
  }
  else {
    if (*(char *)(param_1 + 0x5b) != '\0') {
      return;
    }
    iVar7 = *(int *)(param_1 + 0x30);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_ParticleSystem__Play(iVar7,0);
    uVar8 = 1;
  }
  *(undefined1 *)(param_1 + 0x5b) = uVar8;
  return;
}


