#!/usr/bin/env python3
"""Convert UnityPy-dumped AnimatorController/AnimatorOverrideController JSON
into human-readable state machine maps and clip summaries.

Handles the v2 controller layout as emitted by UnityPy 1.25 for Unity 6000.3:
  m_TOS: list of [hash, string]
  transitions: m_DestinationState (index), m_ConditionConstantArray ->
      {m_ConditionMode, m_EventID (param hash), m_EventThreshold}
  AnimatorOverrideController: {m_Name, m_Controller PPtr, m_Clips: pairs of PPtrs}

Usage:
  python3 analyze_animations.py <controllers_dir> <clips_dir> <clip_map.json> <out_dir>
"""
import json
import os
import sys
from collections import defaultdict

controllers_dir, clips_dir, clip_map_path, out_dir = sys.argv[1:5]
os.makedirs(out_dir, exist_ok=True)

COND_MODE = {1: "== true", 2: "== false", 3: ">", 4: "<", 6: "==", 7: "!="}


def load_tos(d):
    tos = {}
    for entry in d.get("m_TOS", []):
        if isinstance(entry, dict):
            tos[entry.get("m_Hash")] = entry.get("m_String", "")
        elif isinstance(entry, (list, tuple)) and len(entry) >= 2:
            tos[entry[0]] = entry[1]
    return tos


def parse_controller(path):
    d = json.load(open(path))
    ctrl = d["m_Controller"]
    tos = load_tos(d)
    # parameters: m_ValueArray defines {m_ID: type}, defaults live in parallel
    # arrays (m_FloatValues / m_IntValues / m_BoolValues) indexed by m_Index
    params = {}
    defaults = {}
    values = ctrl.get("m_Values", {}).get("data", {})
    dv = ctrl.get("m_DefaultValues", {}).get("data", {})
    fv, iv, bv = (dv.get("m_FloatValues", []), dv.get("m_IntValues", []),
                  dv.get("m_BoolValues", []))
    for v in values.get("m_ValueArray", []):
        pid, ptype, idx = v.get("m_ID"), v.get("m_Type"), v.get("m_Index")
        params[pid] = ptype
        pname = tos.get(pid, f"param:{pid}")
        try:
            if ptype == 1:
                defaults[pname] = ("float", fv[idx] if idx < len(fv) else None)
            elif ptype == 3:
                defaults[pname] = ("int", iv[idx] if idx < len(iv) else None)
            elif ptype == 4:
                defaults[pname] = ("bool", bv[idx] if idx < len(bv) else None)
        except Exception:
            pass
    layers = []
    for li, layer in enumerate(ctrl["m_LayerArray"]):
        layer = layer["data"]
        smi = layer.get("m_StateMachineIndex", -1)
        sm = {}
        if 0 <= smi < len(ctrl["m_StateMachineArray"]):
            sm = ctrl["m_StateMachineArray"][smi].get("data", {})
        states = []
        for st in sm.get("m_StateConstantArray", []):
            st = st.get("data", st)
            name = tos.get(st.get("m_NameID"), f"<state {st.get('m_NameID')}>")
            trans = []
            for tr_arr in st.get("m_TransitionConstantArray", []):
                tr = tr_arr.get("data", tr_arr)
                conds = []
                for c in tr.get("m_ConditionConstantArray", []):
                    c = c.get("data", c)
                    pname = tos.get(c.get("m_EventID"), f"param:{c.get('m_EventID')}")
                    mode = COND_MODE.get(c.get("m_ConditionMode"), "?")
                    thr = c.get("m_EventThreshold")
                    cond = f"{pname} {mode}" + (f" {thr:g}" if thr is not None else "")
                    conds.append(cond)
                exit_note = ""
                if tr.get("m_HasExitTime"):
                    exit_note = f"exit @{tr.get('m_ExitTime', 0):.2f}"
                trans.append({
                    "dest": tr.get("m_DestinationState"),
                    "exit": exit_note,
                    "dur": tr.get("m_TransitionDuration"),
                    "conds": conds,
                })
            states.append({"name": name, "transitions": trans,
                           "loop": bool(st.get("m_Loop"))})
        layers.append({"index": li, "states": states,
                       "default_state": sm.get("m_DefaultState"),
                       "ik": layer.get("m_IKPass"),
                       "weight": layer.get("m_DefaultWeight")})
    return d, layers, params, tos


