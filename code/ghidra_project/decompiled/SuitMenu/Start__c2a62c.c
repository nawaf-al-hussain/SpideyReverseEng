// SuitMenu::Start
// ELF VA: 0xc2a62c  (Ghidra address 0xc3a62c, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_SuitMenu__Start(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  pcVar5 = (char *)(_UNK_00c3a9f8 + 0xc3a644);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3a9fc + 0xc3a658));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa00 + 0xc3a664));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa04 + 0xc3a670));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa08 + 0xc3a67c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa0c + 0xc3a688));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa10 + 0xc3a694));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa14 + 0xc3a6a0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa18 + 0xc3a6ac));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c3aa1c + 0xc3a6b8));
    *pcVar5 = '\x01';
  }
  **(undefined1 **)(**(int **)(_UNK_00c3aa20 + 0xc3a6d0) + 0x5c) = 0;
  il2cpp_SuitMenu__CreateSuitInstance(param_1);
  il2cpp_ColorExtensions__SetAlpha
            (&uStack_28,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e4ccccd,0);
  piVar6 = *(int **)(_UNK_00c3aa24 + 0xc3a71c);
  *(undefined8 *)(param_1 + 0x88) = uStack_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_20;
  iVar1 = *piVar6;
  if (*(int *)(iVar1 + 0x74) == 0) {
    thunk_FUN_00a98308();
    iVar1 = *piVar6;
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x5c);
  il2cpp_ColorExtensions__SetAlpha(&uStack_38,*puVar2,puVar2[1],puVar2[2],puVar2[3],0x3ecccccd,0);
  iVar1 = *(int *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x98) = uStack_38;
  *(undefined8 *)(param_1 + 0xa0) = uStack_30;
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__GetComponent_object_
                    (iVar1,**(undefined4 **)(_UNK_00c3aa28 + 0xc3a784));
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  puVar2 = *(undefined4 **)(_UNK_00c3aa2c + 0xc3a7a8);
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa30 + 0xc3a7c8),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa34 + 0xc3a820),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa38 + 0xc3a878),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__GetComponentInChildren_object_
                    (iVar1,**(undefined4 **)(_UNK_00c3aa3c + 0xc3a8b8));
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x4c),uVar3);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Component__get_transform(iVar1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = il2cpp_UnityEngine_Transform__GetChild(iVar1,1,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Component__get_gameObject(iVar1,0);
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  thunk_FUN_00a42ab8();
  il2cpp_SuitMenu__CreateSuitStudioInstance(param_1);
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar1 = *(int *)(iVar1 + 0xb4);
  uVar3 = thunk_FUN_00a7e24c(*puVar2);
  il2cpp_UnityEngine_Events_UnityAction___ctor
            (uVar3,param_1,**(undefined4 **)(_UNK_00c3aa40 + 0xc3a978),0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_Events_UnityEvent__AddListener(iVar1,uVar3,0);
  iVar1 = *(int *)(param_1 + 0x38);
  iVar7 = *(int *)(param_1 + 0x84);
  uVar4 = il2cpp_SuitEquip__EquipedSuitIndex(0);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar4) {
    thunk_FUN_00a84e94();
  }
  uVar3 = *(undefined4 *)(iVar7 + uVar4 * 4 + 0x10);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_SuitEquip__TransferSkin(iVar1,uVar3,0);
  return;
}


