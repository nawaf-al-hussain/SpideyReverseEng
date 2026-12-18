// FuserSwing::PickRandomStyle
// ELF VA: 0xbcc6d4  (Ghidra address 0xbdc6d4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_FuserSwing__PickRandomStyle(int param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar5 = (char *)(_UNK_00bdc9f8 + 0xbdc6ec);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdc9fc + 0xbdc700));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca00 + 0xbdc70c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca04 + 0xbdc718));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca08 + 0xbdc724));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca0c + 0xbdc730));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdca10 + 0xbdc73c));
    *pcVar5 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  iVar1 = il2cpp_Fuser__get_Current(0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iVar1 + 0x46) == '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    uVar8 = 0;
    il2cpp_UnityEngine_Animator__GetCurrentAnimatorStateInfo(&uStack_70,iVar1,1,0);
    uStack_48 = uStack_70;
    uStack_44 = uStack_6c;
    uStack_40 = uStack_68;
    uStack_3c = uStack_64;
    uStack_38 = uStack_60;
    uStack_34 = uStack_5c;
    uStack_30 = uStack_58;
    uStack_2c = uStack_54;
    uStack_28 = uStack_50;
    iVar1 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                      (&uStack_48,**(undefined4 **)(_UNK_00bdca18 + 0xbdc820),0);
    if ((iVar1 == 0) ||
       (fVar2 = (float)il2cpp_UnityEngine_AnimatorStateInfo__get_normalizedTime(&uStack_48,0),
       fVar2 <= 0.5)) {
      uVar8 = il2cpp_UnityEngine_AnimatorStateInfo__IsName
                        (&uStack_48,**(undefined4 **)(_UNK_00bdca1c + 0xbdc860),0);
      uVar8 = uVar8 ^ 1;
    }
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00bdca20 + 0xbdc88c);
    iVar1 = il2cpp_UniqueRandomPicker_object___GetNext(iVar1,*puVar7);
    piVar3 = *(int **)(_UNK_00bdca24 + 0xbdc8a4);
    if (uVar8 != 0) {
      do {
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar1 + 0x14) != 1) {
          uVar6 = *(undefined4 *)(param_1 + 0x44);
          if (*(int *)(*piVar3 + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar1,uVar6,0);
          if (iVar4 == 0) goto LAB_00bdc978;
        }
        iVar1 = *(int *)(param_1 + 0x50);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_UniqueRandomPicker_object___GetNext(iVar1,*puVar7);
      } while( true );
    }
    do {
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(int *)(iVar1 + 0x14) != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x44);
        if (*(int *)(*piVar3 + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar1,uVar6,0);
        if (iVar4 == 0) goto LAB_00bdc978;
      }
      iVar1 = *(int *)(param_1 + 0x50);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_UniqueRandomPicker_object___GetNext(iVar1,*puVar7);
    } while( true );
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                    (iVar1,**(undefined4 **)(_UNK_00bdca14 + 0xbdc7a0));
  piVar3 = (int *)(param_1 + 0x44);
  *piVar3 = iVar1;
  thunk_FUN_00a42ab8(piVar3,iVar1);
  iVar4 = *piVar3;
LAB_00bdc9e0:
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  return *(undefined4 *)(iVar4 + 0xc);
LAB_00bdc978:
  piVar3 = (int *)(param_1 + 0x44);
  *piVar3 = iVar1;
  thunk_FUN_00a42ab8(piVar3,iVar1);
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *piVar3;
  if (*(int *)(iVar1 + 0x14) == 2) {
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    puVar7 = *(undefined4 **)(_UNK_00bdca2c + 0xbdc9cc);
    if (uVar8 != 0) {
      puVar7 = *(undefined4 **)(_UNK_00bdca28 + 0xbdc9c4);
    }
    uVar6 = il2cpp_System_String__Concat(*(undefined4 *)(iVar4 + 0xc),*puVar7,0);
    return uVar6;
  }
  goto LAB_00bdc9e0;
}


