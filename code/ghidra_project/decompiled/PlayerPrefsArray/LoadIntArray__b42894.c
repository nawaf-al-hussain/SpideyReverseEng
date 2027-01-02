// PlayerPrefsArray::LoadIntArray
// ELF VA: 0xb42894  (Ghidra address 0xb52894, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (PlayerPrefsArray) ----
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

/* WARNING: Removing unreachable block (ram,0x00a7d3c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * il2cpp_PlayerPrefsArray__LoadIntArray(undefined4 param_1)

{
  bool bVar1;
  uint *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar9;
  
  pcVar9 = (char *)(_UNK_00b5292c + 0xb528a8 /* -> 0x02c1eb50 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52930 + 0xb528bc /* -> 0x02b1ddcc: int[]_TypeInfo (Il2CppClass*) */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00b52934 + 0xb528c8 /* -> 0x02b1ddd0: MethodInfo Method$UnityEngine.JsonUtility.FromJson<PlayerPrefsArray.Wrapper>() */));
    *pcVar9 = '\x01';
  }
  iVar4 = il2cpp_UnityEngine_PlayerPrefs__HasKey(param_1,0);
  if (iVar4 != 0) {
    uVar5 = il2cpp_UnityEngine_PlayerPrefs__GetString(param_1,0);
    iVar4 = il2cpp_UnityEngine_JsonUtility__FromJson_object_
                      (uVar5,**(undefined4 **)(_UNK_00b52938 + 0xb528fc /* -> 0x02b1ddd0: MethodInfo Method$UnityEngine.JsonUtility.FromJson<PlayerPrefsArray.Wrapper>() */));
    piVar6 = (int *)0x0;
    if (iVar4 != 0) {
      piVar6 = *(int **)(iVar4 + 8);
    }
    if (iVar4 != 0 && piVar6 != (int *)0x0) {
      return piVar6;
    }
  }
  iVar4 = **(int **)(_UNK_00b5293c + 0xb52920 /* -> 0x02b1ddcc: int[]_TypeInfo (Il2CppClass*) */);
  FUN_00a9c410();
  func_0x02a547f0(iVar4);
  if ((*(ushort *)(iVar4 + 0xbd) & 0x20) == 0) {
    piVar6 = (int *)FUN_00aadac0();
    *piVar6 = iVar4;
    piVar6[1] = 0;
    DataMemoryBarrier(0xb);
    puVar2 = *(uint **)(_UNK_00a7d4b8 + 0xa7d398 /* -> 0x02b43db0 */);
    do {
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      bVar1 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar1);
    *puVar2 = uVar7 + 1;
    puVar2[1] = uVar8 + (0xfffffffe < uVar7);
    DataMemoryBarrier(0xb);
    piVar6[2] = 0;
    FUN_00b0638c(piVar6 + 2,8,uVar7,uVar8,unaff_r4,unaff_r5);
  }
  else if ((*(uint *)(*(int *)(iVar4 + 0x20) + 0x14) < 0x80000000) ||
          ((*(uint *)(*(int *)(iVar4 + 0x20) + 4) & 3) != 1)) {
    if (*(int *)(iVar4 + 4) == 0) {
      piVar6 = (int *)FUN_00aad83c(0x10);
      *piVar6 = iVar4;
      DataMemoryBarrier(0xb);
      puVar2 = *(uint **)(_UNK_00a7d4c0 + 0xa7d470 /* -> 0x02b43db0 */);
      do {
        uVar7 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar7 + 1;
      puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar7);
    }
    else {
      piVar6 = (int *)FUN_00aa7be4(0x10,iVar4);
      DataMemoryBarrier(0xb);
      puVar2 = *(uint **)(_UNK_00a7d4bc + 0xa7d43c /* -> 0x02b43db0 */);
      do {
        uVar7 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = uVar7 + 1;
      puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar7);
    }
    DataMemoryBarrier(0xb);
  }
  else {
    piVar6 = (int *)FUN_00ab4c04(0x10,iVar4);
  }
  pbVar3 = *(byte **)(_UNK_00a7d4c4 + 0xa7d494 /* -> 0x02b43df8 */);
  piVar6[3] = 0;
  if ((*pbVar3 & 0x80) != 0) {
    FUN_00a874e4(piVar6,iVar4);
  }
  return piVar6;
}


