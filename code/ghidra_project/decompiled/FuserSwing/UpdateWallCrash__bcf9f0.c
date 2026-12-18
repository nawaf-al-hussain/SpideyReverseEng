// FuserSwing::UpdateWallCrash
// ELF VA: 0xbcf9f0  (Ghidra address 0xbdf9f0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserSwing__UpdateWallCrash(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int iVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  pcVar11 = (char *)(_UNK_00be0070 + 0xbdfa14);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0074 + 0xbdfa28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0078 + 0xbdfa34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be007c + 0xbdfa40));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be0080 + 0xbdfa4c));
    *pcVar11 = '\x01';
  }
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_6c = 0;
  uStack_74 = uStack_84;
  uStack_70 = uStack_80;
  uStack_68 = uStack_84;
  uStack_64 = uStack_80;
  uStack_60 = uStack_7c;
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x32) == '\0') {
    iVar6 = il2cpp_Fuser__get_Current(0);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    if ((*(char *)(iVar6 + 0x31) == '\0') || (param_2 != 0)) {
      iVar6 = il2cpp_Fuser__get_Current(0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar6 + 0x4e) == '\0') {
        iVar6 = il2cpp_Fuser__get_Current(0);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar6 + 0x10) != 0x80) {
          return;
        }
      }
    }
  }
  iVar6 = il2cpp_Fuser__get_Current(0);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar6 + 0x4d) == '\0') {
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = *(int *)(iVar6 + 0x10);
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar6 = il2cpp_UnityEngine_Animator__IsInTransition(iVar6,1,0);
    if (iVar6 == 0) {
      fVar7 = (float)il2cpp_UnityEngine_Time__get_time(0);
      iVar6 = *(int *)(param_1 + 0x10);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(float *)(iVar6 + 0x78) < fVar7) {
        iVar6 = *(int *)(param_1 + 0x14);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_position(&fStack_98,iVar6,0);
        fVar4 = fStack_90;
        fVar2 = fStack_94;
        fVar7 = fStack_98;
        pcVar11 = (char *)(_UNK_00be0084 + 0xbdfbc0);
        if (*pcVar11 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00be0088 + 0xbdfbdc));
          *pcVar11 = '\x01';
        }
        iVar10 = *(int *)(param_1 + 0x14);
        iVar6 = *(int *)(**(int **)(_UNK_00be008c + 0xbdfbf0) + 0x5c);
        fVar12 = *(float *)(iVar6 + 0x18);
        fVar13 = *(float *)(iVar6 + 0x1c);
        fVar14 = *(float *)(iVar6 + 0x20);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_forward(&fStack_98,iVar10,0);
        fVar5 = fStack_90;
        fVar3 = fStack_94;
        fVar1 = fStack_98;
        iVar6 = *(int *)(param_1 + 0x10);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar6 = *(int *)(iVar6 + 0x40);
        if (iVar6 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar8 = il2cpp_UnityEngine_LayerMask__op_Implicit(*(undefined4 *)(iVar6 + 0x10),0);
        if (*(int *)(**(int **)(_UNK_00be0090 + 0xbdfc84) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar6 = il2cpp_UnityEngine_Physics__Raycast
                          (fVar7 + fVar12,fVar2 + fVar13,fVar4 + fVar14,fVar1,fVar3,fVar5,&uStack_88
                           ,0x3f800000,uVar8,0);
        if (iVar6 != 0) {
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Animator__Play(iVar6,**(undefined4 **)(_UNK_00be0094 + 0xbdfd04),0);
          iVar6 = *(int *)(param_1 + 0x14);
          il2cpp_UnityEngine_RaycastHit__get_normal(&fStack_98,&uStack_88,0);
          FUN_00b3b1fc(&fStack_98,-fStack_98,-fStack_94,-fStack_90,0);
          uVar8 = uStack_8c;
          fVar4 = fStack_90;
          fVar2 = fStack_94;
          fVar7 = fStack_98;
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__set_rotation(iVar6,fVar7,fVar2,fVar4,uVar8,0);
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          pcVar11 = (char *)(_UNK_00be0098 + 0xbdfd98);
          if (*pcVar11 == '\0') {
            FUN_00a4122c(*(undefined4 *)(_UNK_00be009c + 0xbdfdac));
            *pcVar11 = '\x01';
          }
          puVar9 = *(undefined8 **)(**(int **)(_UNK_00be00a0 + 0xbdfdc4) + 0x5c);
          uVar15 = *puVar9;
          uVar8 = *(undefined4 *)(puVar9 + 1);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x40) = uVar8;
          *(undefined8 *)(iVar6 + 0x38) = uVar15;
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x30);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = *(int *)(param_1 + 0x10);
          *(undefined4 *)(iVar6 + 0x58) = 0;
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar10 + 0x38);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserGlide__SuddentStopGlide(iVar6);
          iVar6 = *(int *)(param_1 + 0xd0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x18) = 0;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined4 *)(iVar6 + 0x34) = 0;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          *(undefined1 *)(iVar6 + 0x4d) = 1;
          iVar6 = il2cpp_Fuser__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar10 = **(int **)(**(int **)(_UNK_00be00a4 + 0xbdfec4) + 0x5c);
          *(undefined1 *)(iVar6 + 0x46) = 0;
          il2cpp_UnityEngine_RaycastHit__get_point(&fStack_98,&uStack_88,0);
          fVar4 = fStack_90;
          fVar2 = fStack_94;
          fVar7 = fStack_98;
          iVar6 = *(int *)(param_1 + 0x14);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_rotation(&fStack_98,iVar6,0);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_GameManager__PlayWallHitParticle
                    (iVar10,fVar7,fVar2,fVar4,fStack_98,fStack_94,fStack_90,uStack_8c,0);
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserController__SetCooldown(iVar6,0x3f800000,0);
          iVar6 = **(int **)(**(int **)(_UNK_00be00a8 + 0xbdff70) + 0x5c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_GameManager__PlayVoice(iVar6,4,0,0);
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x20);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x4c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_ValuePulseModifier__ClearAll(iVar6,0);
          iVar6 = *(int *)(param_1 + 0x10);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x20);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar6 = *(int *)(iVar6 + 0x4c);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_ValuePulseModifier__AddInOutEvent
                    (iVar6,0xc1200000,0x3f99999a,**(undefined4 **)(_UNK_00be00ac + 0xbe001c),
                     0x3dcccccd,0);
          iVar6 = il2cpp_FuserTracker__get_Current(0);
          if (iVar6 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_FuserTracker__IncreaseTrackerValue(iVar6,7,0);
        }
      }
    }
  }
  return;
}


