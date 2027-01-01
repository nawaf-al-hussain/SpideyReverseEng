// FuserZipToPoint::GetZipPoint
// ELF VA: 0xbd7608  (Ghidra address 0xbe7608, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserZipToPoint) ----
//   FuserZipToPoint+0x8  Radius
//   FuserZipToPoint+0xc  MaxDistance
//   FuserZipToPoint+0x10  CurrentActivePoint
//   FuserZipToPoint+0x14  CurrentActiveMovePath
//   FuserZipToPoint+0x18  _camera
//   FuserZipToPoint+0x1c  layerMask
//   FuserZipToPoint+0x20  _pointJumpForce
//   FuserZipToPoint+0x24  _CornerIdleCooldown
//   FuserZipToPoint+0x28  _debug
//   FuserZipToPoint+0x2c  _lastSavedPosition
//   FuserZipToPoint+0x38  _lastSavedPoint
//   FuserZipToPoint+0x44  _lastSavedPointB
//   FuserZipToPoint+0x50  _lastGrapplePoint
//   FuserZipToPoint+0x5c  _lastSavedRotation
//   FuserZipToPoint+0x6c  _mover
//   FuserZipToPoint+0x70  _moverSpeed
//   FuserZipToPoint+0x74  _zipMove
//   FuserZipToPoint+0x75  _pointLaunch
//   FuserZipToPoint+0x78  _CornerIdleTimer
//   FuserZipToPoint+0x7c  fuser
//   FuserZipToPoint+0x80  transform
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

void il2cpp_FuserZipToPoint__GetZipPoint
               (undefined8 *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uStack_68 = 0;
  uStack_70 = (ulonglong)param_2;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  thunk_FUN_00aada6c();
  uStack_58 = CONCAT44(uStack_58._4_4_,param_6);
  *param_7 = 0;
  uStack_60 = CONCAT44(param_5,param_4);
  iVar4 = thunk_FUN_00aada6c(param_7,0);
  if (param_3 != 0) {
    iVar4 = *(int *)(param_3 + 0xc);
  }
  if (param_3 != 0 && iVar4 != 0) {
    pcVar7 = (char *)(_UNK_00be7950 + 0xbe76dc /* -> 0x02c1ea45 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be7954 + 0xbe76f0 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    piVar9 = *(int **)(_UNK_00be7958 + 0xbe7708 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */);
    puVar5 = *(undefined8 **)(*piVar9 + 0x5c);
    uStack_50 = *puVar5;
    uStack_48 = (ulonglong)*(uint *)(puVar5 + 1);
    thunk_FUN_00aada6c((int)&uStack_48 + 4);
    iVar4 = *(int *)(param_2 + 0x80);
    uStack_58 = CONCAT44(0x7f7fffff,(undefined4)uStack_58);
    if (iVar4 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_Transform__get_position(&fStack_a0,iVar4,0);
    fVar3 = fStack_98;
    fVar2 = fStack_9c;
    fVar1 = fStack_a0;
    pcVar7 = (char *)(_UNK_00be795c + 0xbe776c /* -> 0x02c1ea43 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be7960 + 0xbe7788 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    iVar4 = *(int *)(*piVar9 + 0x5c);
    uVar6 = *(uint *)(param_3 + 0xc);
    uStack_70 = CONCAT44(fVar1 + *(float *)(iVar4 + 0x18),(undefined4)uStack_70);
    uStack_68 = CONCAT44(fVar3 + *(float *)(iVar4 + 0x20),fVar2 + *(float *)(iVar4 + 0x1c));
    if (0 < (int)uVar6) {
      uVar8 = 0;
      do {
        if (uVar6 <= uVar8) {
          thunk_FUN_00a84e94();
        }
        iVar4 = *(int *)(param_3 + uVar8 * 4 + 0x10);
        if (iVar4 == 0) {
          thunk_FUN_00a84e44();
        }
        iVar13 = *(int *)(iVar4 + 0x10);
        if (iVar13 == 0) {
          thunk_FUN_00a84e44();
        }
        uVar6 = *(uint *)(iVar13 + 0xc);
        if (uVar6 != 0) {
          if (uVar6 == 1) {
            il2cpp_FuserZipToPoint___GetZipPoint_g__Check_29_0
                      (param_2,*(undefined4 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x14),
                       *(undefined4 *)(iVar13 + 0x18),iVar4,&uStack_70);
          }
          else if (0 < (int)(uVar6 - 1)) {
            uVar10 = 0;
            puVar12 = (undefined4 *)(iVar13 + 0x14);
            do {
              if (uVar6 <= uVar10) {
                thunk_FUN_00a84e94();
                uVar6 = *(uint *)(iVar13 + 0xc);
              }
              uVar11 = puVar12[1];
              uVar10 = uVar10 + 1;
              uVar15 = *puVar12;
              uVar14 = puVar12[-1];
              if (uVar6 <= uVar10) {
                thunk_FUN_00a84e94();
              }
              il2cpp_FuserZipToPoint__GetClosestPointOnFiniteLine
                        (&fStack_a0,(undefined4)uStack_58,(undefined4)uStack_60,uStack_60._4_4_,
                         (undefined4)uStack_58,uVar14,uVar15,uVar11,puVar12[2],puVar12[3],puVar12[4]
                        );
              il2cpp_FuserZipToPoint___GetZipPoint_g__Check_29_0
                        (param_2,fStack_a0,fStack_9c,fStack_98,iVar4,&uStack_70);
              uVar6 = *(uint *)(iVar13 + 0xc);
              puVar12 = puVar12 + 3;
            } while ((int)uVar10 < (int)(uVar6 - 1));
          }
        }
        uVar6 = *(uint *)(param_3 + 0xc);
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)uVar6);
    }
    *param_7 = uStack_48._4_4_;
    thunk_FUN_00aada6c();
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_48;
    *param_1 = uStack_50;
  }
  else {
    pcVar7 = (char *)(_UNK_00be7944 + 0xbe7690 /* -> 0x02c1ea45 */);
    if (*pcVar7 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_00be7948 + 0xbe76a4 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */));
      *pcVar7 = '\x01';
    }
    puVar5 = *(undefined8 **)(**(int **)(_UNK_00be794c + 0xbe76b8 /* -> 0x02b1d210: UnityEngine.Vector3_TypeInfo (UnityEngine_Vector3_c*) */) + 0x5c);
    uVar16 = *puVar5;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar5 + 1);
    *param_1 = uVar16;
  }
  return;
}


