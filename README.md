# SpideyReverseEng

Complete reverse engineering workspace for the Android game **Spider Fuser: Hero Simulator**
(`com.rusergames.spiderfuser`) by **R-USER Games**.

> **Status:** work in progress — see `logs/progress.log` for the live action log.
> This README is updated after each milestone.

## Purpose

Systematically extract, analyze, and document every asset (models, textures, audio, animations),
all game logic (code, state machines, mechanics), and relevant metadata (engine version, file
formats, encryption) so that the game's internals can be understood from this repository alone,
without the original APK.

## Target

| Field | Value |
| --- | --- |
| Title | Spider Fuser: Hero Simulator |
| Package | `com.rusergames.spiderfuser` |
| Publisher | R-USER Games (rusergames.com) |
| Latest known version | 2.06 (APKPure listing, 2026-12) |
| Also distributed on | itch.io (r-user-games.itch.io/spider-fuser) |

## Repository structure

```
/SpideyReverseEng
├── docs/                  # Analysis documents (ASSETS, ANIMATIONS, GAMEPLAY_LOGIC, FILE_FORMATS)
├── assets/
│   ├── textures/          # Extracted Texture2D -> PNG
│   ├── models/            # Extracted Meshes -> OBJ/FBX + prefabs
│   ├── audio/             # Extracted AudioClips -> WAV/OGG
│   ├── animations/        # AnimationClips + AnimatorControllers -> JSON/CSV
│   └── other/             # Shaders, fonts, misc objects, raw typetrees
├── code/
│   ├── il2cpp_dump/       # Il2CppDumper output (dump.cs, script.json, stringliteral.json)
│   └── ghidra_project/    # Ghidra headless analysis exports
├── scripts/               # All tooling written for this project (reproducible pipeline)
├── logs/                  # progress.log and tool output logs
└── raw/                   # Verified source artifacts (APK, hashes, manifest)
```

## Legal / responsible use

- This repository is **private** and intended for **interoperability and security research** of
  client-side game content only.
- All game assets, code, and names are **copyright R-USER Games**. Nothing here may be
  redistributed publicly or used to operate a playable clone without permission.
- Keep the repository private.

## Reproducing the pipeline

Every step is scripted under `scripts/` and logged in `logs/progress.log`.
