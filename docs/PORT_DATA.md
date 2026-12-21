# Port Data — Spider Fuser: Hero Simulator

Web-port enablement kit distilled from the committed MonoBehaviour typetree
dumps (`assets/monobehaviours/`, 12,833/12,836 resolved) and the
decompile-confirmed findings in `docs/GAMEPLAY_LOGIC.md`. Nothing here required
new reverse engineering: serialized values are marked `[S]` and carry
provenance back to a committed dump; constants recovered from disassembly or
Ghidra decompilation are marked `[D]` and stay in GAMEPLAY_LOGIC.md with code
references — this kit references them rather than restating them.

Regenerate with:

```bash
python3 scripts/op_portdata_distill.py   # all port_data/*.json from the MB dumps
python3 scripts/convert_to_web.py        # assets/web/ from assets/ (resume-safe)
python3 scripts/verify_web_kit.py        # reconciliation + format spot checks
python3 scripts/make_web_viewer.py       # assets/web/index.html static browser
```

## port_data/

| File | Contents | Source |
| --- | --- | --- |
| `suits.json` | The complete suit shop: 19 `SuitData` (SuitName, price coins 0–30,000, UnlockMethod, Ability/AbilityName/AbilityDescription/AbilityAmount — 3 suits have paid abilities), 4 `SuitEquip` configs; mesh/thumbnail/material PPtrs resolve into committed `assets/` | `SuitData`, `SuitEquip` [S] |
| `combat_enemies.json` | 46 `EnemyNPC` roster stats (health values 35–1250, combatBehaviour/types enums, canAttack/canWebZip flags), 53 `DamageProp` destructibles (MinMagnitude 10/15, DestroyAfterHit flags, damaged-mesh chains), `ManageEnemies` tunables (enemyFindRadius 10, layer masks) | [S]; combat director flow is [D] in GAMEPLAY_LOGIC.md §2 |
| `difficulty.json` | 3 `DifficultyData` tiers (RewardRatio 0.5/0.75/1.0, OffmeshWaitingTime 5, OffmeshCooldown 15) + GameManager scalars (TimeScale, population density/variation) | [S] |
| `challenges_story.json` | 4 `TraversalChallengeLevels` groups → 20 challenge PPtrs, `ChapterLevelSelect`, StoryProgress/CutsceneList structure; 203 `ChallengeCheckpoint` instances documented in GAMEPLAY_LOGIC.md §1 | [S] + [D] refs |
| `world_render.json` | Web rendering (WebLineProperties curves/_speed 2.0/_floats, `WebAnimation_PhysicsSpiral`, WebLine count), WaterManager, CityLighting, TimeOfDayMenu, WorldBoundary, DepthFog | [S]; swing math is [D] in GAMEPLAY_LOGIC.md §1 |
| `gameplay_constants.json` | Merged highlights (suit shop, enemies, props, difficulty) + a 278-class inventory of every MonoBehaviour dir containing numeric tunables — the map of where any further constant lives | [S] sweep |

### Porting notes (what the data implies)

- The swing system is **not rigid-body physics**: `StartSwingMechanism` is pure
  transform math and flight arcs come from a 15-parameter `Parabola3D` with
  designer-tuned AnimationCurves (`swingPathCurve`, `swingSpeedCurve`,
  `maxSwingAngle`, `swingAssist`); the serialized `swing` struct (tether
  length **5.0**, curves, safety params) lives inside the FuserController MB
  dump — see docs/BROWSER_PORT.md for the faithful reimplementation path.
- Enemy scaling uses a per-NPC serialized `health` (35–1250) + the three
  difficulty RewardRatio multipliers; prop destruction is flat
  (`MinMagnitude` 10/15 + DestroyAfterHit) — no per-hit damage rolls.
- Economy: coins gate suits (0–30,000) and abilities (AbilityAmount); rewards
  scale by difficulty RewardRatio. Save/anti-cheat internals ([D] §4/§7) must
  be read from GAMEPLAY_LOGIC.md before touching CloudSaveManager.

## assets/web/

| Group | Sources → outputs | Size (MiB src → web) |
| --- | --- | --- |
| `models/` | 325 OBJ → 325 GLB (0 skipped) | 136 → ~40 |
| `audio/` | 254 WAV → 254 OGG (libvorbis q4) | 297 → ~25 |
| `textures/` | 625 PNG → 625 WebP (incl. 372 sprites + 12 cubemaps; lossless for normal/mask/emissive/alpha names) | 98 → ~7 |
| `videos/` | 26 m4v → copied verbatim (already H.264/MP4, web-native) | ~4 → ~4 |

`assets_index.json` — 1,230 entries, **535 MiB → 72 MiB**, per-file
`{web, bytes_src, bytes_web}` (+ `_summary`). `verify_report.json` — 1:1
reconciliation per group (zero skips; the only extraction-era gaps are the 3
documented empty placeholders and one mesh that never produced an OBJ, both in
`assets/extraction_errors.log`) + random spot checks (12 GLB headers parsed, 8
OGG probed, 12 WebP decoded, all 26 videos confirmed H.264).
`index.html` — dependency-free static browser (texture previews, model list,
audio/video players); serve `assets/web/` over HTTP.

## Known gaps

1. AnimationCurves for the swing system (swingPathCurve/swingSpeedCurve/…) are
   serialized inside the FuserController MonoBehaviour but not yet distilled —
   pull them via `gameplay_constants.json` → class_inventory →
   `assets/monobehaviours/FuserController/` when the port needs exact tuning.
2. Suit thumbnails/meshes resolve via PPtrs into committed assets; the
   Thumbnail path_ids need the `index_monobehaviours.py` PPtr map for
   asset-path lookup (script committed).
3. 26/26 videos verified H.264; the `videos_inventory.json` sidecar stays in
   `assets/other/video/` (not part of the web kit).
4. v2.06 delta remains open (unobtainable without Play credentials —
   docs/ACQUISITION_v2.06.md).
