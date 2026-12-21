# Browser Port — Spider Fuser: Hero Simulator

Enablement notes for a browser port of `com.rusergames.spiderfuser` v2.05 from
this repository. This doc facilitates; it is not the port itself.

## Stack recommendation

| Concern | Recommendation | Why |
| --- | --- | --- |
| Renderer / scene | **three.js** (GLTFLoader, TextureLoader/ImageBitmapLoader, WebAudio) | Every kit asset is already native: GLB, WebP, OGG, H.264 — zero further tooling (docs/PORT_DATA.md) |
| Swing physics | **Port the math, not an engine** | `StartSwingMechanism` is pure transform math with `Quaternion.LookRotation/FromEulerRad` chains and `Parabola3D` arcs — no rigid-body forces ([D], decompiled 420-line body in `code/ghidra_project/decompiled/FuserSwing/`) |
| Curves | Port Unity `AnimationCurve` evaluation (constant/in/out-slope tangents) | `swingPathCurve`, `swingAnimationCurve`, `swingSpeedCurve`, `maxSwingAngle`, `swingTime`, `swingAssist` are designer-tuned curves — the "physics" (FuserController.swing struct, `tetherLength 5.0`) |
| Combat | Simple state machine; serialized stats from `port_data/combat_enemies.json` | 46 NPC health values 35–1250, `combatBehaviour` enums, flat prop destruction (`MinMagnitude` 10/15) — no per-hit damage rolls |
| UI / suits | DOM/Canvas UI; Suit Studio rebuilt from `port_data/suits.json` + mesh/material PPtrs | 19 suits with prices/abilities; `SuitCustomRenderer` attachment indices (MouthIndex/BlinkIndex) are serialized |
| Saves | Reimplement `ProtectedPlayerPrefs` semantics from [D] §4/§7 or drop silently | Cloud-save + anti-tamper is documented with code references; a port should decide fidelity deliberately |

## Module map (dump.cs → TypeScript)

| Game system | dump.cs / decompiled source | Port module | Data feed |
| --- | --- | --- | --- |
| Player movement/swing/zip | `FuserController`, `FuserSwing` (`StartSwingMechanism__bcca30.c`, `Parabola3D__bcef7c.c`), `FuserZipMove`, `FuserZipPoints` (2,853 scene markers) | `player/swing.ts`, `player/zip.ts` | FuserController MB (swing struct) + GAMEPLAY_LOGIC §1 [D] |
| Web rendering | `WebLine`, `WebLineProperties` (curves, `_speed 2.0`), `WebAnimation_PhysicsSpiral` | `render/weblines.ts` | `port_data/world_render.json` |
| Combat director | `ManageEnemies`, `EnemyNPC`, `CrimeGen`, `ChaseSeq` | `combat/director.ts` | `port_data/combat_enemies.json` + [D] §2 |
| Props/destruction | `DamageProp` (53) | `world/props.ts` | `port_data/combat_enemies.json` |
| Challenges/story | `TraversalChallengeLevels`, `ChallengeCheckpoint` (203), `StoryProgress`, `CutsceneManager` | `game/challenges.ts` | `port_data/challenges_story.json` |
| Economy/suits | `SuitData`, `SuitEquip`, `SuitCustomRenderer`, difficulty `RewardRatio` | `game/economy.ts`, `game/suits.ts` | `port_data/suits.json`, `difficulty.json` |
| World dressing | `TrafficPath`, `WaterManager`, `CityLighting`, `TimeOfDayMenu`, `WorldBoundary`, `DepthFog` | `world/*` | `port_data/world_render.json` |
| Manager shell | `GameManager` (canvases, SFX sets, difficulties, ads hooks), `Unloaded` (bundle loading — replaced by the web kit) | `game/manager.ts` | `assets_index.json` |

## Asset pipeline

Run from the committed repo (no APK needed):

```bash
python3 scripts/convert_to_web.py && python3 scripts/verify_web_kit.py
python3 scripts/make_web_viewer.py && python3 -m http.server -d assets/web
```

Loads directly in three.js: `GLTFLoader` for 325 GLB, `WebAudio.decodeAudioData`
for 254 OGG, `ImageBitmapLoader` for WebP textures (incl. the decrypted
suit/city/animation pack textures), `<video>`/MediaSource for the 26 H.264
clips. The three `.user` AES bundles were already decrypted during extraction
(keys/IV in docs/FILE_FORMATS.md) — a port never touches crypto.

## Fidelity notes

1. **Swing feel is curves, not constants** — copy the serialized AnimationCurve
   keyframes verbatim from the FuserController MB dump; Unity's default
   ease-in/out tangent model differs from naive lerp.
2. `Parabola3D` clamps `t` to [0,1] and takes `roadHeight`/`groundMargin`/
   `softBlend` — keep the clamps; they encode the ground-safe behavior.
3. Zip movement uses 2,853 scene `FuserZipPoints` markers — export them from
   the scene dump (class inventory: `FuserZipPoints`) before building
   `ZipForce` routing.
4. Difficulty changes reward ratio (0.5/0.75/1.0) and off-mesh timings only —
   enemy HP values are per-NPC constants, not difficulty-scaled.
5. The three encrypted bundle passcodes and the loader routine
   (`Unloaded::LoadBundle`, ARM 0x00beb198) are only needed if re-extraction
   from the APK is required — see docs/FILE_FORMATS.md.

## Legal

Research/educational. All game content is © R-USER Games — keep the repository
and any derived web build private; do not redistribute the assets or operate a
public playable clone.
