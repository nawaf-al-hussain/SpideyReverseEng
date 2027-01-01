// FuserSFX::Update
// ELF VA: 0xbca9fc  (Ghidra address 0xbda9fc, image base 0x10000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)
// annotated by scripts/ghidra/annotate_decomp.py (float literals, metadata slots, field names)
// ---- field legend (FuserSFX) ----
//   FuserSFX+0x10  _controller
//   FuserSFX+0x14  _FootStep
//   FuserSFX+0x18  _pitch
//   FuserSFX+0x20  _Landing
//   FuserSFX+0x24  _WaterLapping
//   FuserSFX+0x28  w_pitch
//   FuserSFX+0x30  _ClothWind
//   FuserSFX+0x34  _GlideStart
//   FuserSFX+0x38  _Stretching
//   FuserSFX+0x3c  _WallRun
//   FuserSFX+0x40  wr_pitch
//   FuserSFX+0x48  _grunt
//   FuserSFX+0x4c  _timer
//   FuserSFX+0x50  _swing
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

void il2cpp_FuserSFX__Update(int param_1)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  pcVar9 = (char *)(_UNK_00bdb4c8 + 0xbdaa14 /* -> 0x02c1ef02 */);
  if (*pcVar9 == '\0') {
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb4cc + 0xbdaa28 /* -> 0x02b1d654: string "Speed" */));
    FUN_00a4122c(*(undefined4 *)(_UNK_00bdb4d0 + 0xbdaa34 /* -> 0x02b1f030: string "Locomotion" */));
    *pcVar9 = '\x01';
  }
  iVar10 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar10 + 0x10);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_Animator__GetFloat
                           (iVar10,**(undefined4 **)(_UNK_00bdb4d4 + 0xbdaa6c /* -> 0x02b1d654: string "Speed" */),0);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
  uVar14 = (uint)*(byte *)(iVar10 + 0x20);
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = *(int *)(iVar12 + 0x14);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar3 = il2cpp_UnityEngine_Collider__get_enabled(iVar10,0);
  fVar17 = FLOAT_00bdab3c /* 0g */ /* 0g */;
  fVar16 = FLOAT_00bdab3c /* 0g */ /* 0g */;
  if (uVar3 != 0) {
    fVar16 = fVar2;
  }
  fVar15 = fVar16 + -1.0;
  fVar18 = 1.0;
  fVar2 = fVar16;
  if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
    fVar2 = 1.0;
  }
  fVar7 = fVar15;
  if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
    fVar7 = fVar18;
  }
  if (fVar16 < 0.0) {
    fVar2 = FLOAT_00bdab3c /* 0g */ /* 0g */;
  }
  if (fVar15 < 0.0) {
    fVar7 = FLOAT_00bdab3c /* 0g */ /* 0g */;
  }
  if (uVar14 != 0) {
    uVar14 = 1;
  }
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  if (*(int *)(iVar10 + 0x10) == 0x20) {
    fVar7 = fVar2;
  }
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
  if (*(int *)(iVar10 + 0x10) == 0x10) {
    fVar7 = fVar17;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_FuserController__isTagPlaying
                     (iVar12,**(undefined4 **)(_UNK_00bdb4d8 + 0xbdab9c /* -> 0x02b1f030: string "Locomotion" */),0,0);
  uVar13 = 1;
  if (iVar10 != 0) {
    iVar10 = il2cpp_Fuser__get_Current(0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar10 + 0x21) != '\0') {
      iVar10 = il2cpp_Fuser__get_Current(0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar10 + 0x50) == '\0') {
        uVar13 = 0;
        iVar10 = il2cpp_Fuser__get_Current(0);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(int *)(iVar10 + 0x10) != 1) {
          uVar13 = 0;
          iVar10 = il2cpp_Fuser__get_Current(0);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          if (*(int *)(iVar10 + 0x10) != 0x20) {
            iVar10 = il2cpp_Fuser__get_Current(0);
            if (iVar10 == 0) {
              thunk_FUN_00a84e44();
            }
            uVar13 = *(int *)(iVar10 + 0x10) - 0x10;
            if (uVar13 != 0) {
              uVar13 = 1;
            }
          }
        }
      }
    }
  }
  fVar15 = FLOAT_00bdab40 /* 0.4g */ /* 0.4g */;
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  uVar11 = 1;
  if (*(char *)(iVar10 + 0x58) == '\0') {
    iVar10 = il2cpp_Fuser__get_Current(0);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    if (*(char *)(iVar10 + 0x22) == '\0') {
      iVar10 = il2cpp_Fuser__get_Current(0);
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      if (*(char *)(iVar10 + 0x14) == '\0') {
        iVar10 = il2cpp_Fuser__get_Current(0);
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        if (*(char *)(iVar10 + 0x51) == '\0') {
          iVar10 = il2cpp_Fuser__get_Current(0);
          if (iVar10 == 0) {
            thunk_FUN_00a84e44();
          }
          uVar11 = (uint)*(byte *)(iVar10 + 0x52);
        }
      }
    }
  }
  fVar4 = (float)il2cpp_UnityEngine_Time__get_timeScale(0);
  uVar11 = uVar11 | uVar13;
  iVar10 = *(int *)(param_1 + 0x14) /* this->_FootStep */ /* this->_FootStep */;
  if (fVar4 < 0.5) {
    uVar11 = uVar11 | 1;
  }
  fVar4 = fVar17;
  if (uVar11 == 0) {
    fVar4 = fVar2 * fVar15;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar15 = (float)il2cpp_UnityEngine_AudioSource__get_volume(iVar10,0);
  fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  if ((uVar14 & uVar3) != 0) {
    fVar4 = fVar17;
  }
  fVar5 = fVar5 * 10.0;
  fVar19 = fVar5;
  if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
    fVar19 = fVar18;
  }
  if (fVar5 < 0.0) {
    fVar19 = fVar17;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_volume(iVar10,fVar15 + (fVar4 - fVar15) * fVar19,0);
  iVar10 = *(int *)(param_1 + 0x14) /* this->_FootStep */ /* this->_FootStep */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = (float)il2cpp_UnityEngine_AudioSource__get_pitch(iVar10,0);
  fVar19 = *(float *)(param_1 + 0x18) /* this->_pitch */ /* this->_pitch */;
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar15 = fVar7;
  if (fVar7 != 1.0 && fVar7 < 1.0 == NAN(fVar7)) {
    fVar15 = 1.0;
  }
  fVar6 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar6 = fVar6 * 8.0;
  if (fVar7 < 0.0) {
    fVar15 = fVar17;
  }
  fVar7 = fVar6;
  if (fVar6 != 1.0 && fVar6 < 1.0 == NAN(fVar6)) {
    fVar7 = fVar18;
  }
  if (fVar6 < 0.0) {
    fVar7 = fVar17;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_pitch
            (iVar10,fVar4 + ((fVar19 + fVar15 * (fVar5 - fVar19)) - fVar4) * fVar7,0);
  iVar10 = *(int *)(param_1 + 0x24) /* this->_WaterLapping */ /* this->_WaterLapping */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar7 = (float)il2cpp_UnityEngine_AudioSource__get_volume(iVar10,0);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar4 = fVar4 * 8.0;
  fVar15 = fVar17;
  if ((uVar14 & uVar3) != 0) {
    fVar15 = fVar2 * 0.5;
  }
  fVar5 = fVar4;
  if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
    fVar5 = fVar18;
  }
  if (fVar4 < 0.0) {
    fVar5 = fVar17;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_volume(iVar10,fVar7 + (fVar15 - fVar7) * fVar5,0);
  iVar10 = *(int *)(param_1 + 0x24) /* this->_WaterLapping */ /* this->_WaterLapping */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar7 = (float)il2cpp_UnityEngine_AudioSource__get_pitch(iVar10,0);
  fVar19 = *(float *)(param_1 + 0x28) /* this->w_pitch */ /* this->w_pitch */;
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar4 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar4 = fVar4 * 8.0;
  fVar15 = fVar2;
  if (fVar2 < 0.0) {
    fVar15 = fVar17;
  }
  fVar6 = fVar4;
  if (fVar4 != 1.0 && fVar4 < 1.0 == NAN(fVar4)) {
    fVar6 = fVar18;
  }
  if (fVar4 < 0.0) {
    fVar6 = fVar17;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_pitch
            (iVar10,fVar7 + ((fVar19 + fVar15 * (fVar5 - fVar19)) - fVar7) * fVar6,0);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  pfVar8 = (float *)&UNK_00bdb214;
  iVar12 = *(int *)(param_1 + 0x3c) /* this->_WallRun */ /* this->_WallRun */;
  fVar16 = fVar16 + -0.5 + fVar16 + -0.5;
  bVar1 = fVar16 < 0.0;
  if (fVar16 != 1.0 && fVar16 < 1.0 == NAN(fVar16)) {
    fVar16 = 1.0;
  }
  if (*(int *)(iVar10 + 0x10) == 4) {
    pfVar8 = (float *)&UNK_00bdb218;
  }
  fVar15 = *pfVar8;
  if (bVar1) {
    fVar16 = fVar17;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar4 = (float)il2cpp_UnityEngine_AudioSource__get_volume(iVar12,0);
  fVar5 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar5 = fVar5 * 8.0;
  fVar7 = fVar5;
  if (fVar5 != 1.0 && fVar5 < 1.0 == NAN(fVar5)) {
    fVar7 = fVar18;
  }
  if (fVar5 < 0.0) {
    fVar7 = fVar17;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_volume(iVar12,fVar4 + (fVar2 * fVar15 - fVar4) * fVar7,0);
  iVar10 = *(int *)(param_1 + 0x3c) /* this->_WallRun */ /* this->_WallRun */;
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  fVar2 = (float)il2cpp_UnityEngine_AudioSource__get_pitch(iVar10,0);
  fVar4 = *(float *)(param_1 + 0x40) /* this->wr_pitch */ /* this->wr_pitch */;
  fVar7 = *(float *)(param_1 + 0x44);
  fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
  fVar15 = fVar15 * 8.0;
  if (fVar16 < 0.0) {
    fVar16 = fVar17;
  }
  fVar5 = fVar15;
  if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
    fVar5 = fVar18;
  }
  if (fVar15 < 0.0) {
    fVar5 = fVar17;
  }
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  il2cpp_UnityEngine_AudioSource__set_pitch
            (iVar10,fVar2 + ((fVar4 + fVar16 * (fVar7 - fVar4)) - fVar2) * fVar5,0);
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
  if (*(int *)(iVar10 + 0x10) == 0x80) {
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_AudioSource__get_isPlaying(iVar12,0);
    if (iVar10 == 0) {
      iVar10 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__Play(iVar10,0);
    }
    iVar12 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
    iVar10 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar12 + 0x38);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar17 = *(float *)(iVar12 + 0x18);
    fVar2 = fVar17;
    if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
      fVar2 = fVar18;
    }
    fVar2 = FLOAT_00bdb4b4 /* 0.2g */ /* 0.2g */ + fVar2 * FLOAT_00bdb4b0 /* 0.1g */ /* 0.1g */;
    if (fVar17 < 0.0) {
      fVar2 = FLOAT_00bdb4b4 /* 0.2g */ /* 0.2g */;
    }
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_volume(iVar10,fVar2,0);
    iVar12 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
    iVar10 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar12 + 0x38);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar17 = *(float *)(iVar12 + 0x18);
    fVar2 = fVar17;
    if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
      fVar2 = fVar18;
    }
    fVar2 = FLOAT_00bdb4bc /* 0.9g */ /* 0.9g */ + fVar2 * FLOAT_00bdb4b8 /* 0.2g */ /* 0.2g */;
    if (fVar17 < 0.0) {
      fVar2 = FLOAT_00bdb4bc /* 0.9g */ /* 0.9g */;
    }
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_pitch(iVar10,fVar2,0);
  }
  else {
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_AudioSource__get_isPlaying(iVar12,0);
    if (iVar10 != 0) {
      iVar10 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar16 = (float)il2cpp_UnityEngine_AudioSource__get_volume(iVar10,0);
      fVar15 = (float)il2cpp_UnityEngine_Time__get_deltaTime(0);
      fVar15 = fVar15 * 6.0;
      fVar2 = fVar15;
      if (fVar15 != 1.0 && fVar15 < 1.0 == NAN(fVar15)) {
        fVar2 = fVar18;
      }
      if (fVar15 < 0.0) {
        fVar2 = fVar17;
      }
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__set_volume(iVar10,fVar16 + (fVar17 - fVar16) * fVar2,0);
      iVar10 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      fVar2 = (float)il2cpp_UnityEngine_AudioSource__get_volume(iVar10,0);
      if (fVar2 < FLOAT_00bdb4ac /* 0.02g */ /* 0.02g */) {
        iVar10 = *(int *)(param_1 + 0x30) /* this->_ClothWind */ /* this->_ClothWind */;
        if (iVar10 == 0) {
          thunk_FUN_00a84e44();
        }
        il2cpp_UnityEngine_AudioSource__Stop(iVar10,0);
      }
    }
  }
  iVar10 = il2cpp_Fuser__get_Current(0);
  if (iVar10 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar12 = *(int *)(param_1 + 0x38) /* this->_Stretching */ /* this->_Stretching */;
  if (*(char *)(iVar10 + 0x43) != '\0') {
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar10 = il2cpp_UnityEngine_AudioSource__get_isPlaying(iVar12,0);
    if (iVar10 == 0) {
      iVar10 = *(int *)(param_1 + 0x38) /* this->_Stretching */ /* this->_Stretching */;
      if (iVar10 == 0) {
        thunk_FUN_00a84e44();
      }
      il2cpp_UnityEngine_AudioSource__Play(iVar10,0);
    }
    iVar12 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
    iVar10 = *(int *)(param_1 + 0x38) /* this->_Stretching */ /* this->_Stretching */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar12 + 0x3c);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar12 + 0x38);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar2 = *(float *)(iVar12 + 0x20);
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_volume(iVar10,fVar2 * 0.25,0);
    iVar12 = *(int *)(param_1 + 0x10) /* this->_controller */ /* this->_controller */;
    iVar10 = *(int *)(param_1 + 0x38) /* this->_Stretching */ /* this->_Stretching */;
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar12 + 0x3c);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar12 + 0x38);
    if (iVar12 == 0) {
      thunk_FUN_00a84e44();
    }
    fVar17 = *(float *)(iVar12 + 0x20);
    fVar2 = fVar17;
    if (fVar17 != 1.0 && fVar17 < 1.0 == NAN(fVar17)) {
      fVar2 = fVar18;
    }
    fVar2 = FLOAT_00bdb4c4 /* 0.85g */ /* 0.85g */ + fVar2 * FLOAT_00bdb4c0 /* 0.2g */ /* 0.2g */;
    if (fVar17 < 0.0) {
      fVar2 = FLOAT_00bdb4c4 /* 0.85g */ /* 0.85g */;
    }
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar9 = (char *)(_UNK_02612e38 + 0x2612d8c /* -> 0x02c25845 */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_02612e3c + 0x2612da0 /* -> 0x02b38cd4: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<AudioSource>() */),fVar2,0);
      FUN_00a4122c(*(undefined4 *)(_UNK_02612e40 + 0x2612dac /* -> 0x02b21048: string "source" */));
      *pcVar9 = '\x01';
    }
    if (iVar10 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (0,**(undefined4 **)(_UNK_02612e44 + 0x2612dcc /* -> 0x02b21048: string "source" */),0);
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar10 + 8);
    if (iVar12 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                (iVar10,**(undefined4 **)(_UNK_02612e48 + 0x2612df4 /* -> 0x02b21048: string "source" */),0);
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_02612e4c + 0x2612e08 /* -> 0x02c25864 */);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_02612e50 + 0x2612e18 /* -> 0x004d04e2 */);
      *(code **)(_UNK_02612e54 + 0x2612e28 /* -> 0x02c25864 */) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x02612e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(iVar12,fVar2);
    return;
  }
  if (iVar12 == 0) {
    thunk_FUN_00a84e44();
  }
  iVar10 = il2cpp_UnityEngine_AudioSource__get_isPlaying(iVar12,0);
  if (iVar10 != 0) {
    iVar10 = *(int *)(param_1 + 0x38) /* this->_Stretching */ /* this->_Stretching */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    il2cpp_UnityEngine_AudioSource__set_volume(iVar10,0,0);
    iVar10 = *(int *)(param_1 + 0x38) /* this->_Stretching */ /* this->_Stretching */;
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    pcVar9 = (char *)(_UNK_0261335c + 0x26132e0 /* -> 0x02c25849 */);
    if (*pcVar9 == '\0') {
      FUN_00a4122c(*(undefined4 *)(_UNK_02613360 + 0x26132f4 /* -> 0x02b38cd4: MethodInfo Method$UnityEngine.Object.MarshalledUnityObject.MarshalNotNull<AudioSource>() */));
      *pcVar9 = '\x01';
    }
    if (iVar10 == 0) {
      thunk_FUN_00a84e44();
    }
    iVar12 = *(int *)(iVar10 + 8);
    if (iVar12 == 0) {
      il2cpp_UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(iVar10,0);
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(_UNK_02613364 + 0x261332c /* -> 0x02c25874 */);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE_00 = (code *)FUN_00a411e8(_UNK_02613368 + 0x261333c /* -> 0x004cd84d */);
      *(code **)(_UNK_0261336c + 0x261334c /* -> 0x02c25874 */) = UNRECOVERED_JUMPTABLE_00;
    }
                    /* WARNING: Could not recover jumptable at 0x02613358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(iVar12,1);
    return;
  }
  return;
}


