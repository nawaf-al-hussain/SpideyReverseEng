// FuserController::CutsceneTether
// ELF VA: 0xbdf738  (Ghidra address 0xbef738, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserController__CutsceneTether(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uStack_30;
  undefined4 uStack_28;
  char cStack_22;
  char cStack_21;
  
  cStack_21 = '\0';
  cStack_22 = '\0';
  uStack_30 = 0;
  uStack_28 = 0;
  if ((param_2 != 0) &&
     (iVar4 = il2cpp_System_String__op_Equality
                        (param_2,**(undefined4 **)
                                   (*(int *)(*(int *)(_UNK_00bef8b0 + 0xbef77c) + 0x48) + 0x5c),0),
     iVar4 == 0)) {
    cStack_22 = '\0';
    pcVar7 = (char *)(_UNK_00bef8b4 + 0xbef7c8);
    cStack_21 = '\0';
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00bef8b8 + 0xbef7e0));
      *pcVar7 = '\x01';
    }
    puVar5 = *(undefined8 **)(**(int **)(_UNK_00bef8bc + 0xbef800) + 0x5c);
    uStack_30 = *puVar5;
    uStack_28 = *(undefined4 *)(puVar5 + 1);
    il2cpp_Fuser__ParseCoordsString(param_2,&cStack_21,&cStack_22,&uStack_30);
    uVar6 = uStack_28;
    if (cStack_22 == '\0') {
      iVar4 = *(int *)(param_1 + 0x84);
      uVar2 = (undefined4)uStack_30;
      uVar3 = uStack_30._4_4_;
      if (iVar4 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_Transform__TransformPoint(&uStack_30,iVar4,uVar2,uVar3,uVar6,0);
    }
    cVar1 = cStack_21;
    uVar3 = uStack_28;
    iVar4 = *(int *)(param_1 + 0x18);
    uVar6 = (undefined4)uStack_30;
    uVar2 = uStack_30._4_4_;
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_WebLine__StartGrapple(iVar4,uVar6,uVar2,uVar3,cVar1 != '\0',0,0);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar4 + 0x2c) == 0) {
    thunk_FUN_00a84e44(iVar4,0);
    return;
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0x2c) + 0x30);
  uVar8 = 0;
  if (cVar1 != '\0') {
    if (*(int *)(iVar4 + 0x2c) == 0) {
      thunk_FUN_00a84e44(cVar1,0);
      return;
    }
    il2cpp_WebLine__CreateFake(iVar4,*(undefined4 *)(*(int *)(iVar4 + 0x2c) + 8));
    if (*(int *)(iVar4 + 0x2c) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    uVar8 = il2cpp_WebLine_SingleWeb__ForceErase(*(int *)(iVar4 + 0x2c));
  }
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (*(int *)(iVar4 + 0x30) == 0) {
    thunk_FUN_00a84e44((int)uVar8,uVar6);
    return;
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0x30) + 0x30);
  if (cVar1 != '\0') {
    if (*(int *)(iVar4 + 0x30) == 0) {
      thunk_FUN_00a84e44(cVar1,uVar6);
      return;
    }
    il2cpp_WebLine__CreateFake(iVar4,*(undefined4 *)(*(int *)(iVar4 + 0x30) + 8));
    if (*(int *)(iVar4 + 0x30) == 0) {
      thunk_FUN_00a84e44();
      return;
    }
    il2cpp_WebLine_SingleWeb__ForceErase(*(int *)(iVar4 + 0x30));
  }
  *(undefined4 *)(iVar4 + 0x48) = 0x3f800000;
  return;
}


