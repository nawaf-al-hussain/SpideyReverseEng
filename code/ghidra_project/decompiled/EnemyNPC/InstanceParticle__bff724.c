// EnemyNPC::InstanceParticle
// ELF VA: 0xbff724  (Ghidra address 0xc0f724, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_EnemyNPC__InstanceParticle(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar4 = (char *)(_UNK_00c0f89c + 0xc0f740);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f8a0 + 0xc0f754));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f8a4 + 0xc0f760));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c0f8a8 + 0xc0f76c));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c0f8ac + 0xc0f780) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__Instantiate_object_
                    (param_2,**(undefined4 **)(_UNK_00c0f8b0 + 0xc0f79c));
  iVar3 = *(int *)(param_1 + 0xa4);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Animator__GetBoneTransform(iVar3,0,0);
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(iVar3,0,0);
  if (iVar2 != 0) {
    iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  }
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar2 = il2cpp_UnityEngine_GameObject__get_transform(iVar1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__get_position(&uStack_2c,iVar3,0);
  if (iVar2 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__set_position(iVar2,uStack_2c,uStack_28,uStack_24,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar1,**(undefined4 **)(_UNK_00c0f8b4 + 0xc0f870));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_ParticleSystem__Play(iVar1,0);
  return;
}


