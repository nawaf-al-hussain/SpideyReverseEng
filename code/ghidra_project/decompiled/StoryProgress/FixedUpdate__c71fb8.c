// StoryProgress::FixedUpdate
// ELF VA: 0xc71fb8  (Ghidra address 0xc81fb8, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c2d050) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__FixedUpdate(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  undefined1 auStack_a0 [128];
  
  pcVar4 = (char *)(_UNK_00c821fc + 0xc81fd0);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82200 + 0xc81fe4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82204 + 0xc81ff0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82208 + 0xc81ffc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8220c + 0xc82008));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c82210 + 0xc82014));
    *pcVar4 = '\x01';
  }
  if (*(char *)(param_1 + 0x1e) != '\0') {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0xb) {
      fVar10 = *(float *)(param_1 + 0x74);
      fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      *(float *)(param_1 + 0x74) = fVar10 - fVar2;
      fVar2 = (float)il2cpp_UnityEngine_Time__get_timeScale(0);
      if (fVar2 == 1.0) {
        iVar1 = *(int *)(param_1 + 0x6c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if ((2 < *(int *)(iVar1 + 0x10)) && (*(float *)(param_1 + 0x74) <= 0.0)) {
          il2cpp_StoryProgress__ReceiveSignal(param_1,**(undefined4 **)(_UNK_00c82214 + 0xc820a0));
        }
      }
      iVar1 = *(int *)(param_1 + 0x18);
    }
    if (iVar1 == 10) {
      fVar10 = *(float *)(param_1 + 0x74);
      fVar2 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      piVar5 = (int *)(param_1 + 0x70);
      iVar8 = *piVar5;
      iVar1 = *(int *)(**(int **)(_UNK_00c82218 + 0xc820d8) + 0x74);
      *(float *)(param_1 + 0x74) = fVar10 - fVar2;
      if (iVar1 == 0) {
        thunk_FUN_00a98308();
      }
      iVar1 = il2cpp_UnityEngine_Object__op_Equality(iVar8,0,0);
      if ((iVar1 != 0) && (*(float *)(param_1 + 0x74) <= 0.0)) {
        piVar9 = *(int **)(_UNK_00c8221c + 0xc8212c);
        iVar1 = **(int **)(*piVar9 + 0x5c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_CrimeGen__DestroyCrime(iVar1,0);
        iVar1 = **(int **)(*piVar9 + 0x5c);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = il2cpp_CrimeGen__SpawnCrime(iVar1,0,0,0);
        *piVar5 = iVar1;
        thunk_FUN_00a42ab8(piVar5,iVar1);
        iVar1 = *piVar5;
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        uVar3 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c82220 + 0xc821a4));
        il2cpp_UnityEngine_Events_UnityAction___ctor
                  (uVar3,param_1,**(undefined4 **)(_UNK_00c82224 + 0xc821c4),0);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
        pcVar4 = (char *)(_UNK_00c813a0 + 0xc8126c);
        if (*pcVar4 == '\0') {
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a4 + 0xc81280));
          FUN_00a4122c(*(undefined4 *)(_UNK_00c813a8 + 0xc8128c));
          *pcVar4 = '\x01';
        }
        iVar1 = *(int *)(param_1 + 0x20);
        uVar7 = *(uint *)(param_1 + 0x18);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(uint *)(iVar1 + 0xc) <= uVar7) {
          thunk_FUN_00a84e94();
        }
        uVar3 = *(undefined4 *)(iVar1 + uVar7 * 4 + 0x10);
        if (*(int *)(**(int **)(_UNK_00c813ac + 0xc812c8) + 0x74) == 0) {
          thunk_FUN_00a98308();
        }
        iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar3,0,0);
        iVar8 = **(int **)(**(int **)(_UNK_00c813b0 + 0xc812fc) + 0x5c);
        if (iVar1 == 0) {
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar1 = *(int *)(param_1 + 0x20);
          uVar7 = *(uint *)(param_1 + 0x18);
          iVar8 = *(int *)(iVar8 + 0x10);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(uint *)(iVar1 + 0xc) <= uVar7) {
            thunk_FUN_00a84e94();
          }
          uVar3 = *(undefined4 *)(iVar1 + uVar7 * 4 + 0x10);
          if (iVar8 == 0) {
            thunk_FUN_00a84e44();
          }
          thunk_FUN_00a42ab8(auStack_a0 + 0x80,iVar8,0xffffffff,0);
          thunk_FUN_00a42ab8((uint)(auStack_a0 + 0x80) | 4,uVar3);
          *(undefined1 *)(iVar8 + 0x98) = 1;
          *(undefined4 *)(iVar8 + 0x9c) = 0x40a00000;
          il2cpp_Minimap___SetObjective_g__SetData_70_0(iVar8,0,auStack_a0 + 0x80);
          il2cpp_Minimap___SetObjective_g__SetData_70_0(iVar8,1,auStack_a0 + 0x80);
          iVar1 = *(int *)(iVar8 + 0x94);
          if (iVar1 == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          if (*(uint *)(iVar1 + 0xc) < 2) {
            thunk_FUN_00a84e94();
            return;
          }
          if (*(int *)(iVar1 + 0x14) == 0) {
            thunk_FUN_00a84e44();
            return;
          }
          il2cpp_UnityEngine_Behaviour__set_enabled(*(int *)(iVar1 + 0x14),1,0);
          *(undefined4 *)(iVar8 + 0x108) = uVar3;
          thunk_FUN_00a42ab8((undefined4 *)(iVar8 + 0x108));
          return;
        }
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar1 = *(int *)(iVar8 + 0x10);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(_UNK_00c2cfe0 + 0xc2cedc) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_00c2cef0 + _UNK_00c2cfe4));
          return;
        }
        iVar8 = *(int *)(iVar1 + 0x8c);
        *(undefined1 *)(iVar1 + 0x98) = 0;
        *(undefined4 *)(iVar1 + 0x9c) = 0;
        if (iVar8 == 0) {
          thunk_FUN_00a84e44(0,0);
          return;
        }
        if (*(uint *)(iVar8 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar5 = *(int **)(iVar8 + 0x14);
        if (piVar5 == (int *)0x0) {
          thunk_FUN_00a84e44(*(uint *)(iVar8 + 0xc),0);
          return;
        }
        puVar6 = *(undefined4 **)(_UNK_00c2cfe8 + 0xc2cf44);
        (**(code **)(*piVar5 + 0x2b0))(piVar5,*puVar6,*(undefined4 *)(*piVar5 + 0x2b4));
        iVar8 = *(int *)(iVar1 + 0x90);
        if (iVar8 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar8 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        piVar5 = *(int **)(iVar8 + 0x14);
        if (piVar5 == (int *)0x0) {
          thunk_FUN_00a84e44();
          return;
        }
        (**(code **)(*piVar5 + 0x2b0))(piVar5,*puVar6,*(undefined4 *)(*piVar5 + 0x2b4));
        iVar1 = *(int *)(iVar1 + 0x94);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(uint *)(iVar1 + 0xc) < 2) {
          thunk_FUN_00a84e94();
          return;
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        if (*(char *)(_UNK_0266bcec + 0x266bc70) == '\0') {
          FUN_00a4122c(*(undefined4 *)(&UNK_0266bc84 + _UNK_0266bcf0));
          return;
        }
        if (iVar1 == 0) {
          thunk_FUN_00a84e44();
          return;
        }
        iVar8 = *(int *)(iVar1 + 8);
        if (iVar8 == 0) {
          il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar1,0,0);
        }
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0266bcf4 + 0x266bcbc);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0266bcf8 + 0x266bccc);
          *(code **)(_UNK_0266bcfc + 0x266bcdc) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x0266bce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar8,0);
        return;
      }
    }
  }
  return;
}


