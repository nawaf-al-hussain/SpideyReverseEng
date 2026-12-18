// EnemyNPC::CheckBox
// ELF VA: 0xbfdb64  (Ghidra address 0xc0db64, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__CheckBox(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  float afStack_34 [2];
  float fStack_2c;
  
  pcVar8 = (char *)(_UNK_00c0dde0 + 0xc0db80);
  if (*pcVar8 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0dde4 + 0xc0db94));
    *pcVar8 = '\x01';
  }
  if (*(char *)(param_1 + 0x3c) == '\0') {
    iVar9 = *(int *)(param_1 + 0x90);
    if (iVar9 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar9 + 0x34) == '\0') {
      iVar9 = *(int *)(param_1 + 0x90);
      uVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
      uVar10 = *(undefined4 *)(param_1 + 0x50);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar9 = il2cpp_ManageEnemies__CheckHitBox(iVar9,uVar3,uVar10);
      if (iVar9 != 0) {
        iVar9 = *(int *)(param_1 + 0x90);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(iVar9 + 0x30);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar9 = *(int *)(iVar9 + 0x48);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_FuserCombat__GetHit(iVar9,param_1,0x3f800000,0);
        iVar9 = *(int *)(param_1 + 0x2c);
        if (iVar9 != 0) {
          if (*(char *)(_UNK_02688a04 + 0x268887c) == '\0') {
            FUN_00a4122c(*(undefined4 *)(&UNK_02688890 + _UNK_02688a08));
            return;
          }
          iVar4 = il2cpp_UnityEngine_Events_UnityEventBase__PrepareInvoke(iVar9,0);
          piVar11 = (int *)(iVar9 + 0x14);
          iVar9 = 0;
          puVar12 = *(undefined4 **)(_UNK_02688a18 + 0x26888dc);
          piVar13 = *(int **)(_UNK_02688a1c + 0x26888e4);
          puVar14 = *(undefined4 **)(_UNK_02688a20 + 0x26888ec);
          do {
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
              return;
            }
            if (*(int *)(iVar4 + 0xc) <= iVar9) {
              return;
            }
            piVar5 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                      (iVar4,iVar9,*puVar12);
            if (piVar5 == (int *)0x0) {
LAB_02688944:
              piVar5 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                        (iVar4,iVar9,*puVar12);
              if (piVar5 != (int *)0x0) {
                iVar6 = *piVar13;
                uVar7 = (uint)*(byte *)(iVar6 + 0xb8);
                if ((uVar7 <= *(byte *)(*piVar5 + 0xb8)) &&
                   (*(int *)(*(int *)(*piVar5 + 100) + uVar7 * 4 + -4) == iVar6)) goto LAB_026889f0;
              }
              piVar5 = (int *)il2cpp_System_Collections_Generic_List_object___get_Item
                                        (iVar4,iVar9,*puVar12);
              iVar6 = *piVar11;
              if (iVar6 == 0) {
                iVar6 = thunk_FUN_00a7d340(*puVar14,0);
                *piVar11 = iVar6;
                thunk_FUN_00a42ab8(piVar11,iVar6);
                iVar6 = *piVar11;
              }
              if (piVar5 == (int *)0x0) {
                thunk_FUN_00a84e44();
                return;
              }
              (**(code **)(*piVar5 + 0xe0))(piVar5,iVar6,*(undefined4 *)(*piVar5 + 0xe4));
            }
            else {
              iVar6 = *piVar13;
              uVar7 = (uint)*(byte *)(iVar6 + 0xb8);
              if ((*(byte *)(*piVar5 + 0xb8) < uVar7) ||
                 (*(int *)(*(int *)(*piVar5 + 100) + uVar7 * 4 + -4) != iVar6)) goto LAB_02688944;
LAB_026889f0:
              il2cpp_UnityEngine_Events_InvokableCall__Invoke();
            }
            iVar9 = iVar9 + 1;
          } while( true );
        }
      }
    }
    else {
      iVar9 = il2cpp_FuserSkills__get_Current(0);
      if (iVar9 == 0) {
        thunk_FUN_00a84e44();
      }
      if (0 < *(int *)(iVar9 + 0x28)) {
        fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
        iVar9 = il2cpp_Fuser__get_Current(0);
        if (iVar9 == 0) {
          thunk_FUN_00a84e44();
        }
        if (fVar2 < *(float *)(iVar9 + 0x54) + 0.5) {
          iVar9 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(afStack_34,iVar9,0);
          fVar1 = fStack_2c;
          fVar2 = afStack_34[0];
          iVar9 = *(int *)(param_1 + 0x90);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = *(int *)(iVar9 + 0x30);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar9 = il2cpp_UnityEngine_Component__get_transform(iVar9,0);
          if (iVar9 == 0) {
            thunk_FUN_00a84e44();
          }
          il2cpp_UnityEngine_Transform__get_position(afStack_34,iVar9,0);
          if (SQRT((fVar1 - fStack_2c) * (fVar1 - fStack_2c) +
                   (fVar2 - afStack_34[0]) * (fVar2 - afStack_34[0])) < *(float *)(param_1 + 100)) {
            iVar9 = **(int **)(**(int **)(_UNK_00c0dde8 + 0xc0dce8) + 0x5c);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_GameManager__AutoSlowMo(iVar9,0x3f800000,0x3e4ccccd,0);
            iVar9 = il2cpp_FuserTracker__get_Current(0);
            if (iVar9 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserTracker__IncreaseTrackerValue(iVar9,8,0);
          }
        }
      }
    }
  }
  return;
}


