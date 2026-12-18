// EnemyNPC::LookPlayer
// ELF VA: 0xbfe340  (Ghidra address 0xc0e340, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__LookPlayer(undefined8 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  iVar4 = *(int *)(param_2 + 0x90);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = *(int *)(iVar4 + 0x30);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar4 = il2cpp_UnityEngine_Component__get_transform(iVar4,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar4,0);
  fVar3 = fStack_50;
  fVar2 = fStack_54;
  fVar1 = fStack_58;
  iVar4 = il2cpp_UnityEngine_Component__get_transform(param_2,0);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_58,iVar4,0);
  il2cpp_Vector3Extensions__SetY
            (&fStack_58,fVar1 - fStack_58,fVar2 - fStack_54,fVar3 - fStack_50,0,0);
  pcVar5 = (char *)(_UNK_00c0e4a0 + 0xc0e42c);
  fStack_3c = fStack_58;
  fStack_38 = fStack_54;
  fStack_34 = fStack_50;
  uStack_48 = 0;
  uStack_40 = 0;
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e4a4 + 0xc0e450));
    *pcVar5 = '\x01';
  }
  iVar4 = *(int *)(**(int **)(_UNK_00c0e4a8 + 0xc0e470) + 0x5c);
  uStack_48 = *(undefined8 *)(iVar4 + 0x18);
  uStack_40 = *(undefined4 *)(iVar4 + 0x20);
  il2cpp_UnityEngine_Quaternion__Internal_LookRotation(&fStack_58,&fStack_3c,&uStack_48,0);
  *param_1 = CONCAT44(fStack_54,fStack_58);
  param_1[1] = CONCAT44(uStack_4c,fStack_50);
  return;
}


