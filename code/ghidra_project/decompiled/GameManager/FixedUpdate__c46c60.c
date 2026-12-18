// GameManager::FixedUpdate
// ELF VA: 0xc46c60  (Ghidra address 0xc56c60, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__FixedUpdate(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  uint in_fpscr;
  float fVar9;
  
  pcVar6 = (char *)(_UNK_00c56db8 + 0xc56c78);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c56dbc + 0xc56c8c));
    *pcVar6 = '\x01';
  }
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x68);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar7,0);
  iVar7 = *(int *)(param_1 + 0xa4);
  in_fpscr = in_fpscr & 0xfffffff;
  bVar1 = fVar4 < 0.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  fVar4 = _UNK_00c56dac + fVar4 * _UNK_00c56da8;
  if (bVar1) {
    fVar4 = _UNK_00c56dac;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = il2cpp_UnityEngine_Audio_AudioMixerGroup__get_audioMixer(iVar7,0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Audio_AudioMixer__SetFloat
            (iVar7,**(undefined4 **)(_UNK_00c56dc0 + 0xc56d30),fVar4,0);
  iVar8 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x108);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar5 = *(undefined4 *)(iVar7 + 0x1c);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (fVar4 + _UNK_00c56db0) / -20.0;
  bVar1 = fVar4 < 0.0;
  if (1.0 < fVar4) {
    fVar4 = 1.0;
  }
  if (bVar1) {
    fVar4 = _UNK_00c56db4;
  }
  iVar7 = *(int *)(iVar8 + 0x68);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  fVar2 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(iVar7,0,0);
  fVar3 = (float)il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  fVar9 = fVar3 * 10.0;
  if (fVar4 - fVar2 < 0.0) {
    fVar9 = -(fVar3 * 10.0);
  }
  if (fVar3 * 10.0 < ABS(fVar4 - fVar2)) {
    fVar4 = fVar2 + fVar9;
  }
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  il2cpp_UnityEngine_CanvasGroup__set_alpha(iVar7,fVar4,0);
  if (*(int *)(iVar8 + 0x68) == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  fVar4 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(*(int *)(iVar8 + 0x68),0);
  iVar7 = *(int *)(iVar8 + 0x6c);
  if (fVar4 <= 0.0) {
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = il2cpp_UnityEngine_AudioSource__get_isPlaying(iVar7,0);
    if (iVar7 != 0) {
      if (*(int *)(iVar8 + 0x6c) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_UnityEngine_AudioSource__Stop(*(int *)(iVar8 + 0x6c),0);
      if (*(int *)(iVar8 + 0x68) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar7 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar8 + 0x68),0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
        FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
        return;
      }
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar8 = *(int *)(iVar7 + 8);
      if (iVar8 == 0) {
        il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar7,0,0);
      }
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
        *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar8,0);
      return;
    }
  }
  else {
    if (*(int *)(iVar8 + 0x68) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    fVar4 = (float)il2cpp_UnityEngine_CanvasGroup__get_alpha(*(int *)(iVar8 + 0x68),0);
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_UnityEngine_AudioSource__set_volume(iVar7,fVar4 * _UNK_00c2cec4,0);
    if (*(int *)(iVar8 + 0x6c) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar7 = il2cpp_UnityEngine_AudioSource__get_isPlaying(*(int *)(iVar8 + 0x6c),0);
    if (iVar7 == 0) {
      if (*(int *)(iVar8 + 0x68) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      iVar7 = il2cpp_UnityEngine_Component__get_gameObject(*(int *)(iVar8 + 0x68),0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_UnityEngine_GameObject__SetActive(iVar7,1,0);
      if (*(int *)(iVar8 + 0x6c) == 0) {
        thunk_FUN_00a84e44();
        return;
      }
      il2cpp_UnityEngine_AudioSource__PlayHelper
                (*(int *)(iVar8 + 0x6c),0,0,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
      return;
    }
  }
  return;
}


