#!/usr/bin/env python3
"""op_portdata_distill.py — distill machine-readable port data from the committed
MonoBehaviour typetree dumps (assets/monobehaviours/, 12,833/12,836 resolved).

Produces port_data/:
  suits.json             SuitData (19) + SuitEquip (4): suit shop economy,
                         unlock costs, abilities, mesh/thumbnail/material PPtrs
  combat_enemies.json    EnemyNPC (46) roster stats, DamageProp (53) prop
                         destruction, ManageEnemies combat tunables
  difficulty.json        DifficultyData (3) reward/tuning multipliers
  challenges_story.json  TraversalChallengeLevels (4), ChallengeCheckpoint,
                         ChapterLevelSelect, StoryProgress structure
  world_render.json      WebLineProperties / WebAnimation_PhysicsSpiral / WebLine
                         (web rendering), WaterManager, CityLighting, TimeOfDayMenu,
                         WorldBoundary, DepthFog
  gameplay_constants.json  merged highlights + class inventory sweep
                         (every class dir with numeric tunables) + provenance

Serialized values only ([S]); decompile-derived constants ([D]) stay in
docs/GAMEPLAY_LOGIC.md. PPtr references are kept verbatim for later resolution.
Long lists are truncated to counts (+ first items when scalar).
"""
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MB = os.path.join(ROOT, "assets", "monobehaviours")
OUT = os.path.join(ROOT, "port_data")

SKIP = {"m_GameObject", "m_Enabled", "m_Script", "m_Name", "serializationData",
        "references", "m_ObjectHideFlags", "m_CorrespondingSourceObject",
        "m_PrefabInstance", "m_PrefabAsset", "m_EditorHideFlags",
        "m_EditorClassIdentifier"}


def pid(path):
    m = re.search(r"_(\d+)\.json$", path)
    return int(m.group(1)) if m else None


def compact(v, depth=0):
    """Shrink a typetree value: PPtrs -> path_id ints, long lists -> counts."""
    if isinstance(v, dict):
        if set(v.keys()) >= {"m_FileID", "m_PathID"}:
            return {"ptr": v["m_PathID"]}
        return {k: compact(x, depth + 1) for k, x in v.items() if k not in SKIP}
    if isinstance(v, list):
        if depth >= 3:
            return {"count": len(v)}
        if len(v) > 8:
            head = [compact(x, depth + 1) for x in v[:3]]
            return {"count": len(v), "first": head}
        return [compact(x, depth + 1) for x in v]
    if isinstance(v, str) and len(v) > 200:
        return v[:200] + f"... ({len(v)} chars)"
    return v


def load_class(cls):
    out = []
    for p in sorted(glob.glob(os.path.join(MB, cls, "*.json"))):
        try:
            out.append({"_path_id": pid(p), "data": compact(json.load(open(p)))})
        except Exception as e:
            out.append({"_path_id": pid(p), "_error": str(e)[:120]})
    return out


def instances(cls):
    return len(glob.glob(os.path.join(MB, cls, "*.json")))


