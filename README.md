# SpideyReverseEng

Complete reverse engineering of the Android game **Spider Fuser: Hero Simulator**
(`com.rusergames.spiderfuser`, v2.05 build 27) by **R-USER Games** — every asset,
the full game logic, the native-code map, and the asset encryption fully broken
and documented. **The repository is self-contained: nothing requires the
original APK.**

> Research/educational. All game content is © R-USER Games — keep this
> repository private, do not redistribute the assets publicly, and do not use
> anything here to operate a playable clone.

## Target facts

| Field | Value |
| --- | --- |
| Package | `com.rusergames.spiderfuser` (verified) |
| Version analyzed | 2.05 (versionCode 27); latest listing 2.06 — full version list: 1, 1.055, 1.5, 1.525, 1.76, 1.82, 1.83, 2, 2.01, 2.03, 2.05 |
| Source | APKPure XAPK, SHA-256 `10eeac348e6d2342609f094ff5482a9849917a1a91a8c75911cba431fc2f0903` (see raw/sha256_inventory.txt) |
| Engine | **Unity 6000.3.20f1**, IL2CPP (metadata **v39**), armeabi-v7a ARM mode |
| iOS | App Store id6746333947 exists; no IPA obtainable without an Apple account (documented, not analyzed) |

## Headline findings

1. **`.user` bundle encryption fully broken** — the three encrypted
   StreamingAssets bundles (character suits, city textures, all animation clips)
   are AES-128-CBC with per-bundle ASCII passcodes serialized in plaintext
   MonoBehaviour fields and one shared fixed IV. Keys, IV, passcodes and the
   exact loading routine (with ARM addresses) are in
   [docs/FILE_FORMATS.md](docs/FILE_FORMATS.md); a standalone decryptor is
   [scripts/decrypt_user_bundles.py](scripts/decrypt_user_bundles.py).
2. **First public IL2CPP metadata v39 (Unity 6.3) parser** — no released dumper
   supports v39; the format was derived from Il2CppDumper PRs #925/#934 and
   implemented in [scripts/parse_metadata_v39.py](scripts/parse_metadata_v39.py).
   Yields the full `dump.cs` (10,081 types / 66,998 methods) and
   13,931 string literals.
3. **60,357 method → address symbols** for `libil2cpp.so` (via per-assembly
   `Il2CppCodeGenModule` recovery), importable into Ghidra (`script.json`) —
   plus the complete game-logic analysis in
   [docs/GAMEPLAY_LOGIC.md](docs/GAMEPLAY_LOGIC.md) (web-swing physics model,
   combat director, boss, story signal arc, economy, cloud saves + anti-cheat,
   Suit Studio, photo mode, city simulation).
4. **All assets extracted**: 625 textures, 254 WAVs, 326 meshes, 482 animation
   clips, 24 animator controllers (incl. the 218-state player machine),
   26 videos, materials/avatars — see [docs/ASSETS.md](docs/ASSETS.md) and
   [docs/ANIMATIONS.md](docs/ANIMATIONS.md).
5. **Web-port kit** ([docs/PORT_DATA.md](docs/PORT_DATA.md),
   [docs/BROWSER_PORT.md](docs/BROWSER_PORT.md)): machine-readable
   `port_data/` distilled from the typetree dumps — the full suit shop
   (19 suits, prices 0–30,000 coins, paid abilities), the 46-NPC combat roster
   (health 35–1250), 53 destructible props, 3 difficulty tiers (RewardRatio
   0.5/0.75/1.0), challenge/story structures, world/web-render tunables —
   plus a full web conversion **1,230 assets, 535 MiB → 72 MiB** (325 GLB,
   254 OGG, 625 WebP, 26 H.264 clips) with `assets_index.json`,
   `verify_report.json` (1:1 reconciliation + format spot checks) and a
   dependency-free static browser (`assets/web/index.html`).

## Repository layout

