// FuserWallCrawl::JumpOffWall
// ELF VA: 0xbd32bc  (Ghidra address 0xbe32bc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_FuserWallCrawl__JumpOffWall(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d12;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  
  pcVar2 = (char *)(_UNK_00be36a4 + 0xbe32dc);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36a8 + 0xbe32f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36ac + 0xbe32fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36b0 + 0xbe3308));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36b4 + 0xbe3314));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36b8 + 0xbe3320));
    *pcVar2 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = 2;
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_68,iVar3,0);
  fVar6 = fStack_60;
  uVar7 = CONCAT44(uStack_64,uStack_68);
  pcVar2 = (char *)(_UNK_00be36bc + 0xbe3384);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be36c0 + 0xbe3398));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(**(int **)(_UNK_00be36c4 + 0xbe33ac) + 0x5c);
  uVar9 = *(undefined8 *)(iVar1 + 0x18);
  fVar8 = *(float *)(iVar1 + 0x20);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar3 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar10 = *(float *)(iVar1 + 0x20);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = FloatVectorMult(uVar7,0x4120000041200000,2,0x20);
  uVar4 = VectorGetElement(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar10),0,4,0);
  uVar9 = VectorMultiply(uVar9,uVar4,4);
  *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x20);
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar6 = fVar8 * fVar10 - fVar6 * 10.0;
  uVar7 = FloatVectorSub(uVar9,uVar7,2,0x20);
  uVar4 = **(undefined4 **)(_UNK_00be36c8 + 0xbe3450);
  *(undefined1 *)(iVar1 + 0x23) = 1;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar5 = *(undefined4 **)(_UNK_00be36cc + 0xbe3490);
    fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar5,0);
    if (0.5 < fVar8) {
      iVar1 = *(int *)(param_1 + 0xc);
      uVar4 = **(undefined4 **)(_UNK_00be36d0 + 0xbe34b4);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&uStack_68,iVar1,0);
      uVar7 = FloatVectorMultiplyAccumulate(CONCAT44(uStack_64,uStack_68),0x41a0000041a00000,2,8);
      fVar6 = fVar6 + fStack_60 * 20.0;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar8 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar5,0);
    if (fVar8 < -0.5) {
      iVar1 = *(int *)(param_1 + 0xc);
      uVar4 = **(undefined4 **)(_UNK_00be36d4 + 0xbe3540);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&uStack_68,iVar1,0);
      uVar7 = FloatVectorMultiplyAccumulate(CONCAT44(uStack_64,uStack_68),0xc1a00000c1a00000,2,8);
      fVar6 = fVar6 + fStack_60 * -20.0;
    }
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar1 + 0x40) = fVar6;
  *(int *)(iVar1 + 0x3c) = (int)((ulonglong)uVar7 >> 0x20);
  *(int *)(iVar1 + 0x38) = (int)uVar7;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__Play(iVar1,uVar4,0);
  iVar1 = **(int **)(**(int **)(_UNK_00be36d8 + 0xbe35e8) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar1 + 0xc4);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_68,iVar3,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar1,uStack_68,uStack_64,fStack_60);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_FuserController__SetCooldown(iVar1,0x3f000000,0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Stop(iVar1,0);
  return;
}


