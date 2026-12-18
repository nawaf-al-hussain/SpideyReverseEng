// ManageEnemies::DashWorkaround
// ELF VA: 0xc02c98  (Ghidra address 0xc12c98, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__DashWorkaround
               (float *param_1,int param_2,int param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  int iStack_24;
  
  pcVar6 = (char *)(_UNK_00c12e8c + 0xc12cb8);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c12e90 + 0xc12cd0));
    *pcVar6 = '\x01';
  }
  iStack_24 = 0;
  if (param_3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__TryGetComponent_object_
                    (param_3,&iStack_24,**(undefined4 **)(_UNK_00c12e94 + 0xc12cfc));
  iVar5 = iStack_24;
  if (iVar4 != 0) {
    if (iStack_24 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar5 + 0x89) != '\0') {
      if (param_3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
      iVar4 = *(int *)(param_2 + 0x30);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_30,iVar4,0);
      fVar3 = fStack_28;
      fVar2 = fStack_2c;
      fVar1 = fStack_30;
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__InverseTransformPoint(&fStack_30,iVar5,fVar1,fVar2,fVar3,0);
      if (0.0 < fStack_30) {
        if (param_3 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
        if (iVar5 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_Transform__get_right(&fStack_30,iVar5,0);
        param_1[2] = fStack_28;
        *(ulonglong *)param_1 = CONCAT44(fStack_2c,fStack_30);
        return;
      }
      if (param_3 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar5 = il2cpp_UnityEngine_Component__get_transform(param_3,0);
      if (iVar5 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_right(&fStack_30,iVar5,0);
      *param_1 = -fStack_30;
      param_1[1] = -fStack_2c;
      param_1[2] = -fStack_28;
      return;
    }
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_6;
  return;
}


