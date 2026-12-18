// EnemyNPC::Hit
// ELF VA: 0xbfcf04  (Ghidra address 0xc0cf04, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_EnemyNPC__Hit(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  pcVar4 = (char *)(_UNK_00c0d1a8 + 0xc0cf24);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1ac + 0xc0cf38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1b0 + 0xc0cf44));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1b4 + 0xc0cf50));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0d1b8 + 0xc0cf5c));
    *pcVar4 = '\x01';
  }
  uVar5 = 0;
  if (*(char *)(param_1 + 0x3c) == '\0') {
    piVar6 = *(int **)(_UNK_00c0d1bc + 0xc0cf80);
    uVar5 = *(undefined4 *)(param_1 + 0xb0);
    if (*(int *)(*piVar6 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar1 = il2cpp_UnityEngine_Object__op_Inequality(uVar5,0,0);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0xb0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
      if (*(int *)(*piVar6 + 0x74) == 0) {
        thunk_FUN_00a98308();
      }
      il2cpp_UnityEngine_Object__Destroy(uVar5,0);
    }
    iVar7 = *(int *)(param_1 + 0x10);
    iVar1 = il2cpp_FuserSkills__get_Current(0);
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar1 = il2cpp_FuserSkills__CombatPower(iVar1,0);
    *(int *)(param_1 + 0x10) = iVar7 - iVar1;
    uVar5 = il2cpp_EnemyNPC___HitStopEffect_g__HitStop_49_0(param_1);
    il2cpp_UnityEngine_MonoBehaviour__StartCoroutine(param_1,uVar5,0);
    puVar3 = *(undefined4 **)(_UNK_00c0d1c4 + 0xc0d050);
    if (param_2 != 0) {
      puVar3 = *(undefined4 **)(_UNK_00c0d1c0 + 0xc0d048);
    }
    iVar1 = *(int *)(param_1 + 0xa4);
    uVar8 = *(undefined4 *)(param_1 + 0x4c);
    uVar5 = *puVar3;
    if (iVar1 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Animator__Play(iVar1,uVar5,uVar8,0,0);
    if ((*(int *)(param_1 + 0x80) != 0) &&
       ((iVar1 = il2cpp_UnityEngine_Random__Range(0,3,0), iVar1 != 2 ||
        (*(int *)(param_1 + 0x10) < 1)))) {
      iVar1 = *(int *)(param_1 + 0x80);
      iVar7 = *(int *)(param_1 + 0xc0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      uVar5 = il2cpp_UniqueRandomPicker_object___GetNext
                        (iVar1,**(undefined4 **)(_UNK_00c0d1c8 + 0xc0d0d0));
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_clip(iVar7,uVar5,0);
      iVar1 = *(int *)(param_1 + 0xc0);
      uVar5 = il2cpp_UnityEngine_Random__Range(0x3f7ae148,0x3f8ccccd,0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_pitch(iVar1,uVar5,0);
      iVar1 = *(int *)(param_1 + 0xc0);
      if (iVar1 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__Play(iVar1,0);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      il2cpp_UnityEngine_Events_UnityEvent__Invoke(*(int *)(param_1 + 0x18),0);
    }
    uVar5 = 0;
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    *(float *)(param_1 + 0xac) = fVar2 + 1.0;
    if (*(int *)(param_1 + 0x10) < 1) {
      il2cpp_EnemyNPC__Dead(param_1,param_3);
      uVar5 = 1;
    }
  }
  return uVar5;
}


