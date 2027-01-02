# GAMEPLAY_LOGIC.md — Core Mechanics (recovered from IL2CPP metadata v39)

Sources: `code/il2cpp_dump/dump.cs` (full C#-like dump of all 88 assemblies /
10,081 types / 66,998 methods), `code/il2cpp_dump/metadata_tables.json`,
`code/il2cpp_dump/symbols_all.txt` (method → ARM address map, 60,357 entries),
and — since the Ghidra headless export — the **decompiled bodies of 772
gameplay methods** under `code/ghidra_project/decompiled/<Class>/` (see that
directory's `manifest.tsv`; bodies cite their ELF VA in the first comment
line). Statements below marked **[D]** are confirmed against a decompiled
body; file references are given inline. Unmarked statements come from the
metadata/class-surface analysis.

The game code lives in **Assembly-CSharp.dll** (868 types, 4,849 methods),
split roughly into: player controllers, city systems, story/cutscenes, combat
AI, economy/UI, and integrations (ads, analytics, Unity Gaming Services).

## 1. Player systems

`FuserController` (39 methods / 36 fields) is the player hub MonoBehaviour. Its
serialized components map the whole move set:

| Field | System |
| --- | --- |
| `anim`, `characterController`, `root` | locomotion + Animator (see ANIMATIONS.md) |
| `webLine`, `zipToPoint` | web-swing / zip-to-point |
| `cam`, `camControl`, `minimap` | camera + minimap |
| `suit` | suit customization state |
| `movement`, `glide`, `wallCrawl` | traversal subsystems |
| `inverseKinematics`, `interations` | IK + interaction handling |

Key flow: `Awake → Start → Update` (input) → `FixedUpdate` (physics) →
`OnAnimatorMove` (root motion) → `LateUpdate`, with `OnAnimatorIK(layerIndex)`
driving IK per animator layer and `AnimLayerControl()` toggling layer weights.
`SetCooldown(_cooldown)`/`SetPositionForced`/`SetRotationForced` are used by
cutscenes and teleports (`GameManager.TeleportToWaypoint`).

### Web swinging — `FuserSwing` (20 methods / 46 fields)

The signature mechanic, implemented as a pendulum + parabola model:

**[D]** `StartSwingMechanism` (decompiled in
`code/ghidra_project/decompiled/FuserSwing/StartSwingMechanism__bcca30.c`,
420 lines) is a pure math/state routine: it clones the player transform data,
computes the trajectory with `Quaternion.Internal_LookRotation` /
`Internal_FromEulerRad` / `Internal_ToEulerRad` multiplication chains and
`Transform.InverseTransformPoint`, projects direction vectors with
`Utilities.ProjectVectorOnPlane`, fixes angles with
`Utilities.ExactEulerAngles`, and drives the player transform via
`set_position` / `set_eulerAngles` — no rigid-body forces. Stats are fed
through `FuserTracker.Current` / `FuserTracker.IncreaseTrackerValue`.
`Parabola3D` (decompiled in `FuserSwing/Parabola3D__bcef7c.c`) confirms the
arc math takes 15 float parameters (start/end/down/height/t/roadHeight/
groundMargin/softBlend…) and clamps `t` to [0,1] before evaluating.

- `tether`, `sub_tether`, `tetherLength` — the two-line web rig
- `swingPathCurve`, `swingAnimationCurve`, `swingSpeedCurve`, `maxSwingAngle`,
  `swingTime`, `swingAssist` — trajectory shaping (animation curves as
  designer-tuned physics)
- `swingGroundSafe`, `groundSafeCastHeight`, `groundSafeMask` — safety checks
  against ground clipping
- `_currentSwingStyles` — the 13 procedural styles that map to
  FuserController's Swing1–13 states, selected by `PickRandomStyle()`
- `StartSwingMechanism(from, webPoint)` → `SwingMechanism(from, pos, rot, time,
  inputDir, inputMag, previousTime, speedMultiplier)` — the per-frame state
  machine
