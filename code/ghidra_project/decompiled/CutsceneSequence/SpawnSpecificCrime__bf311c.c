// CutsceneSequence::SpawnSpecificCrime
// ELF VA: 0xbf311c  (Ghidra address 0xc0311c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x00c0c5ac) */
/* WARNING: Removing unreachable block (ram,0x00c0c5c0) */
/* WARNING: Removing unreachable block (ram,0x00c0c5d4) */
/* WARNING: Removing unreachable block (ram,0x00c0c604) */
/* WARNING: Removing unreachable block (ram,0x00c0c608) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_CutsceneSequence__SpawnSpecificCrime(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  char *pcVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar5 = (char *)(_UNK_00c03190 + 0xc03130);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c03194 + 0xc03144));
    *pcVar5 = '\x01';
  }
  iVar6 = **(int **)(**(int **)(_UNK_00c03198 + 0xc03158) + 0x5c);
  if (iVar6 == 0) {
    thunk_FUN_00a84e44();
  }
  *(undefined4 *)(iVar6 + 0x34) = 0;
  il2cpp_CrimeGen__DestroyCrime(iVar6);
  if (*(char *)(_UNK_00c0c6ac + 0xc0c360) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c0c374 + _UNK_00c0c6b0));
    return uVar1;
  }
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  uStack_38 = 0;
  uStack_28 = 0;
  fStack_34 = fStack_44;
  fStack_30 = fStack_40;
  uStack_2c = uStack_3c;
  iVar2 = il2cpp_CrimeGen___BestSpotForCrime(iVar6,iVar6 + 0x2c);
  if (iVar2 == 0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  il2cpp_UnityEngine_Transform__get_position(&fStack_54,iVar2,0);
  if (*(char *)(_UNK_00c0c6c4 + 0xc0c404) == '\0') {
    uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c0c420 + _UNK_00c0c6c8));
    return uVar1;
  }
  iVar2 = *(int *)(**(int **)(_UNK_00c0c6cc + 0xc0c448) + 0x5c);
  iVar2 = il2cpp_UnityEngine_AI_NavMesh__SamplePosition
                    (fStack_54 + *(float *)(iVar2 + 0x18) * _UNK_00c0c6a8,
                     fStack_50 + *(float *)(iVar2 + 0x1c) * _UNK_00c0c6a8,
                     fStack_4c + *(float *)(iVar2 + 0x20) * _UNK_00c0c6a8,&fStack_48,0x42c80000,
                     0xffffffff,0);
  bVar9 = iVar2 == 0;
  fVar7 = fStack_48;
  if (bVar9) {
    fVar7 = fStack_54;
  }
  iVar2 = **(int **)(_UNK_00c0c6d0 + 0xc0c4a0);
  fVar8 = fStack_44;
  if (bVar9) {
    fVar8 = fStack_50;
  }
  *(undefined1 *)(iVar6 + 0x40) = 1;
  fVar4 = fStack_40;
  if (bVar9) {
    fVar4 = fStack_4c;
  }
  if (*(int *)(iVar2 + 0x74) == 0) {
    uVar1 = thunk_FUN_00a98308();
    return uVar1;
  }
  iVar2 = il2cpp_UnityEngine_Object__op_Equality(param_2,0,0);
  if (iVar2 == 0) {
    if (*(int *)(**(int **)(_UNK_00c0c700 + 0xc0c644) + 0x74) == 0) {
      uVar1 = thunk_FUN_00a98308();
      return uVar1;
    }
    iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (param_2,**(undefined4 **)(_UNK_00c0c704 + 0xc0c660));
  }
  else {
    if (*(int *)(iVar6 + 0x28) == 0) {
      uVar1 = thunk_FUN_00a84e44();
      return uVar1;
    }
    uVar1 = il2cpp_UniqueRandomPicker_object___GetNext
                      (*(int *)(iVar6 + 0x28),**(undefined4 **)(_UNK_00c0c6d4 + 0xc0c508));
    if (*(char *)(_UNK_00c0c6d8 + 0xc0c520) == '\0') {
      uVar1 = FUN_00a4122c(*(undefined4 *)(&UNK_00c0c534 + _UNK_00c0c6dc));
      return uVar1;
    }
    puVar3 = *(undefined4 **)(**(int **)(_UNK_00c0c6e0 + 0xc0c548) + 0x5c);
    if (*(int *)(**(int **)(_UNK_00c0c6e4 + 0xc0c554) + 0x74) == 0) {
      uVar1 = thunk_FUN_00a98308();
      return uVar1;
    }
    iVar2 = il2cpp_UnityEngine_Object__Instantiate_object_
                      (uVar1,fVar7,fVar8,fVar4,*puVar3,puVar3[1],puVar3[2],puVar3[3],
                       **(undefined4 **)(_UNK_00c0c6e8 + 0xc0c584));
  }
  if (iVar2 == 0) {
    uVar1 = thunk_FUN_00a84e44();
    return uVar1;
  }
  uVar1 = il2cpp_UnityEngine_GameObject__GetComponent_object_
                    (iVar2,**(undefined4 **)(_UNK_00c0c708 + 0xc0c684));
  puVar3 = (undefined4 *)(iVar6 + 0x20);
  *puVar3 = uVar1;
  thunk_FUN_00a42ab8(puVar3,uVar1);
  return *puVar3;
}


