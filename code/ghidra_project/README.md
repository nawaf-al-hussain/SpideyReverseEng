# Ghidra Project — libil2cpp.so analysis

Ghidra 12.2 headless analysis of `lib/armeabi-v7a/libil2cpp.so` (46,231,872 B,
ARM mode, armeabi-v7a). This directory holds the exported **decompiled C for
772 gameplay methods** (`decompiled/<Class>/<method>__<ELF VA>.c` + manifest.tsv)
and the scripts that produced them.

## What was exported

`decompiled/` covers the gameplay classes documented in
`docs/GAMEPLAY_LOGIC.md`: FuserController, FuserSwing (incl.
`StartSwingMechanism` @ `decompiled/FuserSwing/StartSwingMechanism__bcca30.c`),
EnemyNPC, MeleeThug, ManageEnemies, ReptileBoss, StoryProgress (+ its signal
coroutines), CutsceneSequence, GameManager, CloudSaveManager, AuthManager,
CYS_Manager, SuitMenu/SuitEquip, PhotoModeCamera, GalleryViewer,
TranslationManager, Unloaded (the crypto loader — see also `disasm_samples/`),
ChallengeCheckpoint, DamageProp, ObjectiveData and the GUPS/ProtectedPlayerPrefs
save wrappers. Call sites inside the bodies are annotated with the recovered
method names (`il2cpp_Class__Method`), so the logic reads without the binary.

## Second export batch (2027-01-01) — 230 methods, 34 classes

Every `Fuser*` class the first batch had not exported, produced with Route A
below. Directories for nested classes are name-sanitized
(`FuserCombat.<DashToEnemy>d__35` → `FuserCombat._DashToEnemy_d_35`).

| Directory | Methods | Role |
| --- | --- | --- |
| `FuserMovement` | 19 | **The ground/air movement model** — `UpdateMovement` (speed selection Jog/Sprint/Swim by state, rotation, the animator `Speed`/`Lean` parameters, landing), `Jump`/`SmallJump`/`SuddenJump`/`JumpReset`/`JumpHoldReset`, `UpdateForce`, `UpdateAir`, `UpdateFallTimer`, `UpdateOverall`, `SetGravity`, the `Force*` family |
| `Fuser` | 16 | The player state holder (`get_Current`, `Update`, `FixedUpdate`, `AddTraversalSpeed`, `CheckCrashFall`, `TakeDamage`, the animation-name properties) |
| `FuserCombat` (+ 4 state machines) | 40 | `UpdateCombat`, `DashToEnemy`, `HitStop`, `PerformFinisher`, `GetHit*`, `EnterCombatMode` |
| `FuserZipToPoint` (+ `ZipHand`, `ZipSpin`) | 24 | The zip-to-point mechanism (`UpdateMechanism`, `GetZipPoint`, `StartZipPoint`, `CrouchMovePosition`) |
| `FuserInterations` (+ 3 state machines) | 33 | `CheckVault`, `CheckCornerDive`, `UpdateCatapull` |
| `FuserSkills` | 19 | The upgrade table (`JumpMultipler`, `CombatPower`, skill values) |
| `FuserIK`, `FuserGrapplePoint`, `FuserHitTarget`, `FuserPoseLerp`, `FuserSFX`, `FuserTalk`, `FuserTracker`, `FuserWings` (+ `DissolveGlide`), `FuserBlink`, `FuserWindBlow`, `FuserZipMove.MovePath`, `Fuser.Colors` | 51 | Support classes |
| `FuserController.<_EnemyPullsMe>d__68`, `FuserGlide.<<UpdateInputLogics>g__WingMesh|18_0>d` / `.<>c`, `FuserSwing.<ZipForce>d__59`, `FuserWallCrawl.<WallZipAction>d__23` | 28 | The coroutine/state-machine bodies of first-batch classes |

A follow-up batch the same day added the input semantics and the ground
probe (28 methods): `InputManager` (`Run`, `Jump`, `Jump_State`, `Zip`,
`LStick`…), `GroundCheck` (`UpdateDetector`), `FuserSkills`
(`JumpMultipler`), `CamControl` (the reset family). The readable
reconstruction of the movement model is `docs/animations/FuserMovement.md`.

