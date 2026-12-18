// CYS_Manager::PlayUISound
// ELF VA: 0xbe2d2c  (Ghidra address 0xbf2d2c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_CYS_Manager__PlayUISound(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0xe8);
  iVar6 = *(int *)(param_1 + 0x100);
  if (iVar8 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar8 + 0xc) <= param_2) {
    thunk_FUN_00a84e94();
  }
  iVar8 = *(int *)(iVar8 + param_2 * 4 + 0x10);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_026140c0 + 0x2614010) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02614024 + _UNK_026140c4));
    return;
  }
  if (*(int *)(**(int **)(_UNK_026140d0 + 0x2614050) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
  if (iVar1 == 0) {
    if (*(char *)(_UNK_0261323c + 0x261311c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240));
      return;
    }
    if (iVar6 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02613250 + 0x2613174),0);
    }
    if (iVar8 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02613254 + 0x2613194),0);
    }
    if (iVar6 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *(int *)(iVar6 + 8);
    if (iVar1 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar6,**(undefined4 **)(_UNK_02613258 + 0x26131c4),0);
    }
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar6 = *(int *)(iVar8 + 8);
    if (iVar6 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar8,**(undefined4 **)(_UNK_0261325c + 0x26131f4),0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02613260 + 0x2613208);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218);
      *(code **)(_UNK_02613268 + 0x2613228) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar1,iVar6,0x3f800000);
    return;
  }
  if (*(int *)(**(int **)(_UNK_026140d4 + 0x2614084) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  uVar2 = **(undefined4 **)(_UNK_026140d8 + 0x26140a4);
  if (*(char *)(_UNK_02625a44 + 0x2625938) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0262594c + _UNK_02625a48),0);
    return;
  }
  if (*(int *)(**(int **)(_UNK_02625a50 + 0x262596c) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  if (*(char *)(_UNK_02625a54 + 0x2625988) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_0262599c + _UNK_02625a58));
    return;
  }
  iVar6 = **(int **)(_UNK_02625a50 + 0x262596c);
  if (*(int *)(iVar6 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar7 = *(int **)(*(int *)(iVar6 + 0x5c) + 4);
  if (piVar7 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar6 = *piVar7;
  uVar4 = (uint)*(ushort *)(iVar6 + 0xb6);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(int *)(iVar6 + 0x58) + 4);
    do {
      if (piVar5[-1] == **(int **)(_UNK_02625a5c + 0x26259e0)) {
        puVar3 = (undefined4 *)(iVar6 + *piVar5 * 8 + 0xd8);
        goto LAB_02625a28;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined4 *)FUN_00a7b0a8(piVar7,**(int **)(_UNK_02625a5c + 0x26259e0),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar7,2,uVar2,puVar3[1]);
  return;
}


