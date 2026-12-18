// DamageProp::DoExplosion
// ELF VA: 0xb3fdb0  (Ghidra address 0xb4fdb0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_DamageProp__DoExplosion
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_28;
  
  pcVar5 = (char *)(_UNK_00b4fefc + 0xb4fdd4);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4ff00 + 0xb4fde8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b4ff04 + 0xb4fdf4));
    *pcVar5 = '\x01';
  }
  iStack_28 = 0;
  if (*(int *)(**(int **)(_UNK_00b4ff08 + 0xb4fe0c) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Physics__OverlapSphere(param_1,param_2,param_3,param_4,0);
  if (iVar1 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (0 < (int)uVar2) {
    uVar4 = 0;
    puVar7 = *(undefined4 **)(_UNK_00b4ff0c + 0xb4fe6c);
    do {
      if (uVar2 <= uVar4) {
        thunk_FUN_00a84e94();
      }
      iVar6 = *(int *)(iVar1 + 0x10 + uVar4 * 4);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar6 = il2cpp_UnityEngine_Component__get_gameObject(iVar6,0);
      if (iVar6 == 0) {
        thunk_FUN_00a84e44();
      }
      iVar3 = il2cpp_UnityEngine_GameObject__TryGetComponent_object_(iVar6,&iStack_28,*puVar7);
      iVar6 = iStack_28;
      if (iVar3 != 0) {
        if (iStack_28 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_DamageProp__OnDamage(iVar6,param_1,param_2,param_3,0x3f800000);
      }
      uVar2 = *(uint *)(iVar1 + 0xc);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uVar2);
  }
  return;
}


