// PhotoModeCamera::.ctor
// ELF VA: 0xb21058  (Ghidra address 0xb31058, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int il2cpp_PhotoModeCamera___ctor(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  pcVar6 = (char *)(_UNK_00b31620 + 0xb31070);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31624 + 0xb31084));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31628 + 0xb31090));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3162c + 0xb3109c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31630 + 0xb310a8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31634 + 0xb310b4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31638 + 0xb310c0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3163c + 0xb310cc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31640 + 0xb310d8));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31644 + 0xb310e4));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31648 + 0xb310f0));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3164c + 0xb310fc));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31650 + 0xb31108));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31654 + 0xb31114));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31658 + 0xb31120));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3165c + 0xb3112c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31660 + 0xb31138));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31664 + 0xb31144));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31668 + 0xb31150));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b3166c + 0xb3115c));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31670 + 0xb31168));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31674 + 0xb31174));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b31678 + 0xb31180));
    *pcVar6 = '\x01';
  }
  uVar4 = _UNK_00b31238;
  uVar3 = _UNK_00b31230;
  uVar2 = _UNK_00b31228;
  uVar1 = _UNK_00b31220;
  *(undefined4 *)(param_1 + 0x4c) = **(undefined4 **)(_UNK_00b3167c + 0xb311c4);
  *(undefined4 *)(param_1 + 0x44) = 0x41f00000;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = 0x42340000;
  *(undefined4 *)(param_1 + 0x38) = 0x42200000;
  *(undefined4 *)(param_1 + 0x3c) = 0x41700000;
  *(undefined4 *)(param_1 + 0x40) = 0x42b40000;
  *(undefined8 *)(param_1 + 0x24) = uVar3;
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x4c));
  puVar8 = *(undefined4 **)(_UNK_00b31680 + 0xb31208);
  *(undefined4 *)(param_1 + 0x98) = 0x41700000;
  iVar5 = thunk_FUN_00a7d340(*puVar8,8);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = **(undefined4 **)(_UNK_00b31684 + 0xb31250);
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31688 + 0xb31288);
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x14) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b3168c + 0xb312b8);
  if (*(uint *)(iVar5 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31690 + 0xb312e8);
  if (*(uint *)(iVar5 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x1c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x1c),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31694 + 0xb31318);
  if (*(uint *)(iVar5 + 0xc) < 5) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x20) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x20),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b31698 + 0xb31348);
  if (*(uint *)(iVar5 + 0xc) < 6) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x24) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x24),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b3169c + 0xb31378);
  if (*(uint *)(iVar5 + 0xc) < 7) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x28),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316a0 + 0xb313a8);
  if (*(uint *)(iVar5 + 0xc) < 8) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x2c),uVar7);
  *(int *)(param_1 + 0xe0) = iVar5;
  thunk_FUN_00a42ab8((int *)(param_1 + 0xe0),iVar5);
  iVar5 = thunk_FUN_00a7d340(*puVar8,8);
  if (iVar5 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar7 = **(undefined4 **)(_UNK_00b316a4 + 0xb313f8);
  if (*(int *)(iVar5 + 0xc) == 0) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x10) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x10),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316a8 + 0xb31430);
  if (*(uint *)(iVar5 + 0xc) < 2) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x14) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x14),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316ac + 0xb31460);
  if (*(uint *)(iVar5 + 0xc) < 3) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x18) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x18),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316b0 + 0xb31490);
  if (*(uint *)(iVar5 + 0xc) < 4) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x1c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x1c),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316b4 + 0xb314c0);
  if (*(uint *)(iVar5 + 0xc) < 5) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x20) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x20),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316b8 + 0xb314f0);
  if (*(uint *)(iVar5 + 0xc) < 6) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x24) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x24),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316bc + 0xb31520);
  if (*(uint *)(iVar5 + 0xc) < 7) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x28) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x28),uVar7);
  uVar7 = **(undefined4 **)(_UNK_00b316c0 + 0xb31550);
  if (*(uint *)(iVar5 + 0xc) < 8) {
    thunk_FUN_00a84e94();
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(iVar5 + 0x2c),uVar7);
  *(int *)(param_1 + 0xe4) = iVar5;
  thunk_FUN_00a42ab8((int *)(param_1 + 0xe4),iVar5);
  uVar7 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00b316c4 + 0xb31584));
  il2cpp_System_Collections_Generic_HashSet_int____ctor
            (uVar7,**(undefined4 **)(_UNK_00b316c8 + 0xb31598));
  *(undefined4 *)(param_1 + 0x194) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x194),uVar7);
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19c) = 0x3f800000;
  puVar8 = *(undefined4 **)(_UNK_00b316cc + 0xb315d0);
  *(undefined1 *)(param_1 + 0x198) = 1;
  *(undefined4 *)(param_1 + 0x1b8) = 0xffffffff;
  uVar7 = *puVar8;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
  uVar7 = thunk_FUN_00a7e24c(uVar7);
  il2cpp_System_Collections_Generic_Dictionary_object__ValueTuple_object__object__object_____ctor
            (uVar7,**(undefined4 **)(_UNK_00b316d0 + 0xb315f8));
  *(undefined4 *)(param_1 + 0x1e0) = uVar7;
  thunk_FUN_00a42ab8((undefined4 *)(param_1 + 0x1e0),uVar7);
  if (*(char *)(_UNK_0266bea0 + 0x266be58) == '\0') {
    iVar5 = FUN_00a4122c(*(undefined4 *)(&UNK_0266be6c + _UNK_0266bea4),0);
    return iVar5;
  }
  if (*(int *)(**(int **)(_UNK_0266bea8 + 0x266be80) + 0x74) == 0) {
    iVar5 = thunk_FUN_00a98308();
    return iVar5;
  }
  return param_1;
}


