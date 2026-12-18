// FuserController::UpdateTraversalSpeed
// ELF VA: 0xbdd788  (Ghidra address 0xbed788, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__UpdateTraversalSpeed(int param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  int extraout_r12;
  bool bVar7;
  undefined4 in_cr12;
  float fVar8;
  float fVar9;
  
  pcVar5 = (char *)(iRam00bed9fc + 0xbed7a0);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00beda00 + 0xbed7b4));
    *pcVar5 = '\x01';
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = *(float *)(iVar2 + 0x34);
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar2 + 0x10) == 0x40) {
    fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar4 = (float)il2cpp_UnityEngine_Animator__GetFloat
                             (iVar2,**(undefined4 **)(_UNK_00beda04 + 0xbed820),0);
    bVar7 = fVar4 < 0.0;
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    fVar4 = fVar4 + -0.5;
    if (bVar7) {
      fVar4 = -0.5;
    }
    fVar9 = fVar9 + fVar3 * fVar4;
  }
  else {
    iVar2 = il2cpp_Fuser__get_Current();
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar2 + 0x10) == 0x80) {
      iVar6 = *(int *)(param_1 + 0x38);
      iVar2 = iVar6;
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
        iVar2 = *(int *)(param_1 + 0x38);
        bVar7 = true;
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
          if (!bVar7) {
            coprocessor_storelong(0xc,in_cr12,extraout_r12 + 0x334);
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      fVar4 = *(float *)(iVar2 + 0x1c);
      fVar8 = *(float *)(iVar6 + 0x14);
      fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar3 = (fVar8 - fVar4) * fVar3 * fRam00bed9f4;
      fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar9 = fVar9 + fVar3 + fVar4 * -0.75;
    }
    else {
      iVar2 = il2cpp_Fuser__get_Current();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      cVar1 = *(char *)(iVar2 + 0x45);
      fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      if (cVar1 == '\0') {
        iVar2 = il2cpp_Fuser__get_Current();
        if (iVar2 == 0) {
          thunk_FUN_00a84e44();
        }
        fVar4 = fRam00bed9f4;
        if (*(char *)(iVar2 + 0x31) == '\0') {
          fVar4 = 1.0;
        }
        fVar9 = fVar9 - fVar3 * fVar4;
      }
      else {
        fVar9 = fVar9 + fVar3 * 0.5;
      }
      iVar2 = il2cpp_Fuser__get_Current();
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar2 + 0x21) != '\0') {
        fVar3 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
        fVar9 = fVar9 + fVar3 * -10.0;
      }
    }
  }
  bVar7 = fVar9 < 1.0;
  if (10.0 < fVar9) {
    fVar9 = 10.0;
  }
  if (bVar7) {
    fVar9 = 1.0;
  }
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar2 + 0x34) = fVar9;
  iVar2 = il2cpp_Fuser__get_Current();
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar9 = (fVar9 + -1.0) / 9.0;
  bVar7 = fVar9 < 0.0;
  if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  if (bVar7) {
    fVar9 = fRam00bed9f8;
  }
  *(float *)(iVar2 + 0x38) = fVar9;
  return;
}