- `AirZipTo(_to, _tether)` / `UpdateAirZip()` / `ZipForce(lastVelocity,
  _rightHand, _abs)` — the zip-to-point move (also `FuserZipPoints` scene
  markers, 2,853 of them, and `UpdateWallCrash(_input)`)
- `Parabola3D(start, end, down, height, t, roadHeight, groundMargin,
  softBlend)` — the flight arc math

**[D, fv-69 read]** The swing, crash and zip bodies were read method by method
(compact view: `scripts/ghidra/decomp_compact.py <file.c>` strips the il2cpp
null-check scaffolding; every file under `code/ghidra_project/decompiled/` is
now annotated by `scripts/ghidra/annotate_decomp.py`, which is idempotent on
re-runs). What the decompile fixes, with the serialized values of the
FuserController instance (`assets/monobehaviours/FuserController/37858.json`,
exported for the lab by `scripts/export_swing.py`):

- `StartSwingMechanism`: `tetherLength = |anchor - player|`,
  `groundSafeCastHeight = 0.35 × length`, the assist (`swingAssist` 0.75)
  blends start/end toward the sub-tether and lifts `down` toward world up; a
  ground within `swingGroundSafe` (3.5) shortens the tether by the gap;
  `swingAnimMultiplier = clamp(2 × length, 1, 2)`; the phase starts at
  `dot(normalize(anchor - player), tether.forward)`.
- `SwingMechanism`: the rate is `(1.25 - 0.45 × min(1, length / maxSearchLength))`
  × `swingSpeedCurve(previous frame's "Swing" float)` × `swingSpeed` ×
  `swingSpeedMultiplier` (0.9 + TraversalSpeedNormalized × 0.6); the position is
  `Parabola3D` with `roadHeight = ground + 2` and a soft floor within 1 m of it;
  the move is the (p - player) vector lerped by `swingLerp` (→ 1 at 0.25/s) with
  gravity folded into y; the rotation slerps at `swingLerp × 7`; steering turns
  the bank yaw by `dot × 0.1 × 4 × stick` (half into yaw, × 45° into roll),
  clamped to ±75° around the start yaw; the "Swing" animator float is
  `swingAnimationCurve(ReverseLerp(startNormal, 0.55, (1 - 2t) × 0.5))`.
- `UpdateSwing`: a full end when `0.85 + clamp01(TraversalSpeed / 3) × (-0.05) < t`
  (cooldown +0.4 s); grounded with assist ≤ 0.2 → Normal + `Roll_Land`; the
  hand-swap window comes from the style's `SwapTime`; `SwingEnd` picks
  `SwingCutL/R` when the camera-to-player facing dot ≥ -0.35, else
  `SwingFail` (< 0.75) or `SwingFailMid`; looking back → `SwingFailBack`
  unless `camUp · camFwd < -0.5` → `SwingFailMid`; cooldowns 1.3 s (full) / 0.7 s.
- `UpdateWallCrash(run)`: checked ONLY while quick-zipping (`isQuickZip` =
  an "AirZip"-tagged state playing on layer 1 with the incoming state not
  "Air"-tagged, mirrored in `AnimLayerControl`), in a swing end without run,
  after a point launch, or in the `SwingEnd` state — i.e. swinging or zipping
  into a facade; never on a plain fall (read the nested `if`s carefully: the
  `return` sits in the innermost block). Then skipped when already crashed,
  mid-transition on animator layer 1, or inside `_overallCooldown`; a 1 m ray from
  `position + up` along forward on the wall-crawl mask → `Play("WallCrash")`,
  `rotation = LookRotation(-normal)`, force zeroed, `_gravity = 0`,
  traversal speed 0, `isWallCrash`, cooldown 1.0 s. The chain is
  `WallCrash → WallCrashFall → WallCrashFalling` (tag Fall, speed 0.1; →
  `Fall_Loop` above Speed 0.3). `Fuser::CheckCrashFall` (current state
  `WallCrashFalling`, next not `Null_Air`) makes `FuserMovement` release the
  air layer and land in a roll (`landTrigger` + `rollLand`).