```
docs/                 APK_RECON, ASSETS, ANIMATIONS, GAMEPLAY_LOGIC, FILE_FORMATS,
                      PORT_DATA, BROWSER_PORT, ACQUISITION_v2.06
docs/animations/      per-controller state machine maps + clip/controller summaries
assets/
  textures/           625 Texture2D → PNG (+372 sprites, 12 cubemaps)
  audio/              254 AudioClip → WAV
  models/             326 Mesh → OBJ
  animations/         482 AnimationClip JSON, 24 controllers, 12 avatars
  other/              26 videos, materials, textassets
  web/                web conversion kit (GLB/OGG/WebP/H.264 + index + verify
                      report + static browser)
  inventory.jsonl     object-level extraction inventory
port_data/            distilled machine-readable port data (see docs/PORT_DATA.md)
code/
  il2cpp_dump/        dump.cs, metadata_tables.json, string_literals.txt,
                      symbols_all.txt, script.json (Ghidra), modules.json, stats.json
  il2cpp_dump/il2cppdumper/   Il2CppDumper v39 run: dump.cs (with RVA/offsets),
                      script.json (135,941 method symbols), stringliteral.json,
                      DummyDll/ (89 dummy assemblies for typetree generation),
                      il2cppdumper_v39_support.diff (reproducible patch)
  ghidra_project/     Ghidra headless export notes + scripts
scripts/              the full reproducible pipeline (below)
raw/                  decoded AndroidManifest, APKPure metadata, SHA-256 inventory
logs/progress.log     chronological action log
```

## Pipeline (reproduce everything from the APK)

```
scripts/acquire_apk.sh          # apkeep → XAPK → extract base + split APKs
scripts/probe_bundle.py         # enumerate objects in a Unity bundle
scripts/extract_assets.py        # batch asset extraction (textures/audio/mesh/anim/…)
scripts/extract_monobehaviours.py # MonoBehaviour typetree pass (dummy DLLs + UnityPy)
scripts/parse_metadata_v39.py    # IL2CPP v39 metadata → dump.cs + tables + literals
scripts/il2cpp_symbols.py       # codeGenModules → method→address map, script.json
scripts/index_monobehaviours.py # MonoBehaviour ↔ script-name index (PPtr resolution)
scripts/decrypt_user_bundles.py # AES-128-CBC decryptor for the .user bundles
scripts/extract_videos.py       # VideoClips from .resource files
scripts/analyze_animations.py   # AnimatorControllers → state machine maps
scripts/disas_arm*.py            # annotated ARM disassembler (capstone) for the .so
scripts/ghidra/il2cpp_symbols.py# Ghidra post-script: import 60K symbols
scripts/op_portdata_distill.py  # port_data/*.json from the MB typetree dumps
scripts/convert_to_web.py        # assets/web/: OBJ→GLB, WAV→OGG, PNG→WebP (+ index)
scripts/verify_web_kit.py        # reconciliation + format spot checks
scripts/make_web_viewer.py       # assets/web/index.html static browser
```

Pipeline order: acquire → extract_assets (main data) → parse_metadata_v39 →
il2cpp_symbols → decrypt_user_bundles → extract_assets (decrypted bundles) →
extract_videos → analyze_animations → (Il2CppDumper, patched with
`code/il2cpp_dump/il2cppdumper_v39_support.diff`, generates
`il2cppdumper/DummyDll`) → extract_monobehaviours.

Port kit (runs from the committed repo alone, no APK):

```bash
python3 scripts/op_portdata_distill.py && python3 scripts/convert_to_web.py
python3 scripts/verify_web_kit.py && python3 scripts/make_web_viewer.py
```

## Key crypto reference (spoiler for FILE_FORMATS.md)

```
AES-128-CBC, PKCS7
IV  = base64("JfE4hX7B4QJ2s7NPlM3y0w==")   # shared, static (RUSER_Crypter_Runtime.ivBase)
key = UTF8(passcode):  character-texture → "NotSlickBlackNig"
                      environment-texture → "SayMyNameNigBoii"
                      animation          → "FuckYouDamnNigga"
loader: Unloaded::LoadBundle (ARM 0x00beb198), decrypt state machine 0x00beb984
```

## What is NOT included

- The raw XAPK/APK (189 MB) exceeds GitHub's 100 MB blob limit and git-lfs was
  unavailable; re-acquire with `scripts/acquire_apk.sh` (hashes to verify are
  in `raw/sha256_inventory.txt`).
- Ghidra full project files (regenerate with the command in
  `code/ghidra_project/README.md`; symbol import is automated).
- Il2CppDumper's `il2cpp.h` struct header (57 MB) is omitted for size; it is
  regenerated by the same one-command run documented next to
  `code/il2cpp_dump/il2cppdumper_v39_support.diff`.
