// ReptileBoss::OnTriggerStay
// ELF VA: 0xc08594  (Ghidra address 0xc18594, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ReptileBoss__OnTriggerStay(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  bool bVar7;
  float fVar8;
  
  pcVar5 = (char *)(_UNK_00c18764 + 0xc185b0);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18768 + 0xc185c4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1876c + 0xc185d0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c18770 + 0xc185dc));
    *pcVar5 = '\x01';
  }
  cVar1 = *(char *)(param_1 + 0x8a);
  bVar7 = cVar1 == '\0';
  if (bVar7) {
    cVar1 = *(char *)(param_1 + 0x8b);
  }
  if (!bVar7 || cVar1 != '\0') {
    fVar8 = *(float *)(param_1 + 0xcc);
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    if (fVar8 <= fVar2) {
      if (param_2 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_Component__CompareTag
                        (param_2,**(undefined4 **)(_UNK_00c18774 + 0xc18630),0);
      if (iVar3 != 0) {
        iVar3 = il2cpp_Fuser__get_Current(0);
        if (iVar3 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar3 + 0x52) == '\0') {
          if (param_2 == 0) {
            thunk_FUN_00a84e44();
          }
          iVar3 = il2cpp_UnityEngine_Component__GetComponent_object_
                            (param_2,**(undefined4 **)(_UNK_00c18778 + 0xc1867c));
          if (*(int *)(**(int **)(_UNK_00c1877c + 0xc18694) + 0x74) == 0) {
            thunk_FUN_00a98308();
          }
          iVar4 = il2cpp_UnityEngine_Object__op_Equality(iVar3,0,0);
          if (iVar4 == 0) {
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            iVar4 = *(int *)(iVar3 + 0x48);
            uVar6 = *(undefined4 *)(param_1 + 0x10);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserCombat__GetHit(iVar4,uVar6,0x40000000,0);
            fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
            iVar3 = *(int *)(iVar3 + 0x48);
            *(float *)(param_1 + 0xcc) = fVar2 + 1.0;
            uVar6 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_FuserCombat__GetHitByCar(iVar3,uVar6,0,0);
            iVar3 = *(int *)(param_1 + 0x10);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            pcVar5 = (char *)(_UNK_00c0f468 + 0xc0f3ac);
            if (*pcVar5 == '\0') {
              FUN_00a4122c(*(undefined4 *)(_UNK_00c0f46c + 0xc0f3c0));
              *pcVar5 = '\x01';
            }
            if (*(int *)(iVar3 + 0x88) == 0) {
              return;
            }
            iVar4 = *(int *)(iVar3 + 0xc0);
            uVar6 = il2cpp_UniqueRandomPicker_object___GetNext
                              (*(int *)(iVar3 + 0x88),**(undefined4 **)(_UNK_00c0f470 + 0xc0f3e0));
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_AudioSource__set_clip(iVar4,uVar6,0);
            iVar4 = *(int *)(iVar3 + 0xc0);
            uVar6 = il2cpp_UnityEngine_Random__Range(0x3f7ae148,0x3f8ccccd,0);
            if (iVar4 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_AudioSource__set_pitch(iVar4,uVar6,0);
            iVar3 = *(int *)(iVar3 + 0xc0);
            if (iVar3 == 0) {
              thunk_FUN_00a84e44();
            }
            il2cpp_UnityEngine_AudioSource__PlayHelper
                      (iVar3,0,0,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
            return;
          }
        }
      }
    }
  }
  return;
}


