// AuthManager::Start
// ELF VA: 0xc349ec  (Ghidra address 0xc449ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_AuthManager__Start(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)(_UNK_00c44bf8 + 0xc44a00);
  if (*pcVar2 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44bfc + 0xc44a14));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c00 + 0xc44a20));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c04 + 0xc44a2c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c08 + 0xc44a38));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c44c0c + 0xc44a44));
    *pcVar2 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar5 = *(undefined4 **)(_UNK_00c44c10 + 0xc44a68);
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c44c14 + 0xc44a88),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c44c18 + 0xc44ae0),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,param_1,**(undefined4 **)(_UNK_00c44c1c + 0xc44b38),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = *(int *)(iVar3 + 0xb4);
  uVar6 = *(undefined4 *)(param_1 + 0x28);
  uVar1 = thunk_FUN_00a7e24c(*puVar5);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar1,uVar6,**(undefined4 **)(_UNK_00c44c20 + 0xc44b94),0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar3,uVar1,0);
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar3,0);
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(char *)(_UNK_02670bb0 + 0x2670b34) == '\0') {
    FUN_00a4122c(*(undefined4 *)(&UNK_02670b48 + _UNK_02670bb4));
    return;
  }
  if (iVar3 == 0) {
    thunk_FUN_00a84e44();
    return;
  }
  iVar4 = *(int *)(iVar3 + 8);
  if (iVar4 == 0) {
    il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar3,0,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02670bb8 + 0x2670b80);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_00a411e8(_UNK_02670bbc + 0x2670b90);
    *(code **)(_UNK_02670bc0 + 0x2670ba0) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02670bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,0);
  return;
}


