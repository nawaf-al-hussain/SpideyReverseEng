// ManageEnemies::Start
// ELF VA: 0xc0155c  (Ghidra address 0xc1155c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__Start(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  
  pcVar4 = (char *)(_UNK_00c116a0 + 0xc11574);
  if (*pcVar4 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c116a4 + 0xc11588));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c116a8 + 0xc11594));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c116ac + 0xc115a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c116b0 + 0xc115ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c116b4 + 0xc115b8));
    *pcVar4 = '\x01';
  }
  if (*(int *)(**(int **)(_UNK_00c116b8 + 0xc115cc) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar1 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                    (**(undefined4 **)(_UNK_00c116bc + 0xc115e8));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  thunk_FUN_00a42ab8();
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c116c0 + 0xc11608));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar1,10,**(undefined4 **)(_UNK_00c116c4 + 0xc11620));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x18),uVar1);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  piVar5 = *(int **)(_UNK_00c116c8 + 0xc11654);
  iVar3 = *piVar5;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar5;
  }
  *(float *)(param_1 + 0x38) = fVar2 + *(float *)(*(int *)(iVar3 + 0x5c) + 4);
  fVar2 = (float)il2cpp_UnityEngine_Time__get_time(0);
  *(float *)(param_1 + 0x3c) = fVar2 + *(float *)(*(int *)(*piVar5 + 0x5c) + 0xc);
  return;
}