- `UpdateAirZip` + `<ZipForce>d__59::MoveNext` (the coroutine lives under
  `FuserSwing._ZipForce_d_59/`): `InputManager.Zip()` (jump double-tapped
  within 0.5 s) with the skill's zip level > 0, state Air, not
  point-launching, ground further than `airZipHeight` (2); the point is
  `FuserGrapplePoint.WebAttachPoint(grappleSearch, transform, 0.35, 1)`;
  `SwingMirror = InverseTransformPoint(point).x > 0`; `CrossFadeInFixedTime(
  AirZipAnimation, 0.2)` where the animation is `Front_Zip_FallBack` /
  `Front_Zip_Fall` / `Front_Zip` by fall state; then 0.2 s → web line
  (`StartGrapple`), `landTrigger = 1`, `forceRoll = 1`, `zipTries++`; 0.2 s →
  `force = (TraversalSpeedNormalized × 0.5 + 1) × (forward × airZipForce × m
  + up × airZipHeight) × ZipVelocity` with m = 1 for a zip jump (one per
  airtime at skill level 1, two at level 2) else 0.75, `_gravity =
  airZipJumpForce` (6) for a zip jump, `AddTraversalSpeed(2.5)`, speed lines
  on; `WaitUntil` the active web line's progress ≥ 0.98 → crossfade (0.1 s),
  web off, speed lines off; `WaitUntil(!IsInTransition(1))` → web off,
  `fallTimer = 0`. Serialized: `airZipForce` 65, `airZipHeight` 2. The
  `ZipVelocity` body truncates at a `System.Math` call in the export (visible
  literal 1.5).
- `FuserZipPoints`: all 2,853 components sit in scene `level2`
  (`lab-assets/city/zip-points-level2.json` holds their 8,509 points in the
  FuserVerse repo); `level1` — the block the lab loads — has none.

- `FuserZipToPoint` (serialized on the controller: `Radius` 1 ·
  `MaxDistance` 70 · `_pointJumpForce` 40 · `_CornerIdleCooldown` 5 ·
  `layerMask` 2113): `UpdateZipPoint(input)` casts a sphere from the camera,
  reads `FuserZipPoints` off the hit (`GetZipPoint`), checks the line of sight
  (`HitCapsule.ForceCheck`), shows `Minimap.SetPointCrosshair`, and starts on
  input. `StartZipPoint(point)`: `_lastSavedPosition = position`, the yaw-only
  rotation toward the point (`LookRotation` → euler → positive → y only),
  `_moverSpeed = min(1.6, |point − position| / 20)`, glide stopped, state 8
  (ZipPoint), `ResetZipTries`, `StartCoroutine(ZipHand(ZipPointAnimation))`
  where the animation is `ZipFallBack` (falling back, or falling in
  `SwingEnd`), `ZipFall`, `ZipStand` (grounded) or `ZipAir`. The
  `<ZipHand>d__25` coroutine: `CrossFadeInFixedTime(anim, 0.03)`, wait 0.1 s →
  `StartGrapple` (hand by `InverseTransformPoint(point).x`), wait 0.3 s →
  `StopAndCreateFake`, `_zipMove = 1`, speed lines on, position re-saved,
  `movement.force = 0`. `UpdateMechanism(dirX, dirZ, stickMag, jump)` in
  state 8: rotation `Lerp(rotation, saved, dt × 15)`; `_mover += dt /
  _moverSpeed × 1.5`; `position = Lerp(saved, point, clamp01(_mover))`;
  `SetFloat("Swing", _mover)`; past 0.5 `_pointLaunch` mirrors
  `Fuser.isJumpingAnim`; at 1: a `FuserZipMove` path → `ZipSpin`; else a
  point launch (state 2, `_gravity = _pointJumpForce`, `force = forward ×
  _pointJumpForce`, tracker 5) or `SetPositionForced(point)`,
  `CrossFadeInFixedTime("CornerSit")`, `_CornerIdleTimer = 0`, state 0x10
  (CornerIdle). In state 0x10 the timer counts while the stick is still and
  `CornerSitLoop` fades in after `_CornerIdleCooldown`; the perch turns to
  the camera yaw; `CrouchMovePosition` moves along the roof with the stick.
