# FILE_FORMATS.md — Containers, Encryption & Formats

## 1. Distribution container (XAPK)

`com.rusergames.spiderfuser.xapk` = ZIP with:

```
com.rusergames.spiderfuser.apk   173,808,953 B  base APK (assets + DEX, no native libs)
config.armeabi_v7a.apk            24,318,652 B  split APK (lib/armeabi-v7a/*.so)
icon.png, manifest.json           APKPure metadata (v2.05, code 27)
```

- ABI: armeabi-v7a **32-bit only**; native code is **ARM mode** (not Thumb).
- Java layer: 4 `classes.dex` (~34 MB) — Unity player glue + ad SDKs only;
  the launcher is the stock `com.unity3d.player.UnityPlayerActivity`, so all
  game logic is IL2CPP.

## 2. Unity containers

| File | Format |
| --- | --- |
| `assets/bin/Data/data.unity3d` | UnityFS (LZ4/LZMA block-compressed), header Unity `6000.3.20f1`, **plaintext** — main data: 72,250 objects incl. all scenes |
| `sharedassets0/1/2.resource`, `resources.resource` | streamed binary payloads for audio pixels/video (referenced by offset+size) |
| `assets/StreamingAssets` | Unity AssetBundleManifest — names exactly one bundle: `y2hhcmfjdgvylxrlehr1cmu=` (lowercased base64 of "character-texture") |
| `assets/*.user` | **encrypted** AssetBundles (see §4) |

## 3. The `.user` encrypted bundles — **the interesting part**

Three files in `assets/`, named `base64(<content name>) + ".user"`:

| File | Decodes to | Size | Content |
| --- | --- | --- | --- |
| `Y2hhcmFjdGVyLXRleHR1cmU=.user` | character-texture | 5,702,784 B | 32 suit Texture2D |
| `ZW52aXJvbm1lbnQtdGV4dHVyZQ==.user` | environment-texture | 4,108,848 B | 36 city Texture2D |
| `YW5pbWF0aW9u.user` | animation | 7,366,112 B | 235 AnimationClip + FuserController |

### Cryptography (fully recovered)

**AES-128-CBC, PKCS7 padding** (all defaults of .NET `Aes.Create()`):

- `key` = `Encoding.UTF8.GetBytes(Crypter_MaterialData._passCode)` — per-bundle
  ASCII passcode, 16 bytes ⇒ AES-128.
- `IV` = `Convert.FromBase64String("JfE4hX7B4QJ2s7NPlM3y0w==")` =
  `25f138857ec1e10276b3b34f94cdf2d3` — a single fixed IV shared by all three
  bundles (static field `RUSER_Crypter_Runtime.ivBase`; a second base64
  literal `g3X2z0yq/6jK7tRfD3yXlw==` is also present in the metadata as the
  unused `iv` field).
- Plaintext = a normal UnityFS bundle (header `UnityFS`, version 6000.3.20f1).

### Passcodes (recovered from the serialized data)

The passcodes are not in the code — they live in the `Crypter_MaterialData`
MonoBehaviours (fields `_bundleName`, `_passCode`, `materials`) in the scene
file `sharedassets0.assets` inside data.unity3d, referenced by the
boot controller `Unloaded.properties` (`Crypter_Properties` ScriptableObject):

| Bundle | `_passCode` |
| --- | --- |
| character-texture | `NotSlickBlackNig` |
| environment-texture | `SayMyNameNigBoii` |
| animation | `FuckYouDamnNigga` |

(Values reproduced verbatim for reproducibility; they are the developer's
strings, serialized in the shipped build.)

### Runtime loading path (disassembled)

```
Unloaded.Awake → LoadBundleFiles (coroutine <LoadBundleFiles>d__11, ARM 0x00bec5f8)
  foreach material in properties._materials (Crypter_MaterialData)
     Unloaded.LoadBundle(bundleName, key=material._passCode, onSuccess, onError)
       → <LoadBundle>d__12.MoveNext (ARM 0x00beb984)
           uri   = Path.Combine(Application.streamingAssetsPath, <bundle>.user)
           www   = UnityWebRequest.Get(uri).SendWebRequest()      # file:// read
           aesKey= Encoding.UTF8.GetBytes(key)
           aes   = Aes.Create(); aes.Key = aesKey; aes.IV = RUSER_Crypter_Runtime.ivBase
           plain = CryptoStream(MemoryStream(www.downloadHandler.data),
                                aes.CreateDecryptor(), Write) + FlushFinalBlock()
       → b__11_0(decryptedBytes) (ARM 0x00beb330):
           AssetBundle.LoadFromMemory(decryptedBytes) → materials → UpdateMipMap
```

`scripts/decrypt_user_bundles.py` implements the same scheme standalone.

### Why it was trivially breakable (security notes)

