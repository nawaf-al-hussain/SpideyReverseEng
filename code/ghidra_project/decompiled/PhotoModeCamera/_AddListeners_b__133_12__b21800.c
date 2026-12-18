// PhotoModeCamera::<AddListeners>b__133_12
// ELF VA: 0xb21800  (Ghidra address 0xb31800, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00b3042c) */
/* WARNING: Removing unreachable block (ram,0x00b30438) */
/* WARNING: Removing unreachable block (ram,0x00b3043c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_PhotoModeCamera___AddListeners_b__133_12(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar2 = il2cpp_PhotoModeCamera__get_CanPose();
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x1ac);
    if (iVar2 < 0) {
      uVar7 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x48);
      iVar3 = iVar8;
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
        iVar3 = *(int *)(param_1 + 0x48);
        if (iVar3 == 0) {
          uVar11 = thunk_FUN_00a84e44();
          iVar3 = (int)((ulonglong)uVar11 >> 0x20);
          iVar2 = (int)uVar11;
          if (iVar3 == 0) {
            return -1;
          }
          iVar8 = 0;
          do {
            if (iVar2 == 0) {
              thunk_FUN_00a84e44();
              iVar4 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(0,0);
              if (iVar4 <= iVar8) {
                return -1;
              }
              thunk_FUN_00a84e44();
            }
            else {
              iVar4 = il2cpp_UnityEngine_Mesh__get_blendShapeCount(iVar2,0);
              if (iVar4 <= iVar8) {
                return -1;
              }
            }
            uVar7 = il2cpp_UnityEngine_Mesh__GetBlendShapeName(iVar2,iVar8,0);
            uVar9 = *(uint *)(iVar3 + 0xc);
            if (0 < (int)uVar9) {
              uVar10 = 0;
              do {
                if (uVar9 <= uVar10) {
                  thunk_FUN_00a84e94();
                }
                iVar4 = il2cpp_System_String__Equals
                                  (uVar7,*(undefined4 *)(iVar3 + 0x10 + uVar10 * 4),5,0);
                if (iVar4 != 0) {
                  return iVar8;
                }
                uVar9 = *(uint *)(iVar3 + 0xc);
                uVar10 = uVar10 + 1;
              } while ((int)uVar10 < (int)uVar9);
            }
            iVar8 = iVar8 + 1;
          } while( true );
        }
      }
      FUN_00b05db4(iVar2 + 1 + *(int *)(iVar8 + 0xc),*(undefined4 *)(iVar3 + 0xc));
      uVar7 = extraout_r1;
    }
    iVar2 = *(int *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x1ac) = uVar7;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__SetLayerWeight(iVar2,10,0x3f800000,0);
    iVar3 = *(int *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x108);
    uVar9 = *(uint *)(param_1 + 0x1ac);
    if (iVar3 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar9) {
      thunk_FUN_00a84e94();
    }
    uVar7 = *(undefined4 *)(iVar3 + uVar9 * 4 + 0x10);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    uStack_20 = 0;
    il2cpp_UnityEngine_Animator__Play(iVar2,uVar7,10,0);
    iVar2 = *(int *)(param_1 + 0x108);
    if (iVar2 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Update(iVar2,0,0);
  }
  pcVar5 = (char *)(_UNK_00b2c76c + 0xb2c600);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c770 + 0xb2c614));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c774 + 0xb2c620));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c778 + 0xb2c62c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b2c77c + 0xb2c638));
    *pcVar5 = '\x01';
  }
  uVar7 = *(undefined4 *)(param_1 + 0xc4);
  if (*(int *)(**(int **)(_UNK_00b2c780 + 0xb2c64c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
  if (iVar2 == 0) {
    iVar2 = il2cpp_PhotoModeCamera__get_CanPose(param_1);
    piVar6 = *(int **)(param_1 + 0xc4);
    if (iVar2 == 0) {
      if (piVar6 == (int *)0x0) {
        thunk_FUN_00a84e44();
      }
                    /* WARNING: Could not recover jumptable at 0x00b2c730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*piVar6 + 0x2b0))
                        (piVar6,**(undefined4 **)(_UNK_00b2c784 + 0xb2c724),
                         *(undefined4 *)(*piVar6 + 0x2b4));
      return iVar2;
    }
    if (*(int *)(param_1 + 0x1ac) < 0) {
      uVar7 = **(undefined4 **)(_UNK_00b2c790 + 0xb2c740);
    }
    else {
      iStack_1c = *(int *)(param_1 + 0x1ac) + 1;
      iVar3 = *(int *)(_UNK_00b2c788 + 0xb2c6a8);
      uVar7 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&iStack_1c);
      iVar2 = *(int *)(param_1 + 0x48);
      if (iVar2 == 0) {
        thunk_FUN_00a84e44();
      }
      uStack_20 = *(undefined4 *)(iVar2 + 0xc);
      uVar1 = thunk_FUN_00a7de70(*(undefined4 *)(iVar3 + 0x24),&uStack_20);
      uVar7 = il2cpp_System_String__Format
                        (**(undefined4 **)(_UNK_00b2c78c + 0xb2c6f4),uVar7,uVar1,0);
    }
    if (piVar6 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    iVar2 = (**(code **)(*piVar6 + 0x2b0))(piVar6,uVar7,*(undefined4 *)(*piVar6 + 0x2b4));
  }
  return iVar2;
}


