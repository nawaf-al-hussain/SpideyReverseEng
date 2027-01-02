// RUSERCrypter_RUSER_Crypter_Runtime::.cctor
// ELF VA: 0xb4ce00  (Ghidra address 0xb5ce00, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (RUSERCrypter_RUSER_Crypter_Runtime) ----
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

void il2cpp_RUSERCrypter_RUSER_Crypter_Runtime___cctor(void)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  pcVar6 = (char *)(_UNK_00b5cf28 + 0xb5ce10 /* -> 0x02c1ebab */);
  if (*pcVar6 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf2c + 0xb5ce24 /* -> 0x02b1dd10: System.Convert_TypeInfo (System_Convert_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf30 + 0xb5ce30 /* -> 0x02b1df90: RUSERCrypter.RUSER_Crypter_Runtime_TypeInfo (RUSERCrypter_RUSER_Crypter_Runtime_c*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf34 + 0xb5ce3c /* -> 0x02b1df94: string "g3X2z0yq/6jK7tRfD3yXlw==" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf38 + 0xb5ce48 /* -> 0x02b1df98: string "200320101983389101023002" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5cf3c + 0xb5ce54 /* -> 0x02b1df9c: string "JfE4hX7B4QJ2s7NPlM3y0w==" */));
    *pcVar6 = '\x01';
  }
  piVar3 = (int *)il2cpp_System_Text_Encoding__get_UTF8(0);
  if (piVar3 == (int *)0x0) {
    thunk_FUN_00a84e44();
  }
  uVar4 = (**(code **)(*piVar3 + 0x150))
                    (piVar3,**(undefined4 **)(_UNK_00b5cf40 + 0xb5ce84 /* -> 0x02b1df98: string "200320101983389101023002" */),
                     *(undefined4 *)(*piVar3 + 0x154));
  piVar3 = *(int **)(_UNK_00b5cf44 + 0xb5cea4 /* -> 0x02b1df90: RUSERCrypter.RUSER_Crypter_Runtime_TypeInfo (RUSERCrypter_RUSER_Crypter_Runtime_c*) */);
  **(undefined4 **)(*piVar3 + 0x5c) = uVar4;
  thunk_FUN_00a42ab8(*(undefined4 *)(*piVar3 + 0x5c));
  if (*(int *)(**(int **)(_UNK_00b5cf48 + 0xb5cec4 /* -> 0x02b1dd10: System.Convert_TypeInfo (System_Convert_c*) */) + 0x74) == 0) {
    thunk_FUN_00a98308();
  }
  uVar4 = il2cpp_System_Convert__FromBase64String(**(undefined4 **)(_UNK_00b5cf4c + 0xb5cee4 /* -> 0x02b1df94: string "g3X2z0yq/6jK7tRfD3yXlw==" */),0);
  *(undefined4 *)(*(int *)(*piVar3 + 0x5c) + 4) = uVar4;
  thunk_FUN_00a42ab8();
  uVar4 = il2cpp_System_Convert__FromBase64String(**(undefined4 **)(_UNK_00b5cf50 + 0xb5cf0c /* -> 0x02b1df9c: string "JfE4hX7B4QJ2s7NPlM3y0w==" */),0);
  puVar5 = (undefined4 *)(*(int *)(*piVar3 + 0x5c) + 8);
  *puVar5 = uVar4;
  if (*(int *)(_UNK_00aadab8 + 0xaada78 /* -> 0x02ca2b54 */) == 0) {
    return;
  }
  puVar2 = (uint *)(_UNK_00aadabc /* 0x0218ce34 */ + ((uint)puVar5 >> 0x11) * 4 + 0xad1d04);
  do {
    bVar1 = (bool)hasExclusiveAccess(puVar2);
  } while (!bVar1);
  *puVar2 = *puVar2 | 1 << (((uint)puVar5 & 0x1ffff) >> 0xc);
  return;
}


