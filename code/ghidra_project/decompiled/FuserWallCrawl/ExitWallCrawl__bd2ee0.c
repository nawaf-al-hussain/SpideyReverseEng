// FuserWallCrawl::ExitWallCrawl
// ELF VA: 0xbd2ee0  (Ghidra address 0xbe2ee0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void il2cpp_FuserWallCrawl__ExitWallCrawl(int param_1)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  
  pcVar3 = (char *)(_UNK_00be3290 + 0xbe2efc);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3294 + 0xbe2f10));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be3298 + 0xbe2f1c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be329c + 0xbe2f28));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be32a0 + 0xbe2f34));
    FUN_00a4122c(*(undefined4 *)(_UNK_00be32a4 + 0xbe2f40));
    *pcVar3 = '\x01';
  }
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x10) = 2;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_forward(&uStack_40,iVar4,0);
  fVar8 = fStack_38;
  iVar1 = *(int *)(param_1 + 8);
  uVar7 = CONCAT44(uStack_3c,uStack_40);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar1 + 0x58) = *(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x20);
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 8);
  *(undefined1 *)(iVar1 + 0x23) = 1;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar4 + 0x58);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  iVar4 = *(int *)(param_1 + 8);
  uVar5 = **(undefined4 **)(_UNK_00be32a8 + 0xbe302c);
  *(float *)(iVar1 + 200) = fVar2 + _UNK_00be3284;
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar4 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar6 = *(undefined4 **)(_UNK_00be32ac + 0xbe305c);
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar6,0);
  if (fVar2 <= _UNK_00be3288) {
    uVar7 = FloatVectorMult(uVar7,0x40a0000040a00000,2,0x20);
    fVar8 = fVar8 * 5.0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    uVar5 = **(undefined4 **)(_UNK_00be32b0 + 0xbe3080);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&uStack_40,iVar1,0);
    uVar7 = FloatVectorMult(CONCAT44(uStack_3c,uStack_40),0x4120000041200000,2,0x20);
    fVar8 = fStack_38 * 10.0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat(iVar1,*puVar6,0);
  if (fVar2 < _UNK_00be328c) {
    iVar1 = *(int *)(param_1 + 0xc);
    uVar5 = **(undefined4 **)(_UNK_00be32b4 + 0xbe3120);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_right(&uStack_40,iVar1,0);
    uVar7 = FloatVectorMult(CONCAT44(uStack_3c,uStack_40),0xc1200000c1200000,2,0x20);
    fVar8 = fStack_38 * -10.0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  *(float *)(iVar1 + 0x40) = fVar8;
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
  il2cpp_UnityEngine_Animator__Play(iVar1,uVar5,0);
  iVar1 = **(int **)(**(int **)(_UNK_00be32b8 + 0xbe31c8) + 0x5c);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar1 + 0xc4);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_40,iVar4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_RandomAudioClip__Play(iVar1,uStack_40,uStack_3c,fStack_38);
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