def main():
    os.makedirs(OUT, exist_ok=True)

    # --- suits.json ------------------------------------------------------
    suits = load_class("SuitData")
    equip = load_class("SuitEquip")
    doc = {
        "_provenance": "Serialized SuitData/SuitEquip ScriptableObjects "
                       "(assets/monobehaviours/, [S]). Suit prices are coins; "
                       "UnlockMethod semantics in docs/GAMEPLAY_LOGIC.md §4. "
                       "Mesh/Thumbnail/Materials PPtrs resolve into committed "
                       "assets/ (models/, textures/).",
        "suit_count": len(suits), "equip_configs": equip,
        "suits": suits,
    }
    json.dump(doc, open(os.path.join(OUT, "suits.json"), "w"), indent=1)
    prices = sorted((s["data"].get("Amount"), s["data"].get("SuitName")) for s in suits)
    abil = sum(1 for s in suits if s["data"].get("AbilityName"))
    print(f"suits.json: {len(suits)} suits ({abil} with abilities); "
          f"price range {prices[0][0]}-{prices[-1][0]} ({prices[0][1]}..{prices[-1][1]})")

    # --- combat_enemies.json ---------------------------------------------
    npc = load_class("EnemyNPC")
    props = load_class("DamageProp")
    manage = load_class("ManageEnemies")
    def scalar(d, k, default=None):
        return d.get(k, default)
    hp = [scalar(n["data"], "health") for n in npc if scalar(n["data"], "health") is not None]
    mm = [scalar(p["data"], "MinMagnitude") for p in props if scalar(p["data"], "MinMagnitude") is not None]
    doc = {
        "_provenance": "Serialized EnemyNPC/DamageProp/ManageEnemies ([S]). "
                       "Combat flow (combat director, finishers) is decompile-"
                       "confirmed [D] in docs/GAMEPLAY_LOGIC.md §2.",
        "enemy_npc": {"count": len(npc),
                      "health_values": sorted(set(hp)),
                      "can_attack": sum(1 for n in npc if scalar(n["data"], "canAttack")),
                      "can_web_zip": sum(1 for n in npc if scalar(n["data"], "canWebZip")),
                      "combat_behaviours": sorted({scalar(n["data"], "combatBehaviour") for n in npc}),
                      "types": sorted({scalar(n["data"], "enemyType") for n in npc}),
                      "instances": npc},
        "damage_prop": {"count": len(props),
                        "min_magnitude": sorted(set(mm)),
                        "destroy_after_hit": sum(1 for p in props if scalar(p["data"], "DestroyAfterHit")),
                        "instances": props},
        "manage_enemies": manage,
    }
    json.dump(doc, open(os.path.join(OUT, "combat_enemies.json"), "w"), indent=1)
    print(f"combat_enemies.json: {len(npc)} NPC (health {min(hp)}-{max(hp)}), "
          f"{len(props)} DamageProp (MinMagnitude {sorted(set(mm))}), ManageEnemies radius "
          f"{scalar(manage[0]['data'], 'enemyFindRadius') if manage else '?'}")

    # --- difficulty.json ---------------------------------------------------
    diffs = load_class("DifficultyData")
    gm = load_class("GameManager")
    doc = {
        "_provenance": "Serialized DifficultyData ([S]); GameManager scene refs "
                       "truncated. Difficulty semantics in GAMEPLAY_LOGIC.md §2/§4.",
        "difficulties": diffs,
        "game_manager_scalars": {k: v for k, v in (gm[0]["data"].items() if gm else [])
                                 if isinstance(v, (int, float, bool, str))},
    }
    json.dump(doc, open(os.path.join(OUT, "difficulty.json"), "w"), indent=1)
    rr = [d["data"].get("RewardRatio") for d in diffs]
    print(f"difficulty.json: {len(diffs)} difficulties (RewardRatio {rr}), "
          f"GM TimeScale={doc['game_manager_scalars'].get('TimeScale')}")

    # --- challenges_story.json ---------------------------------------------
    doc = {
        "_provenance": "Serialized challenge/story structures ([S]); story "
                       "signal arc and mission flow are [D] in GAMEPLAY_LOGIC.md §3.",
        "traversal_challenge_levels": load_class("TraversalChallengeLevels"),
        "traversal_challenge": {"count": instances("TraversalChallenge")},
        "challenge_checkpoint": {"count": instances("ChallengeCheckpoint")},
        "chapter_level_select": load_class("ChapterLevelSelect"),
        "story_progress": {"count": instances("StoryProgress")},
        "cutscene_list": {"count": instances("CutsceneList")},
    }
    json.dump(doc, open(os.path.join(OUT, "challenges_story.json"), "w"), indent=1)
    def _n_ch(g):
        c = (g.get("data") or {}).get("_challenges")
        if isinstance(c, dict):
            return c.get("count", len(c.get("first") or []))
        if isinstance(c, list):
            return len(c)
        return 0
    n_ch = sum(_n_ch(g) for g in doc["traversal_challenge_levels"])
    print(f"challenges_story.json: {len(doc['traversal_challenge_levels'])} level groups "
          f"({n_ch} challenge PPtrs), {doc['story_progress']['count']} StoryProgress")

    # --- world_render.json ---------------------------------------------------
    doc = {
        "_provenance": "Serialized rendering/world tunables ([S]); swing physics "
                       "constants are [D] in GAMEPLAY_LOGIC.md §1.",
        "web_line_properties": load_class("WebLineProperties"),
        "web_animation_physics_spiral": load_class("WebAnimation_PhysicsSpiral"),
        "web_line": {"count": instances("WebLine")},
        "water_manager": load_class("WaterManager"),
        "city_lighting": {"count": instances("CityLighting"), "instances": load_class("CityLighting")},
        "time_of_day_menu": load_class("TimeOfDayMenu"),
        "world_boundary": load_class("WorldBoundary"),
        "depth_fog": load_class("DepthFog"),
    }
    json.dump(doc, open(os.path.join(OUT, "world_render.json"), "w"), indent=1)
    wlp = doc["web_line_properties"][0]["data"] if doc["web_line_properties"] else {}
    print(f"world_render.json: WebLine speed={wlp.get('_speed')}, "
          f"{doc['water_manager'] and len(doc['water_manager'])} WaterManager, "
          f"{len(doc['world_boundary'])} WorldBoundary")

    # --- gameplay_constants.json: merged highlights + class inventory sweep ---
    inventory = {}
    for d in sorted(os.listdir(MB)):
        p = os.path.join(MB, d)
        if not os.path.isdir(p) or d in ("index.jsonl", "summary.json"):
            continue
        n_num = 0
        files = sorted(glob.glob(os.path.join(p, "*.json")))[:20]
        for f in files:
            try:
                raw = json.load(open(f))
            except Exception:
                continue
            stack = [raw]
            while stack:
                x = stack.pop()
                if isinstance(x, dict):
                    stack.extend(x.values())
                elif isinstance(x, list):
                    stack.extend(x)
                elif isinstance(x, (int, float)) and not isinstance(x, bool):
                    n_num += 1
                if n_num >= 40:
                    break
            if n_num >= 40:
                break
        if n_num >= 3:
            inventory[d] = {"instances": instances(d), "numeric_fields_sampled": n_num}
    doc = {
        "_provenance": "Merged highlights of the serialized port data ([S]); "
                       "decompile-confirmed constants ([D]: swing math, combat "
                       "director, economy/save anti-cheat) live in "
                       "docs/GAMEPLAY_LOGIC.md with code references. Full "
                       "typetree dumps: assets/monobehaviours/ (273 class dirs).",
        "suit_shop": {"suits": len(suits), "price_range": [prices[0][0], prices[-1][0]],
                      "abilities": abil},
        "enemies": {"npc_count": len(npc), "health_values": sorted(set(hp))},
        "props": {"damage_props": len(props), "min_magnitude": sorted(set(mm))},
        "difficulty_reward_ratios": rr,
        "class_inventory": inventory,
    }
    json.dump(doc, open(os.path.join(OUT, "gameplay_constants.json"), "w"), indent=1)
    print(f"gameplay_constants.json: {len(inventory)} classes with numeric tunables")


if __name__ == "__main__":
    main()
