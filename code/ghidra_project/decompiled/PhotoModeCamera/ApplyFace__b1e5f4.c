// PhotoModeCamera::ApplyFace
// ELF VA: 0xb1e5f4  (Ghidra address 0xb2e5f4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__ApplyFace(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  undefined4 uVar8;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  pcVar5 = (char *)(_UNK_00b2e738 + 0xb2e60c);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2e73c + 0xb2e620));
    *pcVar5 = '\x01';
  }
  uVar6 = *(undefined4 *)(param_1 + 0x1b4);
  if (*(int *)(**(int **)(_UNK_00b2e740 + 0xb2e634) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 0x1d8);
    if (uVar2 != 0) {
      uVar6 = _UNK_00b2e72c;
      if ((uVar2 - 2 & 0xfffffffd) == 0) {
        uVar6 = _UNK_00b2e728;
      }
      uVar8 = _UNK_00b2e72c;
      if ((uVar2 & 0xfffffffe) == 2) {
        uVar8 = _UNK_00b2e728;
      }
      uVar10 = _UNK_00b2e728;
      if (-1 < *(int *)(param_1 + 0x1bc)) {
        puVar4 = (undefined4 *)&UNK_00b2e730;
        if (*(int *)(param_1 + 0x1c0) < 0) {
          puVar4 = (undefined4 *)&UNK_00b2e734;
        }
        uVar10 = *puVar4;
      }
      uVar9 = _UNK_00b2e72c;
      if (uVar2 == 2) {
        uVar9 = uVar10;
      }
      il2cpp_PhotoModeCamera__SetShape(param_1,*(undefined4 *)(param_1 + 0x1b8),uVar9);
      il2cpp_PhotoModeCamera__SetShape(param_1,*(undefined4 *)(param_1 + 0x1bc),uVar8);
      il2cpp_PhotoModeCamera__SetShape(param_1,*(undefined4 *)(param_1 + 0x1c0),uVar6);
    }
    if (*(int *)(param_1 + 0x1dc) != 0) {
      puVar4 = (undefined4 *)&UNK_00b2e730;
      if (*(int *)(param_1 + 0x1dc) == 1) {
        puVar4 = (undefined4 *)&UNK_00b2e734;
      }
      iVar1 = *(int *)(param_1 + 0x1c4);
      uVar6 = *puVar4;
      uVar11 = CONCAT44(unaff_r5,unaff_r4);
      pcVar5 = (char *)(_UNK_00b3071c + 0xb30694);
      if (*pcVar5 == '\0') {
        FUN_00a4122c(*(undefined4 *)(_UNK_00b30720 + 0xb306a8));
        *pcVar5 = '\x01';
      }
      if (-1 < iVar1) {
        uVar8 = *(undefined4 *)(param_1 + 0x1b4);
        if (*(int *)(**(int **)(_UNK_00b30724 + 0xb306c4) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar8,0,0);
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x1b4);
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(char *)(_UNK_026423d0 + 0x2642350) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_02642364 + _UNK_026423d4));
            return;
          }
          if (iVar3 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          iVar7 = *(int *)(iVar3 + 8);
          if (iVar7 == 0) {
            il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      (iVar3,0,uVar6,0,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),unaff_r6,
                       unaff_r7,unaff_r11,unaff_lr);
          }
          UNRECOVERED_JUMPTABLE = *(code **)(_UNK_026423d8 + 0x264239c);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_026423dc + 0x26423ac);
            *(code **)(_UNK_026423e0 + 0x26423bc) = UNRECOVERED_JUMPTABLE;
          }
                    /* WARNING: Could not recover jumptable at 0x026423cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(iVar7,iVar1,uVar6);
          return;
        }
      }
      return;
    }
  }
  return;
}


