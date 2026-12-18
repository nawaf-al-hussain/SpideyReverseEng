# ACQUISITION_v2.06.md — status of the v2.06 Android build

The Play Store serves **v2.06** of Spider Fuser (`com.rusergames.spiderfuser`)
while every curl-accessible source still ships **v2.05 (versionCode 27)** —
the build analyzed in this repository. This file logs every acquisition
route tried in this session (2026-12-18) and what a successful attempt would
require.

## Attempts (all failed to yield v2.06)

| # | Route | Result |
| --- | --- | --- |
| 1 | `apkeep 1.1.0 -d apk-pure` (anonymous checkin), re-run today | Downloads the **same v2.05 XAPK** — byte-identical SHA-256 `10eeac348e6d2342609f094ff5482a9849917a1a91a8c75911cba431fc2f0903`, even though APKPure's listing page shows 2.06. The anonymous-checkin download endpoint appears pinned to the older upload. |
| 2 | `apkpure.com/spider-fuser-hero-simulator/com.rusergames.spiderfuser` (WebFetch + curl with browser UA) | HTTP 403 (Cloudflare bot protection) |
| 3 | `apkcombo.com/.../old-versions/` | HTTP 403 (Cloudflare) |
| 4 | `apkmirror.com/apk/r-user-games/spider-fuser/` | HTTP 403 (Cloudflare) |
| 5 | `rusergames.com` (publisher site) | No direct APK downloads — only developer-page store links |
| 6 | `r-user-games.itch.io/spider-fuser` | Only **v1.055** "Android/iOS External" files behind a name-your-price purchase flow; store links otherwise |
| 7 | `apk.support` | connection failed |
| 8 | `apkfab.com` | HTTP 403 (Cloudflare) |
| 9 | `apkpure.net` | HTTP 403 (challenge page) |
| 10 | `apksos.com` | HTTP 404 — app not listed |
| 11 | Aptoide API (checked in the earlier session) | app not found |

## What is needed

- A **Google device account** for `apkeep -d google-play` (service or regular
  account + AAS token): with valid credentials the Play backend serves the
  current production version (2.06). The previous session used APKPure's
  anonymous checkin because no Google credentials were available — that
  limitation still holds.
- Or any mirror that carries 2.06 without a JS/bot challenge.

## If v2.06 is obtained later

The pipeline is fully version-agnostic — run it unchanged on the new APK:

1. `scripts/acquire_apk.sh` (verify package/versionCode, SHA-256)
2. `scripts/decrypt_user_bundles.py` — AES keys come from the
   `Crypter_MaterialData` MonoBehaviours inside the new build, so changed
   passcodes are recovered automatically (only the shared IV
   `JfE4hX7B4QJ2s7NPlM3y0w==` is baked in; see FILE_FORMATS.md §6).
3. `scripts/extract_assets.py` + `scripts/extract_monobehaviours.py` (the
   dummy DLLs would need regenerating with the v39-patched Il2CppDumper:
   `code/il2cpp_dump/il2cppdumper_v39_support.diff`)
4. `scripts/parse_metadata_v39.py` / Il2CppDumper run for the new
   `dump.cs` + `script.json`, then the Ghidra pipeline from
   `code/ghidra_project/README.md`.
5. Diff against 2.05: new/removed assets (inventory.jsonl), changed class
   names (dump.cs), changed passcodes (Crypter_MaterialData dumps), changed
   method addresses (script.json) → `docs/VERSION_DIFF_2.05_to_2.06.md`.
