# ASSETS.md — Extracted Asset Inventory

All assets below are committed in this repository, organized by type. Everything
was extracted with `scripts/extract_assets.py` (UnityPy) from:

1. `assets/bin/Data/data.unity3d` — main UnityFS container (72,250 objects), and
2. the three decrypted StreamingAssets bundles (see FILE_FORMATS.md for the
   encryption story):
   - `character-texture.unity3d` (32 objects)
   - `environment-texture.unity3d` (37 objects)
   - `animation.unity3d` (237 objects)

## Summary

| Category | Count | Location | Notes |
| --- | ---: | --- | --- |
| Texture2D | 625 (+3 failed) | `assets/textures/` | PNG; includes 32 suit textures + 36 city textures from the decrypted bundles |
| Sprites | 372 | `assets/textures/sprites/` | UI sprite crops |
| Cubemaps | 12 | `assets/textures/cubemaps/` | Sky/environment |
| AudioClips | 254 | `assets/audio/` | WAV (fsb5-decoded), 321 MB — SFX, UI, voice lines, BGM stems |
| Meshes | 326 | `assets/models/` | OBJ |
| AnimationClips | 482 | `assets/animations/clips/` | Full typetree JSON (247 in main data + 235 in decrypted animation bundle) |
| AnimatorControllers | 18 | `assets/animations/controllers/` | Typetree JSON incl. **FuserController** (11 layers, 218 states) |
| AnimatorOverrideControllers | 6 | `assets/animations/controllers/` | NPC variants (Baton, Lizards, Zombie, Pizza_F…) |
| Avatars | 12 | `assets/animations/avatars/` | Rig definitions |
| Materials | 262 | `assets/other/materials/` | Typetree JSON |
| VideoClips | 26 | `assets/other/video/` | MP4 (480×270 and 1280×720), extracted from `.resource` files |
| TextAssets | 6 | `assets/other/textassets/` | Unity built-ins (line breaking, legacy night, LICENSE) |
| MonoScript index | 2,038 | `assets/inventory.jsonl` | Class/namespace/assembly names of every script |
| MonoBehaviour payloads | 12,836 | (in APK, raw) | IL2CPP build ⇒ no typetrees; index with script-name mapping via `scripts/index_monobehaviours.py`. 3,566 NPC + 2,853 FuserZipPoints + story/UI components. |

The full object-level inventory (name, path_id, output file, sizes) is in
`assets/inventory.jsonl`; extraction errors (3 streamed textures +
12,744 MonoBehaviour typetree reads that require dummy DLLs) are in
`assets/extraction_errors.log`.

## Notable content by group

### Character suits (`character-texture` bundle, decrypted)
AdvancedSuit, HighBolt, Homemade, Mr.Fuser, ShockWave, Spikey — diffuse +
normal map (`_MainTex`/`_BumpMap`) pairs, defined in the `Crypter_MaterialData`
"Character" material list. These are the suit textures referenced by
`SuitMenu` / `SuitEquip` in game code.

### City / environment (`environment-texture` bundle, decrypted)
DownTown, HighRise, Downtown_Highrise_LOD, Downtown_LOD, Highrise_LOD,
PlayCourt, Props, Props2 — city district atlases with LOD variants.

### Audio (254 clips)
- Voice lines: "1Moretogo", "BackInBusiness", "CityNeedsMe", "CookTheseFools",
  "BackToWork"… (the live-stream commentary system)
- Combat: BaseCombo_Enemy_Hit01/02, Baton_Attack_L/R, ClawSwipe, BulletHit,
  Container_Hit1-4, CarLift, CarQTE
- Ambience: CityAmbience, BushRustle, Countdown_Loop/End, Confetti, CelebrationBox
- UI: AppClick, AppTransition, CameraShutter (photo mode)
- Cinematic stingers: ASUB_SLOWMO2, Chapter2EndSQ, C_Whoosh2-7

### Animation clips (482)
- Player locomotion: AirLoop, Fall, Jump variants, Vault, CornerJump3, Glide,
  WaterSurf, WallSlide, WallZip
- Combat: Attck/Attck2/AttckTail, BaseCombo*, DashAttack, Finisher1/2,
  Baton_Attack_L/R
- Web swing: Swing1..Swing13 (13 procedural styles — see `FuserSwing.PickRandomStyle`)
- Cutscenes: 1..14_Cutscene1 + X_Cam pairs, SuitUp_1..3, PigeonSplash, RysenDawn
- NPC: Zombie, Thug, Pizza, CarLift variants, Reptile (boss)

### Videos (26)
Tutorial clips for every move (Zip, Wall_Zip_1/2, Wall_Slide, CornerDive_1-3,
Power_Jump_1-3, Point_Launch_1/2, Dodge_Var_2/3, Water_Surf, Swing, Combat,
Dash_Attack_5, Take_Down_2, Catapull, FrameRate, Moonwalk), plus promotions
(sharkrage, rysendawn, 1280×720 Moonwalk) and effects (FrameEffect, NoirEffect).
Played by the `GameManager.CreateTutorial` / `ChallengeMenu` flow — the game
shows the matching tutorial video when a mechanic is first attempted.

## Anomalies / notes

- 3 `Texture2D` objects failed to rasterize — their pixel data is streamed into a
  `.resource` file that UnityPy cannot resolve when loading the directory
  (known UnityPy quirk with Android directory layouts); they are minor
  built-ins.
- 12,744 MonoBehaviour payloads have no embedded typetree (IL2CPP). Recovering
  their field layouts requires the dummy-DLL route (Il2CppDumper with v39
  support, not yet released upstream) — the class layouts in
  `code/il2cpp_dump/dump.cs` provide the field names/order for manual parsing.
- Material JSONs reference the encrypted-bundle textures by path_id — those PPtr
  targets live inside the (now decrypted) `.user` bundles.