Provenance of the binary: `com.rusergames.spiderfuser` v2.05 XAPK (APKPure,
apkeep 1.1.0), `config.armeabi_v7a.apk` → `lib/armeabi-v7a/libil2cpp.so`,
46,231,872 bytes, SHA-256
`1328df4a7ea2f0e2ac8d993c7a234e8a57ba3917095a005c7ef16403f3a76e07`
(the same size the first batch records).

## Reproducing the export

### Route A — the un-analyzed import (completes in ~2 minutes on 2 CPUs)

Full auto-analysis of this binary does not finish on a small machine (it
times out after an hour, and in a 2-CPU sandbox it stalls outright). The
second export batch (below) was produced without ever running it: import with
`-noanalysis`, import the symbol map as labels, create functions only where
they are needed (the targets and their direct callees), then decompile.

Prerequisites: Ghidra 11.3.1 (or newer), JDK 21 (`JAVA_HOME`), the APK's
`lib/armeabi-v7a/libil2cpp.so`, and `code/il2cpp_dump/il2cppdumper/`
(`script.json`, `dump.cs`).

```bash
export JAVA_HOME=/path/to/jdk-21
GH=/path/to/ghidra_11.3.1_PUBLIC/support/analyzeHeadless
SP=$(pwd)/scripts/ghidra
IN=/tmp/ghidra-in; mkdir -p $IN /tmp/ghidra-out

# inputs: the 135,941-method label file + the targets (every Fuser* class not
# yet under decompiled/; 0xADDR<TAB>Class<TAB>Method)
python3 -I scripts/ghidra/ghidra_inputs.py \
    code/il2cpp_dump/il2cppdumper/script.json code/ghidra_project/decompiled $IN

$GH /tmp/ghidra-proj SpideyRE -import libil2cpp.so -noanalysis              # ~10 s
$GH /tmp/ghidra-proj SpideyRE -process libil2cpp.so -noanalysis -scriptPath $SP \
    -postScript ImportIl2CppSymbols.java $IN/ghidra_symbols_full.txt      # labels
$GH /tmp/ghidra-proj SpideyRE -process libil2cpp.so -noanalysis -scriptPath $SP \
    -postScript CreateCalleeFunctions.java $IN/ghidra_targets.txt 1        # callees + pool floats
$GH /tmp/ghidra-proj SpideyRE -process libil2cpp.so -noanalysis -scriptPath $SP \
    -postScript ExportGameplayDecomp.java $IN/ghidra_targets.txt /tmp/ghidra-out

# resolve float literals, metadata slots (MethodInfo / TypeInfo / string
# literals) and field names against the Il2CppDumper tables
python3 -I scripts/ghidra/annotate_decomp.py /tmp/ghidra-out libil2cpp.so \
    code/il2cpp_dump/il2cppdumper/script.json code/il2cpp_dump/il2cppdumper/dump.cs
```

Run the steps as separate invocations (see the note below). Why each step
matters on an un-analyzed program:

- **`ImportIl2CppSymbols.java`** — labels alone render call sites
  inconsistently (`func_0x...` for most callees).
- **`CreateCalleeFunctions.java`** — creates a function at every direct callee
  of the targets (bounded depth; the bounded counterpart of
  `CreateMissingFunctions.java`, which does all 135,941 addresses) so every
  call site reads as the managed method, and types the ARM literal pools
  (`vldr.32 sN,[pc,#imm]` / `ldr rX,[0xPOOL]`) so constants print as floats
  instead of `_UNK_...`. Ghidra's ARM SLEIGH creates no Reference object for
  literal-pool loads on an un-analyzed program, so the script parses the
  operand text.
- **`annotate_decomp.py`** — the PIC pairs (`_UNK_pool + PC`) resolve to a
  pointer to the metadata-usage slot (one more indirection in this build);
  `*that` is the slot Il2CppDumper lists. The script also maps
  `param_1 + 0xNN` to the class's field names and prepends a field legend for
  the class plus `Fuser` and `FuserController`.

### Route B — the original export (772 gameplay methods)

Prerequisites: Ghidra 12.2, JDK 25 (`JAVA_HOME`), and the
`ghidra_symbols_full.txt` + `ghidra_targets.txt` inputs (generated from
`code/il2cpp_dump/il2cppdumper/script.json` by filtering for the gameplay
classes).

