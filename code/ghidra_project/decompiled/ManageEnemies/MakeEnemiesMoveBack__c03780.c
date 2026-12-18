// ManageEnemies::MakeEnemiesMoveBack
// ELF VA: 0xc03780  (Ghidra address 0xc13780, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_ManageEnemies__MakeEnemiesMoveBack(int param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  
  pcVar9 = (char *)(_UNK_00c13944 + 0xc137a8);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13948 + 0xc137bc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c1394c + 0xc137c8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c13950 + 0xc137d4));
    *pcVar9 = '\x01';
  }
  iVar11 = 0;
  puVar13 = *(undefined4 **)(_UNK_00c13954 + 0xc137f4);
  piVar12 = *(int **)(_UNK_00c13958 + 0xc137fc);
  while( true ) {
    iVar8 = *(int *)(param_1 + 0x14);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(int *)(iVar8 + 0xc) <= iVar11) break;
    iVar8 = *(int *)(param_1 + 0x14);
    if (iVar8 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar8 = il2cpp_System_Collections_Generic_List_object___get_Item(iVar8,iVar11,*puVar13);
    if (*(int *)(*piVar12 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    iVar7 = il2cpp_UnityEngine_Object__op_Inequality(iVar8,param_3,0);
    if (iVar7 != 0) {
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      *(undefined4 *)(iVar8 + 0xa8) = 0x40000000;
      iVar10 = *(int *)(iVar8 + 0x5c);
      iVar7 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar7 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_position(&fStack_6c,iVar7,0);
      fVar5 = fStack_64;
      fVar3 = fStack_68;
      fVar1 = fStack_6c;
      iVar8 = il2cpp_UnityEngine_Component__get_transform(iVar8,0);
      if (iVar8 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__get_forward(&fStack_6c,iVar8,0);
      fVar6 = fStack_64;
      fVar4 = fStack_68;
      fVar2 = fStack_6c;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AI_NavMeshAgent__SetDestination
                (iVar10,fVar1 - fVar2 * param_2,fVar3 - fVar4 * param_2,fVar5 - fVar6 * param_2,0);
    }
    iVar11 = iVar11 + 1;
  }
  return;
}