- `FuserMovement::WaterSurf(isInWater)`: `_waterSurfForce` moves toward 0 at
  4/s; out of water `_waterOnce` resets (particles off, `Surf` false) and a
  grounded character drops the force; in water `f = min(10, |force| / 2.5)`
  (5 in `SwingEnd`), and with `f ≥ 0.5` the `FuserSkills.WaterSurf` skill
  sets `_waterSurfForce = f × 5` and `surf = true`; below 3 the surf ends;
  `WindAdd = clamp(0.35 + force / 15, 0, 1.5)`, `Surf` bool, speed lines
  `min(1, force / 15) × 0.5`. `UpdateForce` moves the character by
  `forward × _waterSurfForce`. The water layer (6) is an override layer with a
  `WaterSurf` blend tree on the `Surf` bool.

Other traversal: `Glide` (FuserController layer 2), wall crawl (`wallCrawl`,
layer 5), water surf (layer 6), plus `ChallengeCheckpoint` (203 instances —
timed challenges with `OnCheckpointReached` events and material color states
ready/_red for miss feedback).

## 2. Combat

- `EnemyNPC` (31M/39F): per-enemy state — `enemyType`, `state`, `isDead`,
  `attackPower`, `canAttack`, `canWebZip`, `attackRadius`, `HitBoxIndex`.
  Methods: `Attack()`, `Hit(_right, _finisherWait)`, `Dead(finisherWait)`,
  `HitStopEffect()`, `PerformFinisher_Victim(_finiser)`,
  `ThrowGranade(_to)`, `LookPlayer()`, `GenerateStancePosition()` (arena
  spacing), `SetOutline(enable)` (target highlight).
  **[D]** `Hit` (`code/ghidra_project/decompiled/EnemyNPC/Hit__bfcf04.c`):
  damage comes from `FuserSkills.Current` → `FuserSkills.CombatPower`, the
  reaction is played on the Animator (`Animator.Play`) and an AudioSource
  (clip swap + pitch variation, i.e. randomized hit SFX), then the
  hit-freeze coroutine `<HitStop>d__49_0` runs and `Dead` is called when
  health is gone. `MeleeThug` (decompiled `MeleeThug/*.c`; serialized data in
  `assets/monobehaviours/MeleeThug/`) picks its attacks from the serialized
  `_attacks` list — `["Thug_Attack1", "Thug_Attack2", "Thug_Attack3"]` via a
  `UniqueRandomPicker<string>`.
- `ManageEnemies` (32M/25F): the encounter director. Tunables:
  `MeleeCooldown`, `ShooterCooldown`, `OffmeshWaitingTime`, `RewardRatio`,
  `MaxOffmeshDistance`, `enemyFindRadius`, layer masks for shooters and
  grenades. Flow: `FixedUpdate` → `_attackCondition()` → `MakeEnemyAttack()`
  / `MakeEnemyShoot()` / `ShootRecursive()` / `OffMeshGranade()`; enemies
  dodge with `DodgeDirection(_default, _point)`; `SetDifficulty(
  difficultyData)` swaps the tuning set (see `ReloadDifficulty` on
  GameManager). **[D]** `FixedUpdate`
  (`code/ghidra_project/decompiled/ManageEnemies/FixedUpdate__c016cc.c`):
  loops the NPC list (`List<object>.get_Item`), filters with
  `ValidAvailableNPC`, tests line-of-sight with `Physics.Raycast` +
  `LayerMask.op_Implicit` + `RaycastHit.get_point`, rolls
  `UnityEngine.Random.Range` for melee/shooter selection, positions
  attackers on the NavMesh via `GetPositionOnNavMesh`, and dispatches
  `MakeEnemyAttack` / `MakeEnemyShoot` / `EnemyNPC.ThrowGranade`.