- Keys are symmetric, embedded in the same APK they protect, in **plain
  ASCII** MonoBehaviour fields (not even obfuscated), with a fixed IV.
- The boot class that holds the passcodes (`Unloaded`, scene level0) ships in
  the plaintext main bundle, so no native analysis is even required to find
  them — only the AES usage in `libil2cpp.so` confirms the mode.
- UnityFS bundles additionally carry CRCs, so corruption/tampering of the
  decrypted plaintext would be detected by Unity itself — the encryption is
  an anti-casual-extraction measure only.

## 4. IL2CPP metadata v39 (Unity 6.3) — new format

No public dumper supports v39 yet; `scripts/parse_metadata_v39.py` implements
it (layout derived from Il2CppDumper PRs #925/#934 and validated against this
file — all 31 table strides divide exactly):

- Header: `sanity (0xFAB11BAF)`, `version (39)`, then 31 tables, each
  **(offset u32, byteSize i32, count i32)** — the classic pairs became
  **triples**. Header size = 8 + 31×12 = **380 bytes**.
- `Il2CppTypeDefinition` = 76 B: index fields `byvalTypeIndex`,
  `declaringTypeIndex`, `parentIndex`, `genericContainerIndex` narrowed to
  **u16** (0xFFFF = none); `elementTypeIndex` dropped; flags/token unchanged.
- `Il2CppMethodDefinition` = 30 B: `declaringType`, `returnType`,
  `genericContainerIndex` → u16.
- `Il2CppImageDefinition` = 36 B (typeStart/typeCount u16);
  `Il2CppFieldDefinition`/`Il2CppParameterDefinition` = 10 B (typeIndex u16);
  `Il2CppEventDefinition` = 22 B; `Il2CppFieldDefaultValue` and
  `Il2CppParameterDefaultValue` = 10 B; `Il2CppFieldRef` = 6 B;
  `Il2CppGenericParameter` = 14 B (ownerIndex u16);
  `Il2CppAssemblyDefinition` = 68 B (extra 4-byte unknown after `token`).
- **`Il2CppStringLiteral` lost its length field** — the table is now a
  sentinel-terminated list of data offsets (last entry bounds the second-to-last).
- Standalone index arrays narrowed to u16: `interfaces`,
  `genericParameterConstraints` (and `Il2CppInterfaceOffsetPair` = 6 B,
  `Il2CppFieldMarshaledSize` = 10 B).

Table inventory for this game: 88 images, 10,081 types, 66,998 methods,
44,259 fields, 13,931 string literals, 72,803 metadata strings.

## 5. libil2cpp.so (ARM32 ELF)

- Sections: `.text` 3.1 MB @ 0x808f50, a custom `il2cpp` section 32.8 MB
  @ 0xafa108 (the generated code), `.rodata` 3.5 MB, `.data.rel.ro`/`.data`
  shifted by −0x4000/−0x8000 versus file offsets (PIE; pointer targets need
  VA→file-offset translation).
- Method addresses: v27+ per-assembly `Il2CppCodeGenModule` structs in
  `.data.rel.ro` — `{const char* moduleName; uint32 methodPointerCount;
  Il2CppMethodPointer* methodPointers}` — indexable by method RID
  (`token & 0xFFFFFF − 1`). 83/88 modules located with exact count
  verification; 60,357 methods mapped (`code/il2cpp_dump/symbols_all.txt`,
  Ghidra-ready `script.json`).
- The ELF declares a DWARF debuglink to `libil2cpp.sym.so` (not shipped) and
  is compiled ARM mode with PIC GOT-relative static access (see
  `scripts/disas_arm_sym.py` for an annotated disassembler).
- `Il2CppCodeRegistration` for v39: the reverse P/Invoke wrapper table was
  dropped (per PR #934).

## 6. Local saves

`PlayerPrefs` keys wrapped by `Sabresaurus.PlayerPrefsExtensions.SimpleEncryption`
(class in dump.cs — XOR/obfuscation scheme in `SimpleEncryption.EncryptValue`/
`DecryptValue`), plus cloud saves through Unity Gaming Services CloudSave
(keys listed by `CloudSaveManager.GetKeyList`, saved to
`/players/protected/...` endpoints) with anti-tamper
(`HACK_THRESHOLD` → `Punishment()` → `DELETE_SAVE_DATA()`).

## 7. Other third-party formats in the APK

- `assets/audience_network/classes.dex` — Meta Audience Network runtime DEX.
- `assets/iads/*` — IAB OMSDK web controller (v3114) for ad viewability.
- `assets/ad-viewer/omsdk-v1.js`, `omid-session-client-v1.js` — Open
  Measurement JS.
- `assets/bin/Data/ScriptingAssemblies.json`, `RuntimeInitializeOnLoads.json` —
  IL2CPP bootstrap lists.
