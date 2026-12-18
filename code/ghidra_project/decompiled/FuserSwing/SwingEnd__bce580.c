// FuserSwing::SwingEnd
// ELF VA: 0xbce580  (Ghidra address 0xbde580, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_FuserSwing__SwingEnd(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  undefined4 in_cr3;
  undefined4 uVar16;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pcVar7 = (char *)(iRam00bdeb88 + 0xbde5a0);
  if (*pcVar7 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb8c + 0xbde5b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb90 + 0xbde5c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb94 + 0xbde5cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb98 + 0xbde5d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeb9c + 0xbde5e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeba0 + 0xbde5f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeba4 + 0xbde5fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdeba8 + 0xbde608));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdebac + 0xbde614));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdebb0 + 0xbde620));
    *pcVar7 = '\x01';
  }
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar8 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar3 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar8,**(undefined4 **)(_UNK_00bdebb4 + 0xbde658),0);
  if (param_2 != 0) {
    puVar11 = (undefined4 *)(param_1 + 0x58);
    uVar9 = *puVar11;
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_SwingAnimationData__GetSwingEnd(iVar8,uVar9,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar8 + 0x10) != '\0') {
      iVar10 = *(int *)(param_1 + 0x10);
      iVar4 = iVar10;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
        iVar4 = *(int *)(param_1 + 0x10);
        cVar15 = iVar4 < 0;
        bVar13 = true;
        cVar14 = '\0';
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
          if (cVar15 != cVar14) {
            coprocessor_movefromRt(3,5,1,in_cr3,in_cr3);
          }
          if (!bVar13) {
            coprocessor_movefromRt(3,5,1,in_cr3,in_cr3);
            software_interrupt(0xa66666);
            software_interrupt(0x333333);
          }
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      iVar10 = *(int *)(iVar10 + 0x10);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      puVar12 = *(undefined4 **)(_UNK_00bdebe0 + 0xbde6f4);
      uVar5 = il2cpp_UnityEngine_Animator__GetBool(iVar4,*puVar12,0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Animator__SetBool(iVar10,*puVar12,uVar5 ^ 1,0);
    }
    uVar9 = *(undefined4 *)(iVar8 + 8);
    *puVar11 = uVar9;
    thunk_FUN_00a42ab8(puVar11,uVar9);
    iVar4 = *(int *)(iVar8 + 0xc);
    iVar8 = il2cpp_Fuser__get_Current(0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = *(int *)(param_1 + 0x10);
    *(bool *)(iVar8 + 0x46) = iVar4 == 2;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar10 + 0x30);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserMovement__ForceFall(iVar8);
    iVar8 = *(int *)(param_1 + 0xd0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    *(undefined4 *)(iVar8 + 0x18) = 0x3f800000;
    iVar8 = il2cpp_FuserTracker__get_Current(0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_FuserTracker__IncreaseTrackerValue(iVar8,1,0);
    iVar8 = *(int *)(param_1 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x20);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x4c);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_ValuePulseModifier__AddInOutEvent
              (iVar8,0x41200000,0x40000000,**(undefined4 **)(_UNK_00bdebe4 + 0xbde808),0x3e6b851f,0)
    ;
    uVar16 = 0x3f800000;
    goto LAB_00bdeaa0;
  }
  iVar8 = *(int *)(param_1 + 0xd0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar8 + 0x18) = 0x3f000000;
  iVar8 = il2cpp_Fuser__get_Current(0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar8 + 0x46) = 0;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = *(int *)(iVar4 + 0x84);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_44,iVar8,0);
  fVar2 = fStack_3c;
  fVar1 = fStack_40;
  fVar6 = fStack_44;
  iVar8 = *(int *)(param_1 + 0x10);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&fStack_44,iVar8,0);
  if (fRam00bdeb78 <= fVar1 * fStack_40 + fVar6 * fStack_44 + fVar2 * fStack_3c) {
    if (fVar3 < fRam00bdeb7c) {
      iVar8 = *(int *)(param_1 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = *(int *)(iVar8 + 0x10);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar8 = il2cpp_UnityEngine_Animator__GetBool
                        (iVar8,**(undefined4 **)(_UNK_00bdebcc + 0xbdea54),0);
      uVar16 = 0x3f000000;
      puVar11 = *(undefined4 **)(_UNK_00bdebd4 + 0xbdea78);
      if (iVar8 != 0) {
        puVar11 = *(undefined4 **)(_UNK_00bdebd0 + 0xbdea70);
      }
      uVar9 = *puVar11;
      goto LAB_00bdeaa0;
    }
    if (fVar3 < 0.75) {
      uVar16 = 0x3f000000;
      uVar9 = **(undefined4 **)(_UNK_00bdebd8 + 0xbdeaa0);
      goto LAB_00bdeaa0;
    }
    uVar9 = **(undefined4 **)(_UNK_00bdebdc + 0xbdeb64);
    fVar6 = (float)il2cpp_UnityEngine_Time__get_time(0);
    fVar3 = 1.5;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x10);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = *(int *)(iVar8 + 0x84);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_up(&fStack_44,iVar8,0);
    fVar1 = fStack_3c;
    fVar6 = fStack_40;
    fVar3 = fStack_44;
    pcVar7 = (char *)(_UNK_00bdebb8 + 0xbde980);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bdebbc + 0xbde99c));
      *pcVar7 = '\x01';
    }
    iVar8 = *(int *)(**(int **)(_UNK_00bdebc0 + 0xbde9b0) + 0x5c);
    puVar11 = *(undefined4 **)(_UNK_00bdebc8 + 0xbde9e0);
    if (fVar6 * *(float *)(iVar8 + 0x1c) + fVar3 * *(float *)(iVar8 + 0x18) +
        fVar1 * *(float *)(iVar8 + 0x20) < -0.5) {
      puVar11 = *(undefined4 **)(_UNK_00bdebc4 + 0xbde9d0);
    }
    uVar9 = *puVar11;
    fVar6 = (float)il2cpp_UnityEngine_Time__get_time(0);
    fVar3 = fRam00bdeb80;
  }
  uVar16 = 0x3f000000;
  *(float *)(param_1 + 200) = fVar6 + fVar3;
LAB_00bdeaa0:
  fVar3 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 200) = fVar3 + fRam00bdeb84;
  il2cpp_Fuser__AddTraversalSpeed(uVar16,0);
  iVar8 = **(int **)(**(int **)(_UNK_00bdebe8 + 0xbdead4) + 0x5c);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(iVar8 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_44,iVar4,0);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar8,fStack_44,fStack_40,fStack_3c,0,0,0);
  return uVar9;
}