def main():
    clip_map = {}
    if os.path.exists(clip_map_path):
        clip_map = {int(k): v for k, v in json.load(open(clip_map_path)).items()}
    summary = {}
    for fn in sorted(os.listdir(controllers_dir)):
        if not fn.endswith(".json"):
            continue
        cname = fn[:-5]
        d = None
        with open(os.path.join(controllers_dir, fn)) as f:
            d = json.load(f)
        if "m_LayerArray" in d.get("m_Controller", {}):
            # AnimatorController
            try:
                d, layers, params, tos = parse_controller(os.path.join(controllers_dir, fn))
            except Exception as e:
                print(f"{fn}: controller parse error {e}")
                continue
            lines = [f"# {cname} — AnimatorController state machine", ""]
            lines.append(f"- Layers: {len(layers)}")
            lines.append(f"- Bound animation clips: {len(d.get('m_AnimationClips', []))}")
            lines.append("")
            for L in layers:
                lines.append(f"## Layer {L['index']} (default state: "
                             f"{L['states'][L['default_state']]['name'] if L['default_state'] is not None and L['default_state'] < len(L['states']) else '?'})")
                lines.append("")
                lines.append("| State | → Destination (conditions) |")
                lines.append("| --- | --- |")
                for st in L["states"]:
                    tlist = []
                    for tr in st["transitions"]:
                        di = tr["dest"]
                        dest = (L["states"][di]["name"]
                                if di is not None and di < len(L["states"])
                                else f"state#{di}")
                        bits = []
                        if tr["conds"]:
                            bits.append(", ".join(tr["conds"]))
                        if tr["exit"]:
                            bits.append(tr["exit"])
                        tlist.append(f"→ **{dest}** ({'; '.join(bits) or 'always'})")
                    lines.append(f"| {st['name']}{' (loop)' if st['loop'] else ''} "
                                 f"| {'<br>'.join(tlist) or '—'} |")
                lines.append("")
            with open(os.path.join(out_dir, f"{cname}.md"), "w") as f:
                f.write("\n".join(lines) + "\n")
            summary[cname] = {
                "kind": "AnimatorController",
                "layers": len(layers),
                "states": {str(L["index"]): [s["name"] for s in L["states"]]
                           for L in layers},
                "parameters": {tos.get(p, p): t for p, t in params.items()},
            }
            print(f"{cname}: {len(layers)} layers, "
                  f"{sum(len(L['states']) for L in layers)} states")
        elif "m_Clips" in d:
            # AnimatorOverrideController
            pairs = []
            for c in d.get("m_Clips", []):
                c = c.get("data", c)
                orig = c.get("m_OriginalClip", {}).get("m_PathID")
                over = c.get("m_OverrideClip", {}).get("m_PathID")
                pairs.append((clip_map.get(orig, f"pid:{orig}"),
                              clip_map.get(over, f"pid:{over}")))
            lines = [f"# {cname} — AnimatorOverrideController", "",
                     f"Base controller PPtr: path_id {d.get('m_Controller', {}).get('m_PathID')}",
                     "", f"{len(pairs)} clip overrides:", "",
                     "| Original | Override |", "| --- | --- |"]
            for a, b in pairs:
                lines.append(f"| {a} | {b} |")
            with open(os.path.join(out_dir, f"{cname}.md"), "w") as f:
                f.write("\n".join(lines) + "\n")
            summary[cname] = {"kind": "AnimatorOverrideController",
                              "overrides": pairs}
            print(f"{cname}: {len(pairs)} overrides")

    with open(os.path.join(out_dir, "controllers_summary.json"), "w") as f:
        json.dump(summary, f, indent=1)

    clip_rows = []
    for fn in sorted(os.listdir(clips_dir)):
        if not fn.endswith(".json"):
            continue
        try:
            d = json.load(open(os.path.join(clips_dir, fn)))
        except Exception:
            continue
        mclip = d.get("m_MuscleClip", {}) or {}
        stop = mclip.get("m_StopTime", 0)
        start = mclip.get("m_StartTime", 0)
        events = []
        for e in d.get("m_Events", []) or []:
            if isinstance(e, dict):
                inner = e.get("data", e)
                if isinstance(inner, dict):
                    events.append(str(inner.get("m_FunctionName",
                                                inner.get("m_Data", "")))[:48])
                else:
                    events.append(str(inner)[:48])
            else:
                events.append(str(e)[:48])
        clip_rows.append({
            "name": d.get("m_Name"), "file": fn,
            "length": round(stop - start, 3) if stop else None,
            "loop": bool(mclip.get("m_LoopTime", 0)),
            "events": events,
            "float_curves": len(d.get("m_FloatCurves", []) or []),
            "euler_curves": len(d.get("m_EulerCurves", []) or []),
        })
    with open(os.path.join(out_dir, "clips_summary.json"), "w") as f:
        json.dump(clip_rows, f, indent=1)
    print(f"\n{len(clip_rows)} clips summarized")


if __name__ == "__main__":
    main()
