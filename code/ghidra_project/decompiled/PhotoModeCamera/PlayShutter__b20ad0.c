// PhotoModeCamera::PlayShutter
// ELF VA: 0xb20ad0  (Ghidra address 0xb30ad0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_PhotoModeCamera__PlayShutter(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  
  pcVar6 = (char *)(_UNK_00b30ca4 + 0xb30ae4);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30ca8 + 0xb30af8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30cac + 0xb30b04));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b30cb0 + 0xb30b10));
    *pcVar6 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00b30cb4 + 0xb30b24);
  uVar7 = *(undefined4 *)(param_1 + 0xe8);
  if (*(int *)(*piVar8 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar7,0,0);
  if (iVar1 == 0) {
    piVar4 = (int *)(param_1 + 0x1f0);
    iVar1 = *piVar4;
    if (*(int *)(*piVar8 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar1,0,0);
    if (iVar1 != 0) {
      iVar1 = il2cpp_UnityEngine_Component__get_gameObject(param_1,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar1 = il2cpp_UnityEngine_GameObject__AddComponent_object_
                        (iVar1,**(undefined4 **)(_UNK_00b30cbc + 0xb30be0));
      *piVar4 = iVar1;
      thunk_FUN_00a42ab8(piVar4,iVar1);
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_playOnAwake(iVar1,0,0);
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_spatialBlend(iVar1,0,0);
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_volume(iVar1,0x3ecccccd,0);
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_ignoreListenerPause(iVar1,1,0);
    }
    iVar5 = *(int *)(param_1 + 0xe8);
    iVar1 = *(int *)(param_1 + 0x1f0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
  }
  else {
    iVar5 = **(int **)(**(int **)(_UNK_00b30cb8 + 0xb30b5c) + 0x5c);
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar9 = *(int *)(iVar5 + 0xd8);
    iVar1 = *(int *)(iVar5 + 0xdc);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44(iVar5,2,0);
    }
    if (*(uint *)(iVar9 + 0xc) < 3) {
      thunk_FUN_00a84e94();
    }
    iVar5 = *(int *)(iVar9 + 0x18);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
  }
  if (*(char *)(_UNK_026140c0 + 0x2614010) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02614024 + _UNK_026140c4));
    return;
  }
  if (*(int *)(**(int **)(_UNK_026140d0 + 0x2614050) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  iVar9 = il2cpp_UnityEngine_Object__op_Equality(iVar5,0,0);
  if (iVar9 == 0) {
    if (*(char *)(_UNK_0261323c + 0x261311c) == '\0') {
      FUN_00a4122c(*(undefined4 *)(&UNK_02613130 + _UNK_02613240));
      return;
    }
    if (iVar1 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02613250 + 0x2613174),0);
    }
    if (iVar5 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02613254 + 0x2613194),0);
    }
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar9 = *(int *)(iVar1 + 8);
    if (iVar9 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar1,**(undefined4 **)(_UNK_02613258 + 0x26131c4),0);
    }
    if (iVar5 == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    iVar1 = *(int *)(iVar5 + 8);
    if (iVar1 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar5,**(undefined4 **)(_UNK_0261325c + 0x26131f4),0);
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02613260 + 0x2613208);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02613264 + 0x2613218);
      *(code **)(_UNK_02613268 + 0x2613228) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x02613238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar9,iVar1,0x3f800000);
    return;
  }
  if (*(int *)(**(int **)(_UNK_026140d4 + 0x2614084) + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  uVar7 = **(undefined4 **)(_UNK_026140d8 + 0x26140a4);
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
  iVar1 = **(int **)(_UNK_02625a50 + 0x262596c);
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    return;
  }
  piVar8 = *(int **)(*(int *)(iVar1 + 0x5c) + 4);
  if (piVar8 == (int *)0x0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar1 = *piVar8;
  uVar3 = (uint)*(ushort *)(iVar1 + 0xb6);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(int *)(iVar1 + 0x58) + 4);
    do {
      if (piVar4[-1] == **(int **)(_UNK_02625a5c + 0x26259e0)) {
        puVar2 = (undefined4 *)(iVar1 + *piVar4 * 8 + 0xd8);
        goto LAB_02625a28;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 2;
    } while (uVar3 != 0);
  }
  puVar2 = (undefined4 *)FUN_00a7b0a8(piVar8,**(int **)(_UNK_02625a5c + 0x26259e0),3);
LAB_02625a28:
                    /* WARNING: Could not recover jumptable at 0x02625a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar8,2,uVar7,puVar2[1]);
  return;
}