```bash
export JAVA_HOME=/path/to/jdk-25
GH=/path/to/ghidra_12.2_PUBLIC/support/analyzeHeadless
SP=$(pwd)/scripts/ghidra

# 0) one-time import (the first run also performs auto-analysis; on 2 CPUs it
#    needs ~1 h and will log an analysis timeout - that is fine, the steps
#    below repair exactly the functions we need):
$GH <project_dir> SpideyRE -import libil2cpp.so -analysisTimeoutPerFile 3600

# 1) deterministic rebuild of the 772 target functions (see notes below)
$GH <project_dir> SpideyRE -process libil2cpp.so -noanalysis \
    -scriptPath $SP -postScript RebuildTargetFunctions.java ghidra_targets.txt

# 2) import the 135,941 method symbols as labels + function names
$GH <project_dir> SpideyRE -process libil2cpp.so -noanalysis \
    -scriptPath $SP -postScript ImportIl2CppSymbols.java ghidra_symbols_full.txt

# 3) decompile the targets to decompiled/<Class>/<method>__<addr>.c
$GH <project_dir> SpideyRE -process libil2cpp.so -noanalysis \
    -scriptPath $SP -postScript ExportGameplayDecomp.java ghidra_targets.txt \
    code/ghidra_project/decompiled
```

Run steps 1–3 as **separate invocations**: chaining all post-scripts in one
analyzeHeadless call misbehaved in this environment (the later script's file
output failed with FileNotFoundException; separate invocations were reliable).

## Notes from this environment (all hit and solved in-session)

- **Jython is gone in Ghidra 12.2** — the original
  `scripts/ghidra/il2cpp_symbols.py` post-script (Python) fails with "Ghidra
  was not started with PyGhidra". The Java scripts in `scripts/ghidra/` are
  the working equivalent; the .py is kept for older Ghidra versions.
- **Image base: this .so has `PT_LOAD[0].p_vaddr == 0`, so Ghidra loads it at
  its default base 0x10000.** Symbol/target addresses are ELF VAs (they match
  `dump.cs`, `symbols_all.txt` and the capstone `disasm_samples/`), so all
  three Java scripts translate every address by `+getImageBase()`. The
  exported file names keep the ELF VA.
- **Timed-out analysis left holes**: most of the generated-code block was
  never disassembled (function entries existed, bodies contained only stray
  analyzer-made units). `RebuildTargetFunctions.java` removes the fragmented
  function, clears its full span (not just the fragmented body set — holes
  between fragments hold stale data units that stop flow-following
  disassembly), force-disassembles from the entry, and re-creates the
  function.
- **34 functions were mis-flagged hasNoReturn** (il2cpp runtime helpers:
  metadata/class init `0x00a3122c`, object allocation `0x00a314a4`, …).
  Flow-following disassembly stops at calls to them, truncating every caller
  mid-body (e.g. `Unloaded::LoadBundle` lost everything after its first `bl`).
  `RebuildTargetFunctions.java` clears the flag globally before rebuilding —
  in il2cpp output the fall-through after these calls is real code.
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

| ELF VA | Function | Role |
| --- | --- | --- |
| 0x00b4ce00 | `RUSERCrypter.RUSER_Crypter_Runtime::.cctor` | initializes AES key/iv/ivBase statics |
| 0x00beb104 | `Unloaded::LoadBundleFiles` | coroutine stub creating the async state machine |
| 0x00beb198 | `Unloaded::LoadBundle` | per-bundle loader entry (bundleName, key, …) |
| 0x00beb984 | `<LoadBundle>d__12::MoveNext` | UnityWebRequest + AES-CBC decryption loop |
| 0x00beb330 | `Unloaded::<LoadBundleFiles>b__11_0` | `AssetBundle.LoadFromMemory(decryptedBytes)` |
| 0x00beae7c | `Unloaded::Awake` | boot scene init (holds Crypter_Properties ref) |

Cross-reference any of these in the regenerated project, or read the exported
bodies under `decompiled/Unloaded/` and the annotated ARM listings in
`disasm_samples/`.
