// EnemyNPC::UpdateStafeAnimator
// ELF VA: 0xbfe4ac  (Ghidra address 0xc0e4ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__UpdateStafeAnimator(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pcVar5 = (char *)(_UNK_00c0e654 + 0xc0e4c8);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e658 + 0xc0e4dc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0e65c + 0xc0e4e8));
    *pcVar5 = '\x01';
  }
  iVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  iVar6 = *(int *)(param_1 + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AI_NavMeshAgent__get_velocity(&fStack_44,iVar6,0);
  fVar1 = fStack_3c;
  fVar8 = fStack_40;
  fVar7 = fStack_44;
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__InverseTransformDirection(&fStack_44,iVar2,fVar7,fVar8,fVar1,0);
  fVar7 = fStack_44;
  fVar8 = fStack_3c;
  if (fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_3c * fStack_3c < 0.5) {
    pcVar5 = (char *)(_UNK_00c0e660 + 0xc0e584);
    if (*pcVar5 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00c0e664 + 0xc0e598));
      *pcVar5 = '\x01';
    }
    pfVar3 = *(float **)(**(int **)(_UNK_00c0e668 + 0xc0e5ac) + 0x5c);
    fVar7 = *pfVar3;
    fVar8 = pfVar3[2];
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  uVar4 = il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat
            (iVar2,**(undefined4 **)(_UNK_00c0e66c + 0xc0e5f0),fVar8,0x3ca3d70a,uVar4,0);
  iVar2 = *(int *)(param_1 + 0xa4);
  uVar4 = il2cpp_UnityEngine_Time__get_fixedDeltaTime(0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Animator__SetFloat
            (iVar2,**(undefined4 **)(_UNK_00c0e670 + 0xc0e634),fVar7,0x3ca3d70a,uVar4,0);
  return;
}


