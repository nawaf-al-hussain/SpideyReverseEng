// GameManager::Update
// ELF VA: 0xc485ac  (Ghidra address 0xc585ac, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameManager__Update(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pcVar2 = (char *)(_UNK_00c58684 + 0xc585c0);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c58688 + 0xc585d4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c5868c + 0xc585e0));
    *pcVar2 = '\x01';
  }
  piVar5 = *(int **)(_UNK_00c58690 + 0xc585f8);
  puVar3 = (undefined4 *)(param_1 + 0xf8);
  uVar4 = *puVar3;
  if (*(int *)(*piVar5 + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar4,0,0);
  if (iVar1 != 0) {
    if (*(int *)(*piVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    uVar4 = il2cpp_UnityEngine_Object__FindAnyObjectByType_object_
                      (**(undefined4 **)(_UNK_00c58694 + 0xc58644));
    *puVar3 = uVar4;
    thunk_FUN_00a42ab8(puVar3,uVar4);
  }
  fVar7 = *(float *)(param_1 + 0x138);
  fVar8 = *(float *)(param_1 + 0x13c);
  fVar9 = *(float *)(param_1 + 0x140);
  fVar6 = *(float *)(param_1 + 0x40);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0267e0f4 + 0x267e0c8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_0267e0f8 + 0x267e0d8);
    *(code **)(_UNK_0267e0fc + 0x267e0e8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0267e0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(fVar7 * fVar8 * fVar9 * fVar6);
  return;
}


