# Ghidra Project — libil2cpp.so analysis

Ghidra 12.2 headless analysis of `lib/armeabi-v7a/libil2cpp.so` (46,231,872 B,
ARM mode, armeabi-v7a), with the 60,357 recovered IL2CPP method symbols
imported as labels by the post-script `scripts/ghidra/il2cpp_symbols.py`.

## Regenerating the project

```bash
# 1. Ghidra 12.2 requires JDK 25 (get it from https://adoptium.net)
export JAVA_HOME=/path/to/jdk-25

# 2. run headless analysis with the symbol import post-script
/path/to/ghidra_12.2_PUBLIC/support/analyzeHeadless <project_dir> SpideyRE \
    -import libil2cpp.so \
    -analysisTimeoutPerFile 3600 \
    -scriptPath scripts/ghidra \
    -postScript il2cpp_symbols.py
```

The post-script reads `code/il2cpp_dump/symbols_all.txt`
(format `0xADDRESS Namespace.Class::Method(sig)`) and creates
`il2cpp_*` labels at every method address, so the decompiler output names every
recovered managed method. Convert labels to functions in bulk with
`Script → Create Functions` (or right-click a label) when needed.

## Notes from this environment

- The binary is **ARM mode** (not Thumb) for the il2cpp-generated code —
  functions start at even addresses.
- The ELF declares a DWARF debug link to `libil2cpp.sym.so` which is **not
  shipped** in the APK — use the recovered symbol map instead.
- Sections: `.text` 3.1 MB @ 0x808f50; generated code in the custom `il2cpp`
  section 32.8 MB @ 0xafa108. Writable sections are shifted −0x4000/−0x8000
  versus file offsets (see `scripts/il2cpp_symbols.py`'s VA mapping).
- Analysis warnings (unresolvable constructors, flow into 0x02a56xxx) occur in
  jump-table regions — they are cosmetic for this workload.

## Key functions (from the analysis in docs/FILE_FORMATS.md)

| Address | Function | Role |
| --- | --- | --- |
| 0x00b4ce00 | `RUSERCrypter.RUSER_Crypter_Runtime::.cctor` | initializes AES key/iv/ivBase statics |
| 0x00beb104 | `Unloaded::LoadBundleFiles` | coroutine stub creating the async state machine |
| 0x00beb198 | `Unloaded::LoadBundle` | per-bundle loader entry (bundleName, key, …) |
| 0x00beb984 | `<LoadBundle>d__12::MoveNext` | UnityWebRequest + AES-CBC decryption loop |
| 0x00beb330 | `Unloaded::<LoadBundleFiles>b__11_0` | `AssetBundle.LoadFromMemory(decryptedBytes)` |
| 0x00beae7c | `Unloaded::Awake` | boot scene init (holds Crypter_Properties ref) |

Cross-reference any of these in Ghidra after regeneration to explore the
crypto/loading code with full decompilation.