- `ReptileBoss` (31M/48F): the lizard boss — `MaxHealth`, `RunSpeed`,
  `AttackRange`, `DashSpeed`, tongue rig (`tongueBones`, `tongueFactor`,
  `SpitPoint`, `Siliva`), grenade prefab, `DashArrow` telegraph,
  `RandomAttack()` selector (decompiled `ReptileBoss/RandomAttack__*.c` — a
  17-branch if/else chain over boss-state values) and `InitiateHealthBar()`.
- Player combat uses `Attack` float param on animator layer 3 (Attack1–6,
  DashAttack, Finisher1/2) with `HitStop` freeze-frames and combo text
  (`GameManager.SetComboText(combo)`).

## 3. Story & missions

- `StoryProgress` (38 methods) — story gates/flags. **[D]** `ReceiveSignal`
  (`code/ghidra_project/decompiled/StoryProgress/ReceiveSignal__c72228.c`,
  1,622 lines) is the story dispatcher: a long chain of
  `String.op_Equality` tests (28 call sites) over the incoming signal name —
  on a match it flips the story flag, persists via `SaveProgress`
  (`PlayerPrefs.SetString` / `SetInt` are visible in the body) and hands off
  to `CutsceneManager.CreateAndFadeToCutscene` + `MonoBehaviour.
  StartCoroutine` for the beat coroutine (e.g. `<ReceiveSignal>g__liveCompleted_53_9`).
- `CutsceneSequence` (60 methods, 36 instances) + the `<<ReceiveSignal>…>`
  async state machines on the story manager: signal names reveal the mission
  arc — `drugTest`, `hallucinationWorld`, `halluscinationEnd`,
  `reptileFight1`, `reptileDefeated1`, `thugsDefeated`, `trainCompleted`,
  `liveCompleted`, `swingUpgraded`, `swingSkillDialogue`, `suitUpCompleted`,
  `combatCompleted`. The narrative: the player character is a live-streaming
  hero whose audience engagement (`Attention`/followers) grows with stylish
  play — the publisher's own description confirms: every clean swing/takedown
  boosts viewer engagement.
- `UnlockMapTower`, `MovementSwingTutorial`, `OpenSuitStudio`,
  `StartLevel`, `FadeToCutscene`, `EndCutscene`, `SwitchLighting` async
  machines handle the beats; `TranslationManager` (27M) handles localization.
- `SubtitleData` (63 instances) — cutscene subtitles.

## 4. Progression, economy & save system

- `GameManager` (51M/80F) — god object: money (`UpdateMoneyText`,
  `NotEnoughMoney`), waypoints (`TeleportToWaypoint`, `SaveWaypointsAndUnMark`,
  `UndoWaypointMark`), tutorials (`CreateTutorial(_type)` + the 26 tutorial
  videos), ads (`CreateAdReward(_reward)`, `_rewardedAd`), celebration/mission
  UI, difficulty (`ReloadDifficulty`), NPC hiding volumes
  (`SetNPC_Hider(_pos, _radius)`), camera shake, lens flare, BGM, city
  lighting, time-of-day menu.
- Save pipeline (local): **correction** — the earlier claim that local saves
  use `Sabresaurus.PlayerPrefsExtensions.SimpleEncryption` was wrong; no such
  class exists in this build's metadata. The local save stack is
  **`ProtectedPlayerPrefs`** (GUPS AntiCheat's
  `GUPS.AntiCheat.Protected.Storage.Prefs.ProtectedPlayerPrefs`, ELF
  0x1c2f73c+) plus `PlayerPrefsArray` list wrappers; plain `PlayerPrefs`
  is written directly by `StoryProgress.SaveProgress`. Decompiled bodies:
  `code/ghidra_project/decompiled/PlayerPrefsArray/` (the GUPS wrapper lives
  outside the gameplay target set; its decompile is reproducible with the
  scripts in `code/ghidra_project/README.md`).
