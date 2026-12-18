// StoryProgress::Awake
// ELF VA: 0xc70e40  (Ghidra address 0xc80e40, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_StoryProgress__Awake(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r2;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_r8;
  int unaff_r11;
  int extraout_r12;
  bool bVar9;
  undefined4 in_cr12;
  undefined8 uVar10;
  
  pcVar6 = (char *)(_UNK_00c811f8 + 0xc80e54);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c811fc + 0xc80e68));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81200 + 0xc80e74));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81204 + 0xc80e80));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81208 + 0xc80e8c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8120c + 0xc80e98));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81210 + 0xc80ea4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81214 + 0xc80eb0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81218 + 0xc80ebc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c8121c + 0xc80ec8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81220 + 0xc80ed4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c81224 + 0xc80ee0));
    *pcVar6 = '\x01';
  }
  uVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00c81228 + 0xc80ef4));
  il2cpp_System_Collections_Generic_List_object____ctor
            (uVar2,**(undefined4 **)(_UNK_00c8122c + 0xc80f08));
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x68),uVar2);
  piVar7 = *(int **)(_UNK_00c81230 + 0xc80f2c);
  iVar3 = *piVar7;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar7;
  }
  piVar8 = *(int **)(_UNK_00c81234 + 0xc80f4c);
  iVar5 = *piVar8;
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 8);
  if (*(int *)(iVar5 + 0x74) == 0) {
    thunk_FUN_00a98308(iVar5);
  }
  iVar3 = il2cpp_UnityEngine_Object__op_Inequality(uVar2,0,0);
  if (iVar3 != 0) {
    iVar3 = *piVar7;
    if (*(int *)(iVar3 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar3 = *piVar7;
    }
    iVar5 = *piVar8;
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 8);
    if (*(int *)(iVar5 + 0x74) == 0) {
      thunk_FUN_00a98308(iVar5);
    }
    il2cpp_UnityEngine_Object__Destroy(uVar2,0);
  }
  iVar3 = *piVar7;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar7;
  }
  piVar8 = (int *)(*(int *)(iVar3 + 0x5c) + 8);
  *piVar8 = param_1;
  thunk_FUN_00a42ab8(piVar8,param_1);
  iVar3 = il2cpp_VariablePass__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar4 = *(undefined4 **)(_UNK_00c81240 + 0xc81028);
  if (*(char *)(iVar3 + 0x11) == '\0') {
    puVar4 = *(undefined4 **)(_UNK_00c8123c + 0xc81020);
  }
  uVar2 = il2cpp_System_String__Concat(**(undefined4 **)(_UNK_00c81238 + 0xc8100c),*puVar4,0);
  iVar3 = *piVar7;
  if (*(int *)(iVar3 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar3 = *piVar7;
  }
  puVar4 = (undefined4 *)(*(int *)(iVar3 + 0x5c) + 4);
  *puVar4 = uVar2;
  thunk_FUN_00a42ab8(puVar4,uVar2);
  iVar3 = il2cpp_VariablePass__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (-1 < iVar3) {
    iVar5 = *piVar7;
    if (*(int *)(iVar5 + 0x74) == 0) {
      thunk_FUN_00a98308();
      iVar5 = *piVar7;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 4) = **(undefined4 **)(_UNK_00c81244 + 0xc810a8);
    thunk_FUN_00a42ab8();
    il2cpp_UnityEngine_PlayerPrefs__SetInt(*(undefined4 *)(*(int *)(*piVar7 + 0x5c) + 4),iVar3,0);
  }
  *(undefined2 *)(param_1 + 0x1c) = 0x101;
  iVar3 = il2cpp_VariablePass__get_Current();
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar4 = *(undefined4 **)(_UNK_00c81248 + 0xc810f0);
  *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(iVar3 + 0x10);
  iVar3 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_UnityEngine_GameObject___ctor(iVar3,**(undefined4 **)(_UNK_00c8124c + 0xc81110),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar3,0);
  piVar7 = (int *)(param_1 + 0x10);
  *piVar7 = iVar3;
  thunk_FUN_00a42ab8(piVar7,iVar3);
  iVar3 = *piVar7;
  uVar2 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Transform__SetParent(iVar3,uVar2,0);
  iVar3 = thunk_FUN_00a7e24c(*puVar4);
  il2cpp_UnityEngine_GameObject___ctor(iVar3,**(undefined4 **)(_UNK_00c81250 + 0xc81190),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_GameObject__get_transform(iVar3,0);
  piVar7 = (int *)(param_1 + 0x14);
  *piVar7 = iVar3;
  thunk_FUN_00a42ab8(piVar7,iVar3);
  iVar5 = *piVar7;
  iVar3 = il2cpp_UnityEngine_Component__get_transform(param_1,0);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(iRam02683230 + 0x2683184) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02683198 + iRam02683234));
    return;
  }
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar5 = *(int *)(iVar5 + 8);
  bVar9 = iVar5 == 0;
  if (bVar9) {
    uVar10 = il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException();
    if (bVar9 && unaff_r11 == 1 >> (unaff_r8 & 0xff)) {
      uVar1 = extraout_r12 - ((uint)uVar10 >> 0xb) & 0x1f;
      iVar3 = extraout_r12 - (1U >> uVar1 | 1 << 0x20 - uVar1);
    }
    coprocessor_storelong2(4,in_cr12,iVar3 + 0x130);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_0268329c + 0x2683268);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_026832a0 + 0x2683278);
      *(code **)(_UNK_026832a4 + 0x2683288) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x02683298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)((uint)uVar10,(int)((ulonglong)uVar10 >> 0x20),extraout_r2);
    return;
  }
  if (*(int *)(**(int **)(iRam0268323c + 0x26831d0) + 0x1c) == 0) {
    FUN_00a7ad34();
    return;
  }
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 8);
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iRam02683240 + 0x26831f8);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(iRam02683244 + 0x2683208);
    *(code **)(iRam02683248 + 0x2683218) = UNRECOVERED_JUMPTABLE_00;
  }
                    /* WARNING: Could not recover jumptable at 0x02683228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(iVar5,uVar2,1);
  return;
}


