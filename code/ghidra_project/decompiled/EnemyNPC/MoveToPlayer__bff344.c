// EnemyNPC::MoveToPlayer
// ELF VA: 0xbff344  (Ghidra address 0xc0f344, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__MoveToPlayer(int param_1)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  char *pcVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 0x90);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  cVar1 = *(char *)(iVar4 + 0x34);
  bVar6 = cVar1 == '\0';
  if (bVar6) {
    cVar1 = *(char *)(param_1 + 0x48);
  }
  if (bVar6 && cVar1 == '\0') {
    fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
    *(float *)(param_1 + 0xa0) = fVar2 + _UNK_00c0f394;
    pcVar5 = (char *)(_UNK_00c0f468 + 0xc0f3ac);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0f46c + 0xc0f3c0));
      *pcVar5 = '\x01';
    }
    if (*(int *)(param_1 + 0x88) == 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0xc0);
    uVar3 = il2cpp_UniqueRandomPicker_object___GetNext
                      (*(int *)(param_1 + 0x88),**(undefined4 **)(_UNK_00c0f470 + 0xc0f3e0));
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_clip(iVar4,uVar3,0);
    iVar4 = *(int *)(param_1 + 0xc0);
    uVar3 = il2cpp_UnityEngine_Random__Range(0x3f7ae148,0x3f8ccccd,0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_pitch(iVar4,uVar3,0);
    iVar4 = *(int *)(param_1 + 0xc0);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__PlayHelper(iVar4,0,0,0,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    return;
  }
  return;
}


