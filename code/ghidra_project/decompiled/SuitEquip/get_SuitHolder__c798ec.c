// SuitEquip::get_SuitHolder
// ELF VA: 0xc798ec  (Ghidra address 0xc898ec, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 il2cpp_SuitEquip__get_SuitHolder(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  
  pcVar5 = (char *)(_UNK_00c89ab8 + 0xc898fc);
  if (*pcVar5 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89abc + 0xc89910));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89ac0 + 0xc8991c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89ac4 + 0xc89928));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89ac8 + 0xc89934));
    FUN_00a4122c(*(undefined4 *)(_UNK_00c89acc + 0xc89940));
    *pcVar5 = '\x01';
  }
  piVar8 = *(int **)(_UNK_00c89ad0 + 0xc89954);
  uVar6 = **(undefined4 **)(*piVar8 + 0x5c);
  if (*(int *)(**(int **)(_UNK_00c89ad4 + 0xc89960) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  iVar1 = il2cpp_UnityEngine_Object__op_Equality(uVar6,0,0);
  if (iVar1 != 0) {
    uVar6 = **(undefined4 **)(_UNK_00c89adc + 0xc899a8);
    if (*(int *)(*(int *)(*(int *)(_UNK_00c89ad8 + 0xc8999c) + 0x70) + 0x74) == 0) {
      thunk_FUN_00a98308();
    }
    piVar7 = (int *)0x0;
    uVar6 = il2cpp_System_Type__GetTypeFromHandle(uVar6,0);
    piVar2 = (int *)il2cpp_UnityEngine_Resources__Load
                              (**(undefined4 **)(_UNK_00c89ae0 + 0xc899dc),uVar6,0);
    if (piVar2 == (int *)0x0) {
      **(undefined4 **)(*piVar8 + 0x5c) = 0;
      uVar6 = *(undefined4 *)(*piVar8 + 0x5c);
    }
    else {
      piVar7 = *(int **)(_UNK_00c89ae4 + 0xc899f8);
      iVar1 = *piVar7;
      uVar4 = (uint)*(byte *)(iVar1 + 0xb8);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (piVar3 = piVar2, *(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar1)) {
        FUN_00a41868(piVar2);
        piVar3 = (int *)0x0;
      }
      **(int **)(*piVar8 + 0x5c) = (int)piVar3;
      iVar1 = *piVar7;
      uVar4 = (uint)*(byte *)(iVar1 + 0xb8);
      uVar6 = *(undefined4 *)(*piVar8 + 0x5c);
      if ((*(byte *)(*piVar2 + 0xb8) < uVar4) ||
         (*(int *)(*(int *)(*piVar2 + 100) + uVar4 * 4 + -4) != iVar1)) {
        FUN_00a41868(piVar2);
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = piVar2;
      }
    }
    thunk_FUN_00a42ab8(uVar6,piVar7);
  }
  return **(undefined4 **)(*piVar8 + 0x5c);
}


