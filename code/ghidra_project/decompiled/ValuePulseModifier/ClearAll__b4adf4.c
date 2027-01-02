// ValuePulseModifier::ClearAll
// ELF VA: 0xb4adf4  (Ghidra address 0xb5adf4, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (ValuePulseModifier) ----
//   ValuePulseModifier+0x8  pulseEvents
//   ValuePulseModifier+0xc  lerpSpeed
//   ValuePulseModifier+0x10  onValueChanged
//   ValuePulseModifier+0x14  <TotalValue>k__BackingField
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

void il2cpp_ValuePulseModifier__ClearAll(int param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  undefined4 *unaff_r5;
  char *pcVar11;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  int iVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  bool bVar15;
  bool bVar16;
  int *piVar17;
  int *piVar18;
  
  pcVar11 = (char *)(_UNK_00b5ae64 + 0xb5ae08 /* -> 0x02c1eb94 */);
  if (*pcVar11 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00b5ae68 + 0xb5ae1c /* -> 0x02b1df1c: MethodInfo Method$System.Collections.Generic.List<ValuePulseModifier.PulseEvent>.Clear() */));
    *pcVar11 = '\x01';
  }
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar9 = *(uint *)(iVar10 + 0xc);
  *(undefined4 *)(iVar10 + 0xc) = 0;
  *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
  if (0 < (int)uVar9) {
    puVar4 = *(undefined4 **)(iVar10 + 8);
    uVar8 = 0;
    piVar18 = (int *)&stack0xfffffff0;
    while( true ) {
      piVar18[3] = in_lr;
      piVar18[2] = unaff_r6;
      piVar18[1] = (int)unaff_r5;
      *piVar18 = unaff_r4;
      uVar14 = puVar4 == (undefined4 *)0x0;
      uVar13 = 1;
      if ((bool)uVar14) {
        thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2cb64 + 0x1e2cab0));
        uVar9 = thunk_FUN_00a7e24c();
        uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2cb68 + 0x1e2cac4));
        il2cpp_System_ArgumentNullException___ctor(uVar9,uVar7,0);
      }
      else {
        uVar13 = 0xfffffffe < uVar9;
        uVar14 = uVar9 == 0xffffffff;
        if ((bool)uVar14 || (int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
          thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2cb6c + 0x1e2cae4));
          uVar9 = thunk_FUN_00a7e24c();
          uVar7 = *(undefined4 *)(iRam01e2cb70 + 0x1e2caf8);
        }
        else {
          uVar6 = FUN_00a4f754(puVar4,0);
          uVar13 = uVar6 <= uVar8;
          uVar14 = uVar8 == uVar6;
          unaff_r5 = puVar4;
          if ((int)uVar8 < (int)uVar6) {
            thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2cb78 + 0x1e2cb04));
            uVar9 = thunk_FUN_00a7e24c();
            uVar7 = *(undefined4 *)(iRam01e2cb7c + 0x1e2cb18);
            unaff_r6 = uVar8;
          }
          else {
            unaff_r6 = uVar8 - uVar6;
            iVar10 = il2cpp_System_Array__get_Length(puVar4);
            uVar8 = iVar10 - uVar9;
            uVar13 = uVar8 <= unaff_r6;
            uVar14 = unaff_r6 == uVar8;
            if ((int)unaff_r6 <= (int)uVar8) {
              piVar18[3] = piVar18[3];
              piVar18[2] = piVar18[2];
              piVar18[1] = piVar18[1];
              *piVar18 = *piVar18;
              iVar10 = il2cpp_array_element_size(*puVar4);
              FUN_00b0638c((int)puVar4 + iVar10 * unaff_r6 + 0x10,iVar10 * uVar9);
              return;
            }
            thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2cb80 + 0x1e2cb24));
            uVar9 = thunk_FUN_00a7e24c();
            uVar7 = *(undefined4 *)(iRam01e2cb84 + 0x1e2cb38);
          }
        }
        uVar7 = thunk_FUN_00aa1508(uVar7);
        il2cpp_System_IndexOutOfRangeException___ctor(uVar9,uVar7,0);
      }
      uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2cb74 + 0x1e2cb54));
      FUN_00a41360(uVar9,uVar7);
      iVar10 = 0x1e2cb64;
      lVar3 = FUN_00a411d4();
      if ((bool)uVar14) {
        lVar3 = (longlong)(int)uVar9 * (longlong)unaff_r9;
        uVar14 = lVar3 == 0;
      }
      uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar2 = CONCAT44(uVar8,unaff_r10);
      bVar15 = (bool)uVar13;
      if ((bool)uVar14) {
        uVar9 = uVar9 >> 0xc | uVar9 << 0x14;
        bVar15 = uVar9 < uVar8 || uVar8 - uVar9 < (uint)(byte)uVar13;
        uVar9 = uVar8 - (uVar9 + !(bool)uVar13);
        uVar14 = uVar9 == 0;
      }
      bVar16 = bVar15;
      if ((bool)uVar14) {
        uVar9 = uVar8 >> 0xe;
        bVar16 = uVar9 < uVar8 || uVar8 - uVar9 < (uint)bVar15;
        uVar9 = uVar8 - (uVar9 + !bVar15);
        uVar14 = uVar9 == 0;
      }
      if ((bool)uVar14) {
        lVar2 = (longlong)(int)uVar8 * (longlong)(int)in_r12;
        uVar14 = lVar2 == 0;
      }
      uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
      unaff_r10 = (uint)lVar2;
      bVar15 = bVar16;
      if ((bool)uVar14) {
        uVar6 = unaff_r8 >> (in_r12 & 0xff);
        bVar15 = uVar6 < uVar8 || uVar8 - uVar6 < (uint)bVar16;
        unaff_r10 = uVar8 - (uVar6 + !bVar16);
        uVar14 = unaff_r10 == 0;
      }
      bVar16 = bVar15;
      if ((bool)uVar14) {
        bVar16 = uVar8 * 0x4000 < uVar8 || uVar8 * -0x3fff < (uint)bVar15;
        uVar9 = uVar8 * -0x3fff - (uint)!bVar15;
        uVar14 = uVar9 == 0;
      }
      bVar15 = bVar16;
      if ((bool)uVar14) {
        uVar6 = unaff_r8 >> (in_r12 & 0x1f) | unaff_r8 << 0x20 - (in_r12 & 0x1f);
        bVar15 = uVar6 < uVar8 || uVar8 - uVar6 < (uint)bVar16;
        unaff_r10 = uVar8 - (uVar6 + !bVar16);
        uVar14 = unaff_r10 == 0;
      }
      bVar16 = bVar15;
      if ((bool)uVar14) {
        uVar9 = uVar8 >> 0xd | uVar8 << 0x13;
        bVar16 = uVar9 < uVar8 || uVar8 - uVar9 < (uint)bVar15;
        uVar9 = uVar8 - (uVar9 + !bVar15);
        uVar14 = uVar9 == 0;
      }
      if ((bool)uVar14) {
        unaff_r10 = uVar8 - (((int)in_r12 >> (in_r12 & 0xff)) + (uint)!bVar16);
      }
      piVar18[-1] = iVar10;
      piVar18[-2] = unaff_r6;
      piVar18[-3] = (int)unaff_r5;
      piVar18[-4] = uVar9;
      uVar14 = uVar8 == 0;
      uVar13 = 1;
      if (!(bool)uVar14) break;
      thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2ca08 + 0x1e2c9c8));
      iVar10 = thunk_FUN_00a7e24c();
      uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2ca0c + 0x1e2c9dc));
      il2cpp_System_ArgumentNullException___ctor(iVar10,uVar7,0);
      uVar7 = thunk_FUN_00aa1508(*(undefined4 *)(iRam01e2ca10 + 0x1e2c9f8));
      FUN_00a41360(iVar10,uVar7);
      iVar12 = 0x1e2ca08;
      puVar4 = (undefined4 *)FUN_00a411d4();
      bVar15 = (bool)uVar13;
      if ((bool)uVar14) {
        puVar1 = (undefined4 *)(in_r12 >> (unaff_r10 & 0x1f) | in_r12 << 0x20 - (unaff_r10 & 0x1f));
        bVar15 = puVar1 < puVar4 || (uint)((int)puVar4 - (int)puVar1) < (uint)(byte)uVar13;
        uVar14 = puVar4 == (undefined4 *)((int)puVar1 + (uint)!(bool)uVar13);
      }
      bVar16 = bVar15;
      if ((bool)uVar14) {
        puVar1 = (undefined4 *)((int)in_r12 >> 0xe);
        bVar16 = puVar1 < puVar4 || (uint)((int)puVar4 - (int)puVar1) < (uint)bVar15;
        iVar10 = (int)puVar4 - ((int)puVar1 + (uint)!bVar15);
        uVar14 = iVar10 == 0;
      }
      if ((bool)uVar14) {
        unaff_r10 = (int)puVar4 - (uint)!bVar16;
      }
      piVar18[-7] = iVar12;
      piVar18[-8] = unaff_r11;
      piVar18[-9] = (int)unaff_r5;
      piVar17 = piVar18 + -10;
      *piVar17 = iVar10;
      uVar8 = FUN_00a4f754(puVar4,0);
      uVar9 = il2cpp_System_Array__get_Length(puVar4);
      unaff_r4 = *piVar17;
      unaff_r5 = (undefined4 *)piVar18[-9];
      unaff_r11 = piVar18[-8];
      in_lr = piVar18[-7];
      piVar18 = piVar17;
    }
    uVar7 = FUN_00a4f754(uVar8,0);
    uVar5 = il2cpp_System_Array__get_Length(uVar8);
    il2cpp_System_Array__IndexOf(uVar8,(int)lVar3,uVar7,uVar5);
    return;
  }
  return;
}


