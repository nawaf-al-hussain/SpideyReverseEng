# APK Reconnaissance — Spider Fuser: Hero Simulator

## Acquisition

| Field | Value |
| --- | --- |
| Package | `com.rusergames.spiderfuser` (verified from `AndroidManifest.xml` and APKPure metadata) |
| Version | 2.05 (versionCode 27) |
| Source | APKPure (via apkeep 1.1.0, `apk-pure` backend) — XAPK container `com.rusergames.spiderfuser.xapk`, 198,170,862 bytes |
| SHA-256 (XAPK) | `10eeac348e6d2342609f094ff5482a9849917a1a91a8c75911cba431fc2f0903` |
| Downloaded | 2026-12-18 |
| Publisher | R-USER Games (rusergames.com, Play Store developer id 6805271820779568390) |
| iOS | Exists on the App Store (id6746333947); itch.io page lists v1.055 uploads but both entries only redirect to the store listings, so no direct IPA is obtainable without an Apple account. Not analyzed. |

The latest Play Store version listed on APKPure is 2.06 (2026-12-14); the APKPure download
endpoint currently serves 2.05. Version list seen through the same API:
`1, 1.055, 1.5, 1.525, 1.76, 1.82, 1.83, 2, 2.01, 2.03, 2.05`.

## Container layout (XAPK)

```
com.rusergames.spiderfuser.xapk
├── com.rusergames.spiderfuser.apk   173,808,953 B  base APK (assets + DEX, no native libs)
├── config.armeabi_v7a.apk            24,318,652 B  split APK (native libraries, armv7 only)
├── icon.png
└── manifest.json                    APKPure container metadata
```

- ABI: **armeabi-v7a only** (32-bit ARM; no arm64-v8a split).
- `classes.dex` … `classes4.dex` (~34 MB total Java bytecode — almost entirely ad SDKs).

## Android manifest facts

- `versionName=2.05`, `versionCode=27`, `platformBuildVersionCode=36`
- `minSdkVersion=29` (Android 10), `targetSdkVersion=36` (Android 16)
- Permissions: INTERNET, ACCESS_NETWORK_STATE, READ_BASIC_PHONE_STATE,
  AD_ID, ACCESS_ADSERVICES_TOPICS, ACCESS_ADSERVICES_ATTRIBUTION,
  READ/WRITE_EXTERNAL_STORAGE, POST_NOTIFICATIONS, WAKE_LOCK, FOREGROUND_SERVICE,
  `com.android.vending.CHECK_LICENSE` (Play licensing), InstallReferrer.
- Main activity: `com.unity3d.player.UnityPlayerActivity` (stock Unity activity — no custom Java game layer).

## Engine

| Field | Value |
| --- | --- |
| Engine | Unity **6000.3.20f1** (Unity 6.3), from `data.unity3d` bundle header and StreamingAssets manifest |
| Scripting backend | **IL2CPP** (`libil2cpp.so`, 46,231,872 B) |
| IL2CPP metadata | `assets/bin/Data/Managed/Metadata/global-metadata.dat`, 7,522,140 B, magic `0xFAB11BAF`, **metadata version 39 (0x27)** |
| Other native libs | `libunity.so` (17.1 MB), `lib_burst_generated.so` (Unity Burst), `libunitycoherencenative.so` (coherence networking), `libswappywrapper.so` (Android frame pacing), `libc++_shared.so`, `libmain.so` |
| build-guid | `71a218d8bacd45c68ff92a9d6b27a51b` (boot.config), unity_app_guid `d497d2a8-8642-40f9-bd77-59a9427ce0b7` |

`boot.config`: `gfx-threading-mode=4`, `gc-max-time-slice=3`, `androidStartInFullscreen=1`, `android-preferred-data-location=1`.

## Data files inside the base APK

| File | Size | Notes |
| --- | --- | --- |
| `assets/bin/Data/data.unity3d` | 94,348,914 B | Main UnityFS bundle, **not encrypted** (header `UnityFS` plaintext, Unity 6000.3.20f1) |
| `assets/bin/Data/sharedassets0..2.resource` | 107 KB / 7.1 MB / 12.0 MB | Serialized resource containers, plaintext |
| `assets/bin/Data/resources.resource` | 829,519 B | Built-in resources container |
| `assets/bin/Data/Managed/Metadata/global-metadata.dat` | 7,522,140 B | IL2CPP metadata v39 |
| `assets/Y2hhcmFjdGVyLXRleHR1cmU=.user` | 5,702,784 B | base64("character-texture") — **encrypted** asset bundle |
| `assets/YW5pbWF0aW9u.user` | 7,366,112 B | base64("animation") — **encrypted** asset bundle |
| `assets/ZW52aXJvbm1lbnQtdGV4dHVyZQ==.user` | 4,108,848 B | base64("environment-texture") — **encrypted** asset bundle |

The `assets/StreamingAssets` manifest (Unity AssetBundleManifest) references bundle
`y2hhcmfjdgvylxrlehr1cmu=` (the lowercased asset-path form of `character-texture`), so the
three `.user` files are Unity AssetBundles shipped in StreamingAssets under obfuscated,
base64-encoded names, with content encryption (see FILE_FORMATS.md).

## Third-party stack (from manifest + DEX/properties)

- Ads: Google (AdMob `com.google.android.gms.ads.AdActivity`), Meta Audience Network,
  Yandex Mobile Ads, Unity Ads (`com.unity3d.ads…`), ironSource LevelPlay mediation
  (`com.ironsource.*` incl. TestSuite), AppLovin `ads-mobile-sdk` 1.4.0, OMSDK/IAB
  Open Measurement (`ad-viewer/omsdk-v1.js`, `omid-session-client-v1.js`).
- Huawei `hsdp` 2.0.1 client (Huawei Ads mediation?).
- Google Play: play-services base 18.5.0 / basement 18.9.0 / ads-identifier 18.1.0 /
  appset 16.1.0, InstallReferrer, Play Licensing (`CHECK_LICENSE`).
- Networking: okhttp3, kotlin/kotlinx (Java side).
- Unity Gaming Services (managed side): Core 1.18.0, **CloudSave 3.4.1, Authentication 3.7.1**
  (production environment) — the game has a server-side save/progression component.
- IAB `iads/` web controller (version 3114) for mediated ad web views.

## Initial observations on protections

1. `data.unity3d` and the sharedassets containers are **plaintext UnityFS** — no bundle-level
   encryption on the main data; standard tools should read them directly.
2. The three StreamingAssets bundles (`.user`) are **encrypted** — file headers are high-entropy
   (no `UnityFS` magic, no single-byte XOR pattern; each file starts with different bytes, so
   per-file keys/IVs are likely). Decryption routine must be recovered from `libil2cpp.so`.
3. No obvious anti-tamper packer on the DEX side; `libil2cpp.so` appears to be a standard,
   unstripped-enough IL2CPP build (to be confirmed during dumping).
4. Stock `UnityPlayerActivity` — all game logic lives in IL2CPP code, not the Java layer.

## Reproduction

`scripts/acquire_apk.sh` documents the exact acquisition pipeline used.
