// FuserController::.ctor
// ELF VA: 0xbdff44  (Ghidra address 0xbeff44, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_FuserController___ctor(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar3;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  pcVar3 = (char *)(_UNK_00bf0190 + 0xbeff58);
  if (*pcVar3 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0194 + 0xbeff6c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf0198 + 0xbeff78));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf019c + 0xbeff84));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01a0 + 0xbeff90));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01a4 + 0xbeff9c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01a8 + 0xbeffa8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01ac + 0xbeffb4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01b0 + 0xbeffc0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bf01b4 + 0xbeffcc));
    *pcVar3 = '\x01';
  }
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01b8 + 0xbeffe0));
  il2cpp_FuserMovement___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x30),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01bc + 0xbf000c));
  il2cpp_FuserIK___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x34),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01c0 + 0xbf0038));
  il2cpp_FuserGlide___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x38),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01c4 + 0xbf0064));
  il2cpp_FuserInterations___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x3c),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01c8 + 0xbf0090));
  il2cpp_FuserWallCrawl___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x40),uVar1);
  iVar2 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01cc + 0xbf00bc));
  *(undefined4 *)(iVar2 + 0x24) = 0x41200000;
  *(undefined4 *)(iVar2 + 8) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0xc) = 0x42c80000;
  il2cpp_System_Object___ctor(iVar2,0);
  *(int *)(param_1 + 0x44) = iVar2;
  thunk_FUN_00a42ab8((int *)(param_1 + 0x44),iVar2);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01d0 + 0xbf0108));
  il2cpp_FuserCombat___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x48),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01d4 + 0xbf0134));
  il2cpp_FuserGrapplePoint___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x54),uVar1);
  uVar1 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bf01d8 + 0xbf0160));
  il2cpp_FuserSwing___ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x58),uVar1);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar2 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0,extraout_r2,extraout_r3,
                         unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    return iVar2;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar2 = thunk_FUN_00a98308();
    return iVar2;
  }
  return param_1;
}


