// FuserInterations::LoadDiveSkill
// ELF VA: 0xbc32e0  (Ghidra address 0xbd32e0, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserInterations) ----
//   FuserInterations+0x8  fuser
//   FuserInterations+0xc  transform
//   FuserInterations+0x10  vault_height
//   FuserInterations+0x14  vault_front
//   FuserInterations+0x18  vault_checkMask
//   FuserInterations+0x1c  vaultBolaCurve
//   FuserInterations+0x20  PullHoldTime
//   FuserInterations+0x24  PullReleaseDelay
//   FuserInterations+0x28  PullJumpForce
//   FuserInterations+0x30  PullForce
//   FuserInterations+0x38  currentCutapull
//   FuserInterations+0x3c  _diveData
//   FuserInterations+0x40  corner_checkMask
//   FuserInterations+0x44  isDiving
//   FuserInterations+0x48  _randomDive
//   FuserInterations+0x4c  liftCar
//   FuserInterations+0x50  _pullCooldown
//   FuserInterations+0x54  _lastVaultAnim
//   Fuser+0x0  _current
//   Fuser+0x10  State
//   Fuser+0x14  cutsceneMode
//   Fuser+0x15  interiorMode
//   Fuser+0x16  forceNoCustomLighting
//   Fuser+0x17  missionMode
//   Fuser+0x18  isDead
//   Fuser+0x19  dontMove
//   Fuser+0x1c  health
//   Fuser+0x20  isInWater
//   Fuser+0x21  isGrounded
//   Fuser+0x22  isJumpHold
//   Fuser+0x23  isJumping
//   Fuser+0x24  isJumpingAnim
//   Fuser+0x25  isCornerDive
//   Fuser+0x26  isAir
//   Fuser+0x27  isRolling
//   Fuser+0x28  forceRoll
//   Fuser+0x2c  swingAssist
//   Fuser+0x30  isSwinging
//   Fuser+0x31  isSwingEnd
//   Fuser+0x32  isQuickZip
//   Fuser+0x34  TraversalSpeed
//   Fuser+0x38  TraversalSpeedNormalized
//   Fuser+0x3c  TraversalSpeedLimit
//   Fuser+0x40  isCrawlOff
//   Fuser+0x41  isWallZap
//   Fuser+0x42  isZapTop
//   Fuser+0x43  isSlingHold
//   Fuser+0x44  isVaulting
//   Fuser+0x45  isFalling
//   Fuser+0x46  isFallingBack
//   Fuser+0x48  fallTimer
//   Fuser+0x4c  isDiving
//   Fuser+0x4d  isWallCrash
//   Fuser+0x4e  isPointLaunch
//   Fuser+0x4f  isZipSpin
//   Fuser+0x50  isFighting
//   Fuser+0x51  isPerfomingFinisher
//   Fuser+0x52  isDodging
//   Fuser+0x54  lastDodged
//   Fuser+0x58  isHurting
//   Fuser+0x59  insideCombatZone
//   Fuser+0x5a  markCombatZone
//   Fuser+0x5c  comboCooldown
//   Fuser+0x60  currentCombo
//   Fuser+0x64  showInterationIcon
//   Fuser+0x68  onPlayerDeath
//   Fuser+0x6c  _deadOnce
//   Fuser+0x70  _healthBuffer
//   FuserController+0x10  anim
//   FuserController+0x14  characterController
//   FuserController+0x18  webLine
//   FuserController+0x1c  cam
//   FuserController+0x20  camControl
//   FuserController+0x24  minimap
//   FuserController+0x28  suit
//   FuserController+0x2c  root
//   FuserController+0x30  movement
//   FuserController+0x34  inverseKinematics
//   FuserController+0x38  glide
//   FuserController+0x3c  interations
//   FuserController+0x40  wallCrawl
//   FuserController+0x44  zipToPoint
//   FuserController+0x48  combat
//   FuserController+0x4c  groundCheckHeight
//   FuserController+0x50  ground
//   FuserController+0x54  grappleSearch
//   FuserController+0x58  swing
//   FuserController+0x5c  _rootUpdate
//   FuserController+0x60  _rootRotation
//   FuserController+0x70  _rootOffset
//   FuserController+0x74  _rootOffsetLerp
//   FuserController+0x78  _overallCooldown
//   FuserController+0x7c  _speedLines
//   FuserController+0x80  sfx
//   FuserController+0x84  _hips
//   FuserController+0x88  _rightHand
//   FuserController+0x8c  _leftHand
//   FuserController+0x90  _skills
//   FuserController+0x94  _blink
//   FuserController+0x98  _hitCapsule
//   FuserController+0x9c  _waterManager
//   FuserController+0xa0  _lastPlatformPos
//   FuserController+0xac  previousSwingingState
//   FuserController+0xad  groundOnce



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_FuserInterations__LoadDiveSkill(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  pcVar6 = (char *)(_UNK_00bd348c + 0xbd32f4 /* -> 0x02c1eeea */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd3490 + 0xbd3308 /* -> 0x02b1f034: DiveAnimData[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd3494 + 0xbd3314 /* -> 0x02b1f038: MethodInfo Method$UniqueRandomPicker<DiveAnimData>..ctor() */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bd3498 + 0xbd3320 /* -> 0x02b1f03c: UniqueRandomPicker<DiveAnimData>_TypeInfo (UniqueRandomPicker_DiveAnimData__c*) */));
    *pcVar6 = '\x01';
  }
  puVar9 = (undefined4 *)(param_1 + 0x48) /* this->_randomDive */ /* this->_randomDive */;
  *puVar9 = 0;
  thunk_FUN_00aada6c(puVar9,0);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x90);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar7 + 0x38) < 1) {
    return;
  }
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar7 = *(int *)(iVar7 + 0x90);
  if (iVar7 == 0) {
    thunk_FUN_00a84e44();
  }
  piVar3 = (int *)thunk_FUN_00a7d340(**(undefined4 **)(_UNK_00bd349c + 0xbd3398 /* -> 0x02b1f034: DiveAnimData[]_TypeInfo (Il2CppClass*) */),
                                     *(undefined4 *)(iVar7 + 0x38));
  uVar8 = 0;
  piVar10 = piVar3 + 4;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      thunk_FUN_00a84e44();
    }
    if (piVar3[3] <= (int)uVar8) break;
    iVar7 = *(int *)(param_1 + 0x3c) /* this->_diveData */ /* this->_diveData */;
    if (iVar7 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      thunk_FUN_00a84e94();
    }
    iVar7 = *(int *)(iVar7 + uVar8 * 4 + 0x10);
    if ((iVar7 != 0) &&
       (iVar4 = thunk_FUN_00a7e138(iVar7,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0)) {
      uVar5 = thunk_FUN_00a86108();
      FUN_00a41360(uVar5,0);
    }
    if ((uint)piVar3[3] <= uVar8) {
      thunk_FUN_00a84e94();
    }
    *piVar10 = iVar7;
    thunk_FUN_00aada6c(piVar10,iVar7);
    uVar8 = uVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  uVar5 = thunk_FUN_00a7e24c(**(undefined4 **)(_UNK_00bd34a0 + 0xbd3454 /* -> 0x02b1f03c: UniqueRandomPicker<DiveAnimData>_TypeInfo (UniqueRandomPicker_DiveAnimData__c*) */));
  il2cpp_UniqueRandomPicker_object____ctor(uVar5,piVar3,**(undefined4 **)(_UNK_00bd34a4 + 0xbd346c /* -> 0x02b1f038: MethodInfo Method$UniqueRandomPicker<DiveAnimData>..ctor() */))
  ;
  *puVar9 = uVar5;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) != 0) {
    puVar2 = (uint *)(&UNK_00ad1d04 + _UNK_00aadabc /* 0x0218ce34 */ /* 0x0218ce34 */ + ((uint)puVar9 >> 0x11) * 4);
    do {
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = *puVar2 | 1 << ((uint)((int)puVar9 * 0x8000) >> 0x1b);
    return;
  }
  return;
}