- Save pipeline (cloud): `AuthManager` (25M) — Unity Authentication
  (`SignInWithUnityAsync(accessToken)` — decompiled in
  `code/ghidra_project/decompiled/AuthManager/`, a standard async/Task
  state-machine builder — `TOKEN_KEY`), cloud save with cooldown
  (`SaveCooldownHours`, `ManualSaveCooldownHours`, keys `LastCloudSaveKey` /
  `LastManualCloudSaveKey`, UI shows "Cloud save on cooldown. Remaining:
  {0:F1} hours"). `CloudSaveManager` (11M) — `SAVE_URL`, `GetKeyList()`,
  `SaveData(silentMode)`, `LoadData()`, `AlreadySaved()`, plus the anti-cheat
  side: `HACK_THRESHOLD`, `PUNISHMENT_ID`, `Punishment()`,
  `PunishmentMessage()`, `DELETE_SAVE_DATA()` — save tampering beyond the
  threshold wipes progress and flags the account. String literals also show
  "Exit Game Punisher" and "Flip Camera Punisher" (speedhack/emulator
  countermeasures, backed by GUPS.AntiCheat, 74 types).
  **[D]** `Punishment` (`code/ghidra_project/decompiled/CloudSaveManager/
  Punishment__c38644.c`): reads `MetaManager.GetCurrentMoney()`; **if money
  >= 9,999,999 (the HACK_THRESHOLD) it calls `PunishmentMessage`, resets the
  wallet to 100 via `MetaManager.SetMoney(100)`, and instantiates the
  `Resources.Load` punishment prefab referenced by `PUNISHMENT_ID`** —
  confirmed in the decompiled body, not just the field names.
- `GameAnalyticsSDK.GameAnalytics` (80M) + `GA_Wrapper` (101M) — telemetry.

## 5. Suit Studio (character customization)

`CYS_Manager` (58M/63F) is the in-game paint studio (the "CYS" = Create Your
Suit): brush templates, accessories (`CreateAccessoryButton`, `OnAccessoryClicked`,
`RemoveAccessory`), color picker, mirror symmetry, texture import **and
download** (`ImportTexture(mode)`, `DownloadTexture()`,
`DownloadAndSetTexture(url)` — user-supplied suit textures), camera modes with
thumbnails (`SaveThumbnail`), undo/redo, and `Save()`/`Export(mode)`.
**[D]** `DownloadTexture`
(`code/ghidra_project/decompiled/CYS_Manager/DownloadTexture__be65dc.c`):
validates the user-supplied URL before touching the network —
`String.IsNullOrWhiteSpace` → reject, `StartsWith` prefix check, `Trim`,
`System.Uri.IsWellFormedUriString` — and on failure shows an error via
`CREATE_MESSAGEBOX` / `MessageBox.SetContent`; valid URLs go to
`DownloadAndSetTexture`. `SuitMenu` (27M) / `SuitEquip` (26M) equip the
results; the decrypted character-texture bundle holds the stock suits
(AdvancedSuit, HighBolt, Homemade, Mr.Fuser, ShockWave, Spikey). Painting uses
the third-party `Es.InkPainter.InkCanvas` (48 methods).

`PhotoModeCamera` (76M/125F) is the photo mode: orbit camera with collision,
tilt/FOV/grading controls, logo overlays, **facial puppeteering**
(`InitFace(_fuser)`, `Get/SetShape` blendshape indexes, `CycleEyes`,
`CycleMouth`) and poses (matching animator layer 10 poses: DancePose, Laying,
PushUpHold…), then `Snap()`/`SaveScreenshot(_shot)` with a JPEG quality
setting and gallery (`GalleryViewer`, 41M, with favorites persisted).

## 6. City simulation

`RUSERUtilities.*` namespace (the publisher's shared toolkit): `NPC` (3,566
scene instances) with `NPCRenderer`, `SingleNPC`, LOD jobs
(`TrafficLODJob`, `CommonLODJob`, `BoundsVisibilityJob` — Unity Jobs/Burst),
`TrafficPath`/`TrafficPathSample`/`TrafficRenderer` for cars,
`BlockManager`/`SingleBlock` for the city blocks, `GPUAnim.GPUAnimationData`
(GPU-skinned crowds), `Ambience`, `RUSER_FOG`/`RUSER_CineCam` cinematic
helpers, and `CityCustomLighting` (66 methods, time-of-day). NavMesh agents
(`NavMeshAgent` 46 components) drive ground NPCs.

## 7. Anti-tamper & network surface

- `GUPS.AntiCheat` (74 types: `AndroidDeviceCheatingDetector`,
  `AndroidInstalledApplicationMonitor`, `AndroidCheatingDetectionStatus`…).
- Unity Coherence (`libunitycoherencenative.so`) + UGS CloudSave
  (`/v1/data/projects/`, `/players/protected/query`, `/protected/items/…`
  literal URLs) — server-authoritative items/progress.
- Ad mediation: AppLovin MAX (`ads-mobile-sdk` 1.4.0), ironSource LevelPlay,
  Unity Ads, Meta Audience Network, Yandex, AdMob — `AdsManager` +
  `ShowInterstitialAd`/`ShowRewardedAd` state machines gate rewards.
- Google Play licensing (`com.android.vending.CHECK_LICENSE`) on the Java side.

## 8. Native-code map (libil2cpp.so)

60,357 methods have resolved addresses in `code/il2cpp_dump/symbols_all.txt`
(custom Il2CppCodeGenModule recovery); the full Il2CppDumper v39 run resolves
**135,941** method symbols including generic instantiations
(`code/il2cpp_dump/il2cppdumper/script.json`), importable into Ghidra with
`scripts/ghidra/ImportIl2CppSymbols.java`. Examples used in this analysis
(ELF virtual addresses — note Ghidra loads this .so at image base 0x10000,
see `code/ghidra_project/README.md`):

| Method | Address (file/VA) |
| --- | --- |
| `RUSERCrypter.RUSER_Crypter_Runtime::.cctor` | 0x00b4ce00 |
| `Unloaded::LoadBundleFiles` / `LoadBundle` | 0x00beb104 / 0x00beb198 |
| `<LoadBundle>d__12::MoveNext` (AES decrypt) | 0x00beb984 |
| `Unloaded::<LoadBundleFiles>b__11_0` (LoadFromMemory) | 0x00beb330 |
| `Unloaded::Awake` (boot) | 0x00beae7c |

The decompiled bodies of the loader chain live in
`code/ghidra_project/decompiled/Unloaded/`; the annotated ARM listings remain
in `code/ghidra_project/disasm_samples/`.

**Spot-check record (5 claims verified against the .c files):**
1. `Unloaded::LoadBundle` allocates a request object, stores the 5 parameters
   at offsets 0x18/0x8/0x10/0x14/0x20/0x1c and calls `System.Object::.ctor`
   — `decompiled/Unloaded/LoadBundle__beb198.c` (matches
   `disasm_samples/Unloaded_LoadBundle.asm` instruction-for-instruction).
2. `CloudSaveManager::Punishment` resets money to 100 when
   `MetaManager.GetCurrentMoney() >= 9,999,999` and loads the
   `PUNISHMENT_ID` prefab — `decompiled/CloudSaveManager/Punishment__c38644.c`.
3. `ManageEnemies::FixedUpdate` iterates the NPC list, raycasts for
   line-of-sight, rolls `Random.Range` and dispatches
   MakeEnemyAttack/MakeEnemyShoot/ThrowGranade —
   `decompiled/ManageEnemies/FixedUpdate__c016cc.c`.
4. `StoryProgress::ReceiveSignal` is a 28-comparison string dispatcher that
   saves progress and starts cutscene coroutines —
   `decompiled/StoryProgress/ReceiveSignal__c72228.c`.
5. `CYS_Manager::DownloadTexture` validates the URL with
   `Uri.IsWellFormedUriString` before downloading —
   `decompiled/CYS_Manager/DownloadTexture__be65dc.c`.
