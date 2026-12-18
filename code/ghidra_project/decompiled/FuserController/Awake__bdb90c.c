// FuserController::Awake
// ELF VA: 0xbdb90c  (Ghidra address 0xbeb90c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int extraout_r12;
  bool bVar6;
  undefined4 in_cr12;
  
  pcVar3 = (char *)(iRam00bebcb0 + 0xbeb924);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcb4 + 0xbeb938));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcb8 + 0xbeb944));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcbc + 0xbeb950));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcc0 + 0xbeb95c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcc4 + 0xbeb968));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcc8 + 0xbeb974));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebccc + 0xbeb980));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcd0 + 0xbeb98c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcd4 + 0xbeb998));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcd8 + 0xbeb9a4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebcdc + 0xbeb9b0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bebce0 + 0xbeb9bc));
    *pcVar3 = '\x01';
  }
  uVar1 = il2cpp_FuserSkills__get_Current();
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  thunk_FUN_00a42ab8();
  iVar2 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bebce4 + 0xbeb9e4));
  piVar4 = (int *)(param_1 + 0x10);
  *piVar4 = iVar2;
  thunk_FUN_00a42ab8(piVar4,iVar2);
  iVar2 = *piVar4;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0,0);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x84),uVar1);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0x12,0);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x88),uVar1);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar2,0x11,0);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (param_1,**(undefined4 **)(_UNK_00bebce8 + 0xbebaa4));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebcec + 0xbebac8));
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebcf0 + 0xbebaec));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebcf4 + 0xbebb10));
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  thunk_FUN_00a42ab8();
  if (*(int *)(**(int **)(_UNK_00bebcf8 + 0xbebb34) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00bebcfc + 0xbebb50));
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Camera__get_main(0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (param_1,**(undefined4 **)(_UNK_00bebd00 + 0xbebb88));
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00bebd04 + 0xbebbac));
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  thunk_FUN_00a42ab8();
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bebd08 + 0xbebbcc));
  il2cpp_UnityEngine_GameObject___ctor(iVar2,**(undefined4 **)(_UNK_00bebd0c + 0xbebbe4),0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00bebd10 + 0xbebc04));
  piVar4 = (int *)(param_1 + 0x98);
  *piVar4 = iVar2;
  thunk_FUN_00a42ab8(piVar4,iVar2);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar5 = *piVar4;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar1 = il2cpp_UnityEngine_CharacterController__get_height(iVar2,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = *piVar4;
  *(undefined4 *)(iVar5 + 0x14) = uVar1;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
    iVar2 = *piVar4;
    bVar6 = true;
    uRam00000010 = 0x3f0ccccd;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
      if (!bVar6) {
        coprocessor_storelong(0xc,in_cr12,extraout_r12 + 0x334);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x10) = 0x3f0ccccd;
  }
  *(float *)(iVar2 + 0x1c) = fRam00bebcac + *(float *)(iVar2 + 0x14) * 0.5;
  return;
}


