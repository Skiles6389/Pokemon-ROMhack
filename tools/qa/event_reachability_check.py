#!/usr/bin/env python3
"""BFS reachability of warps, items and trainers from each warp landing.

Default maps: Route 204 South/North, Ravaged Path, Floaroma Town and its
interiors.  Walkability matches the engine (map.bin collision, door/cave
behaviours).  Breakable rocks block the default (no-field-move) pass;
`--smash` also reports a Rock-Smash pass.  Surf-only water is never
walkable on the default pass (items behind water are noted, not a FAIL
for the main path).

FAIL when:
  * a warp landing is not standable
  * two warps on the same map cannot reach each other without Rock Smash
    or Surf (a softlock if the player is missing those field moves)
  * an item ball or trainer is on a non-standable tile
  * an item or trainer is unreachable even with Rock Smash (and is not
    behind Surf water, which is reported as surf_gated)

Also reports the max number of object events inside the engine spawn
window (~20x17 tiles) so maps stay under the 16-slot object cap.

  python3 tools/qa/event_reachability_check.py [Map ...]
"""
from __future__ import annotations

import argparse
import json
import sys
from collections import deque
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO))
from tools.qa.warp_landing_check import (  # noqa: E402
    TILESET_ATTR_PATHS,
    is_walkable,
    load_cells,
    load_map,
)

DEFAULT_MAPS = [
    "Route204_South",
    "Route204_North",
    "RavagedPath",
    "FloaromaTown",
    "FloaromaTown_FlowerShop",
    "FloaromaTown_House1",
    "FloaromaTown_House2",
    "FloaromaTown_Mart",
    "FloaromaTown_PokemonCenter_1F",
    "Route205_South",
    "Route205_North",
    "ValleyWindworks_Exterior",
    "ValleyWindworks_Interior",
    "EternaForest",
    "OldChateau_Stub", "EternaCity", "Route211_West", "Route206", "Route206_CyclingRoadNorthGate", "Route206_CyclingRoadSouthGate", "MtCoronet_Route211West", "EternaCity_Gym", "EternaCity_BikeShop", "EternaCity_Condo", "EternaCity_EastHouse", "EternaCity_HerbShop", "EternaCity_Mart", "EternaCity_PokemonCenter_1F", "EternaCity_SouthHouse", "EternaCity_UndergroundManHouse", "TeamGalacticEternaBuilding_1F", "TeamGalacticEternaBuilding_2F", "TeamGalacticEternaBuilding_3F", "TeamGalacticEternaBuilding_4F",
    "Route205_South_House",
    "Route207",
    "Route208", "HearthomeCity", "MtCoronet_1F_South", "AmitySquare", "Route208_BerryMastersHouse", "Route208_HearthomeGate", "HearthomeCity_PokemonCenter_1F", "HearthomeCity_Mart", "HearthomeCity_PokemonFanClub", "HearthomeCity_ForeignBuilding", "HearthomeCity_ContestLobby", "HearthomeCity_PoffinHouse", "HearthomeCity_Gym", "HearthomeCity_BebesHouse", "HearthomeCity_NortheastHouse", "HearthomeCity_SoutheastHouse", "HearthomeCity_AmitySquareWestGate", "HearthomeCity_AmitySquareEastGate", "HearthomeCity_Route209Gate", "HearthomeCity_Route212Gate"]

# Warps that sit behind an HM gate on purpose (optional side branch whose only
# way in is through the gate itself, so the player is never stranded by it).
HM_GATED_WARPS = {
    "EternaForest": {(74, 15)},
}

# Steel-shutter metatiles that scripts swap for floor (Galactic Warehouse / HQ).
STORY_SHUTTER_METATILES = {0x2db, 0x2dc}

# Behaviours that require Surf (not puddles / shallow water).
# Rock Climb walls (MB_ROCK_CLIMB) are solid on foot; the climb pass treats
# them as passable, but only when the player has Rock Climb (HM09 + Icicle Badge).
ROCK_CLIMB_BEHAVIOR = 0xEF  # MB_ROCK_CLIMB


SURF_BEHAVIORS = {
    0x10,  # MB_POND_WATER
    0x11,  # MB_INTERIOR_DEEP_WATER
    0x12,  # MB_DEEP_WATER
    0x13,  # MB_WATERFALL
    0x14,  # MB_SOOTOPOLIS_DEEP_WATER
    0x15,  # MB_OCEAN_WATER
}


def behavior_for(layout: dict, mt: int) -> int:
    """2-byte Emerald metatile attributes (behaviour in the low byte)."""
    import struct
    if mt < 0x200:
        primary = layout.get("primary_tileset", "gTileset_General")
        rel = TILESET_ATTR_PATHS.get(primary, TILESET_ATTR_PATHS["gTileset_General"])
        idx = mt
    else:
        rel = TILESET_ATTR_PATHS.get(layout.get("secondary_tileset", ""))
        if not rel:
            return -1
        idx = mt - 0x200
    path = REPO / rel
    if not path.exists():
        return -1
    data = path.read_bytes()
    if idx * 2 + 2 > len(data):
        return -1
    return struct.unpack_from("<H", data, idx * 2)[0] & 0xFF


# Engine spawn window in TrySpawnObjectEvents (map coordinates):
#   x in [px-9, px+10], y in [py-7, py+9]
SPAWN_X_LO, SPAWN_X_HI = 9, 10
SPAWN_Y_LO, SPAWN_Y_HI = 7, 9
OBJECT_EVENTS_COUNT = 16
# Leave a little room for the player (and a follower).
SPAWN_OBJECT_BUDGET = 14


def standable(layout, mt, coll) -> bool:
    return is_walkable(layout, mt, coll)


def is_surf(layout, mt) -> bool:
    return behavior_for(layout, mt) in SURF_BEHAVIORS


def is_rock_climb(layout, mt) -> bool:
    return behavior_for(layout, mt) == ROCK_CLIMB_BEHAVIOR


def foot_walkable(layout, mt, coll) -> bool:
    if is_surf(layout, mt):
        return False
    return standable(layout, mt, coll)


def cells_of(name: str):
    packed = load_cells(name)
    if packed is None:
        return None
    cells, w, h, meta, layout = packed
    return cells, w, h, meta, layout


def neighbors(x, y):
    for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
        yield x + dx, y + dy


def flood(seeds, walk: set[tuple[int, int]]) -> set[tuple[int, int]]:
    seen: set[tuple[int, int]] = set()
    q = deque()
    for s in seeds:
        if s in walk and s not in seen:
            seen.add(s)
            q.append(s)
    while q:
        x, y = q.popleft()
        for n in neighbors(x, y):
            if n in walk and n not in seen:
                seen.add(n)
                q.append(n)
    return seen


def classify_objects(meta: dict):
    rocks, items, trainers, others = [], [], [], []
    for i, o in enumerate(meta.get("object_events") or []):
        gfx = o.get("graphics_id", "")
        scr = o.get("script", "")
        tt = o.get("trainer_type", "TRAINER_TYPE_NONE")
        pos = (int(o["x"]), int(o["y"]))
        rec = {"i": i, "pos": pos, "gfx": gfx, "script": scr, "flag": o.get("flag", "0")}
        if "BREAKABLE_ROCK" in gfx or "ROCK_SMASH" in gfx or "CUTTABLE_TREE" in gfx:
            rocks.append(rec)
        elif "ITEM_BALL" in gfx or "FindItem" in scr or "VisibleItems" in scr:
            items.append(rec)
        elif tt and tt != "TRAINER_TYPE_NONE":
            rec["trainer_type"] = tt
            trainers.append(rec)
        else:
            others.append(rec)
    hidden = []
    for i, b in enumerate(meta.get("bg_events") or []):
        typ = (b.get("type") or "").lower()
        if typ in ("hidden_item", "secret_base_item") or "hidden" in typ:
            hidden.append({"i": i, "pos": (int(b["x"]), int(b["y"])), "script": b.get("script", ""), "kind": typ})
    warps = [{"i": i, "pos": (int(w["x"]), int(w["y"])), "dest": w.get("dest_map"), "dest_id": w.get("dest_warp_id")}
             for i, w in enumerate(meta.get("warp_events") or [])]
    return warps, rocks, items, trainers, hidden, others


def spawn_window_max(objects: list[tuple[int, int]], w: int, h: int) -> tuple[int, tuple[int, int] | None]:
    mx = 0
    worst = None
    for py in range(h):
        for px in range(w):
            n = sum(1 for x, y in objects if px - SPAWN_X_LO <= x <= px + SPAWN_X_HI and py - SPAWN_Y_LO <= y <= py + SPAWN_Y_HI)
            if n > mx:
                mx = n
                worst = (px, py)
    return mx, worst


def check_map(name: str) -> dict:
    loaded = cells_of(name)
    if loaded is None:
        return {"map": name, "status": "SKIP", "issues": [f"{name}: missing map or layout"]}
    cells, w, h, meta, layout = loaded
    warps, rocks, items, trainers, hidden, others = classify_objects(meta)
    rock_pos = {r["pos"] for r in rocks}
    issues: list[str] = []
    notes: list[str] = []
    gated_pos = HM_GATED_WARPS.get(name, set())
    gated_warps = [wr for wr in warps if wr["pos"] in gated_pos]
    warps = [wr for wr in warps if wr["pos"] not in gated_pos]

    def mt_coll(x, y):
        if not (0 <= x < w and 0 <= y < h):
            return None, None
        return cells[y][x][0], cells[y][x][1]

    foot: set[tuple[int, int]] = set()
    surf: set[tuple[int, int]] = set()
    for y in range(h):
        for x in range(w):
            mt, coll = cells[y][x][0], cells[y][x][1]
            if is_surf(layout, mt) and (coll == 0 or standable(layout, mt, coll)):
                surf.add((x, y))
            if foot_walkable(layout, mt, coll):
                foot.add((x, y))

    # Story shutters (script-opened steel shutters, metatiles 0x2db/0x2dc) are
    # solid in the static map but open via setmetatile once their flag is set.
    shutter_pos = {(x, y) for y in range(h) for x in range(w) if cells[y][x][0] in STORY_SHUTTER_METATILES}
    climb_pos = {(x, y) for y in range(h) for x in range(w) if is_rock_climb(layout, cells[y][x][0])}

    for wr in gated_warps:
        notes.append(f"warp#{wr['i']} {wr['pos']} is an HM-gated optional branch (Cut)")

    # --- warp landings must be standable ---
    for wr in warps:
        x, y = wr["pos"]
        mt, coll = mt_coll(x, y)
        if mt is None or not standable(layout, mt, coll):
            issues.append(f"warp#{wr['i']} {wr['pos']} not standable mt={mt} coll={coll}")

    # Default pass: no smash, no surf. Rocks are blocked.
    no_smash = foot - rock_pos
    # Smash pass: rocks become walkable (the floor under them is already in foot).
    with_smash = set(foot)
    # Climb pass: Rock Climb walls become passable (needs HM09 Rock Climb + Icicle Badge);
    # without Rock Climb they stay solid, exactly like the no-smash pass.
    with_climb = (foot - rock_pos) | climb_pos
    with_smash_climb = set(foot) | climb_pos

    def connection_seeds(walk):
        seeds = []
        for conn in meta.get("connections") or []:
            d = conn.get("direction")
            if d == "left":
                seeds += [(0, y) for y in range(h) if (0, y) in walk]
            elif d == "right":
                seeds += [(w - 1, y) for y in range(h) if (w - 1, y) in walk]
            elif d == "up":
                seeds += [(x, 0) for x in range(w) if (x, 0) in walk]
            elif d == "down":
                seeds += [(x, h - 1) for x in range(w) if (x, h - 1) in walk]
        return seeds

    # Reachability seeds: every warp landing plus any connection-edge cell
    # (routes can have disjoint walkable parts that each touch a seam).
    ns_seeds = [wr["pos"] for wr in warps if wr["pos"] in no_smash] + connection_seeds(no_smash)
    sm_seeds = [wr["pos"] for wr in warps if wr["pos"] in with_smash] + connection_seeds(with_smash)
    reach_ns = flood(ns_seeds, no_smash)
    reach_sm = flood(sm_seeds, with_smash)
    cl_seeds = [wr["pos"] for wr in warps if wr["pos"] in with_climb] + connection_seeds(with_climb)
    reach_cl = flood(cl_seeds, with_climb)
    reach_sm_cl = flood([wr["pos"] for wr in warps if wr["pos"] in with_smash_climb] + connection_seeds(with_smash_climb), with_smash_climb)
    # connection-edge seeds for the climb pass also include climb walls on a seam
    if climb_pos:
        notes.append(f"{len(climb_pos)} Rock Climb wall tiles (passable only with Rock Climb)")
    # Per-landing: every pair of warps must share a no-smash component.
    warp_components = []
    assigned: set[tuple[int, int]] = set()
    for wr in warps:
        p = wr["pos"]
        if p in assigned:
            continue
        if p not in no_smash:
            # try with-smash only
            comp = flood([p], with_smash)
            warp_components.append(("smash_only", comp))
            assigned |= {q for q in (ww["pos"] for ww in warps) if q in comp}
            continue
        comp = flood([p], no_smash)
        warp_components.append(("no_smash", comp))
        assigned |= {q for q in (ww["pos"] for ww in warps) if q in comp}

    # Warps only need to connect once story shutters are open (they are
    # opened by script flags), so the warp-connectivity pass treats them as floor.
    ns_warp = no_smash | shutter_pos
    reach_ns_warp = flood(ns_seeds + [wr["pos"] for wr in warps if wr["pos"] in ns_warp], ns_warp)
    if len(warps) >= 2:
        # On a cave / interior (no connections) every warp must share a
        # no-smash foot component so the player cannot get stuck mid-map.
        # On a connected outdoor map, each warp only needs to be reachable
        # from a connection edge or another warp (disjoint seams are OK).
        has_conn = bool(meta.get("connections"))
        ns_ok = all(wr["pos"] in reach_ns_warp for wr in warps)
        cl_warp = ns_warp | climb_pos
        cl_ok = bool(climb_pos) and all(wr["pos"] in flood(ns_seeds + [wr["pos"] for wr in warps if wr["pos"] in cl_warp], cl_warp) for wr in warps)
        if not ns_ok and cl_ok:
            missing = [f"#{wr['i']}{wr['pos']}" for wr in warps if wr["pos"] not in reach_ns_warp]
            notes.append(f"warps reachable only with Rock Climb: {', '.join(missing)}")
        elif not ns_ok:
            missing = [f"#{wr['i']}{wr['pos']}" for wr in warps if wr["pos"] not in reach_ns_warp]
            issues.append(f"warps not reachable without Rock Smash/Surf: {', '.join(missing)}")
        elif not has_conn:
            # Still require all warps to share one component (Ravaged Path).
            comps = []
            seen = set()
            for wr in warps:
                p = wr["pos"]
                if p in seen or p not in ns_warp:
                    continue
                comp = flood([p], ns_warp)
                comps.append(comp)
                seen |= {ww["pos"] for ww in warps if ww["pos"] in comp}
            if len(comps) > 1:
                # Warps that share a destination map (e.g. Cycling Road's
                # two-level south gate) link otherwise-disconnected elevations.
                parent = {id(c): id(c) for c in comps}

                def find(a):
                    while parent[a] != a:
                        parent[a] = parent[parent[a]]
                        a = parent[a]
                    return a

                def union(a, b):
                    ra, rb = find(a), find(b)
                    if ra != rb:
                        parent[rb] = ra

                dest_comps: dict[str, list[int]] = {}
                for wr in warps:
                    dest = wr.get("dest")
                    if not dest or wr["pos"] not in ns_warp:
                        continue
                    cid = next(id(c) for c in comps if wr["pos"] in c)
                    dest_comps.setdefault(dest, []).append(cid)
                for ids in dest_comps.values():
                    for x in ids[1:]:
                        union(ids[0], x)
                # Intra-map warp pads: a warp whose destination is another warp
                # of this same map links the two components directly.
                self_id = meta.get("id")
                all_w = [wr for wr in warps]
                for wr in all_w:
                    if wr.get("dest") != self_id or wr["pos"] not in ns_warp:
                        continue
                    try:
                        tgt = meta["warp_events"][int(wr["dest_id"])]
                    except (KeyError, ValueError, IndexError):
                        continue
                    tp = (int(tgt["x"]), int(tgt["y"]))
                    a = next((id(c) for c in comps if wr["pos"] in c), None)
                    b = next((id(c) for c in comps if tp in c), None)
                    if a is not None and b is not None:
                        union(a, b)
                nlink = len({find(id(c)) for c in comps})
                if nlink > 1 and climb_pos:
                    # Re-run the component test with Rock Climb walls passable.
                    cl_comps = []
                    seen_c = set()
                    cl_warp2 = ns_warp | climb_pos
                    for wr in warps:
                        p = wr["pos"]
                        if p in seen_c or p not in cl_warp2:
                            continue
                        comp = flood([p], cl_warp2)
                        cl_comps.append(comp)
                        seen_c |= {ww["pos"] for ww in warps if ww["pos"] in comp}
                    dest_c: dict[str, list[int]] = {}
                    for wr in warps:
                        if wr.get("dest") and wr["pos"] in cl_warp2:
                            dest_c.setdefault(wr["dest"], []).append(next(id(c) for c in cl_comps if wr["pos"] in c))
                    parent_c = {id(c): id(c) for c in cl_comps}

                    def find_c(a):
                        while parent_c[a] != a:
                            a = parent_c[a]
                        return a
                    for ids in dest_c.values():
                        for x in ids[1:]:
                            parent_c[find_c(x)] = find_c(ids[0])
                    self_id2 = meta.get("id")
                    for wr in warps:
                        if wr.get("dest") != self_id2 or wr["pos"] not in cl_warp2:
                            continue
                        try:
                            tgt = meta["warp_events"][int(wr["dest_id"])]
                        except (KeyError, ValueError, IndexError):
                            continue
                        tp = (int(tgt["x"]), int(tgt["y"]))
                        a = next((id(c) for c in cl_comps if wr["pos"] in c), None)
                        b = next((id(c) for c in cl_comps if tp in c), None)
                        if a is not None and b is not None:
                            parent_c[find_c(b)] = find_c(a)
                    nlink_c = len({find_c(id(c)) for c in cl_comps})
                    if nlink_c <= 1:
                        notes.append(f"warps sit in {nlink} components without Rock Climb, linked with Rock Climb")
                        nlink = 1
                if nlink > 1:
                    issues.append(f"warps sit in {nlink} disconnected no-smash components")

    def reach_status(pos, kind: str):
        if pos not in foot and pos not in surf and pos not in climb_pos:
            return "off_floor"
        if pos in reach_ns:
            return "ok"
        if pos in reach_sm:
            return "smash_gated"
        if pos in reach_cl or pos in reach_sm_cl:
            return "climb_gated"
        if shutter_pos:
            story = flood([wr["pos"] for wr in warps if wr["pos"] in foot], foot | shutter_pos)
            if pos in story:
                return "story_gated"
        # reachable from a warp if we also allow surf
        # seeds: warp landings plus connection-edge cells (a warp-less sea route is entered over a seam)
        fs = foot | surf
        seeds = [wr["pos"] for wr in warps if wr["pos"] in fs] + connection_seeds(fs)
        both = flood(seeds, fs)
        both_sm = flood(seeds, (foot - rock_pos) | surf | rock_pos)
        if pos in both or pos in both_sm:
            return "surf_gated"
        return "unreachable"

    results_items = []
    for it in items + hidden:
        st = reach_status(it["pos"], "item")
        label = it.get("script") or it.get("flag") or "item"
        if st == "off_floor" and it in hidden:
            # a hidden item may sit on a solid prop (rock, console): the player interacts from a neighbouring tile
            nst = [reach_status(n, "item") for n in neighbors(*it["pos"])]
            if "ok" in nst:
                st = "ok"
        results_items.append({**it, "status": st})
        if st == "off_floor":
            issues.append(f"item {label} {it['pos']} not on standable floor")
        elif st == "unreachable":
            issues.append(f"item {label} {it['pos']} unreachable even with Rock Smash")
        elif st == "story_gated":
            notes.append(f"item {label} {it['pos']} sits behind a story shutter (opened by script flag)")
        elif st == "climb_gated":
            notes.append(f"item {label} {it['pos']} requires Rock Climb")
        elif st == "smash_gated":
            notes.append(f"item {label} {it['pos']} requires an HM (Rock Smash/Cut)")
        elif st == "surf_gated":
            notes.append(f"item {label} {it['pos']} requires Surf (and maybe Rock Smash)")

    results_trainers = []
    for tr in trainers:
        st = reach_status(tr["pos"], "trainer")
        results_trainers.append({**tr, "status": st})
        if st == "off_floor":
            issues.append(f"trainer {tr['script']} {tr['pos']} not on standable floor")
        elif st == "surf_gated" and any(g in tr.get("gfx", "") for g in ("SWIMMER", "SAILOR")):
            notes.append(f"trainer {tr['script']} {tr['pos']} is a swimmer/sailor reached by Surf")
        elif st in ("unreachable", "surf_gated"):
            issues.append(f"trainer {tr['script']} {tr['pos']} not reachable on foot ({st})")
        elif st == "story_gated":
            notes.append(f"trainer {tr['script']} {tr['pos']} sits behind a story shutter (opened by script flag)")
        elif st == "climb_gated":
            notes.append(f"trainer {tr['script']} {tr['pos']} requires Rock Climb")
        elif st == "smash_gated":
            notes.append(f"trainer {tr['script']} {tr['pos']} requires Rock Smash")

    # Rocks themselves should sit on floor tiles
    for r in rocks:
        if r["pos"] not in foot and r["pos"] not in surf:
            issues.append(f"rock {r['flag'] or r['i']} {r['pos']} not on standable floor")

    obj_pts = [(int(o["x"]), int(o["y"])) for o in (meta.get("object_events") or [])]
    mx, worst = spawn_window_max(obj_pts, w, h)
    if mx > SPAWN_OBJECT_BUDGET:
        issues.append(
            f"spawn window has {mx} objects at player {worst} "
            f"(budget {SPAWN_OBJECT_BUDGET}, hard cap {OBJECT_EVENTS_COUNT} incl. player)"
        )
    elif mx:
        notes.append(f"max objects in spawn window: {mx} at player {worst}")

    status = "FAIL" if issues else "PASS"
    return {
        "map": name,
        "status": status,
        "issues": issues,
        "notes": notes,
        "warps": len(warps),
        "items": len(items) + len(hidden),
        "trainers": len(trainers),
        "rocks": len(rocks),
        "foot_tiles": len(foot),
        "spawn_max": mx,
        "item_detail": results_items,
        "trainer_detail": results_trainers,
    }


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("maps", nargs="*", default=DEFAULT_MAPS)
    ap.add_argument("--json", type=Path)
    a = ap.parse_args()
    results = [check_map(m) for m in a.maps]
    fails = [r for r in results if r["status"] == "FAIL"]
    for r in results:
        print(f"{r['status']:4}  {r['map']}")
        for issue in r.get("issues") or []:
            print(f"       FAIL {issue}")
        for note in r.get("notes") or []:
            print(f"       note {note}")
    print(f"=== event_reachability_check: {len(results) - len(fails)}/{len(results)} PASS ===")
    if a.json:
        # drop bulky detail if writing a short report? keep it.
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(results, indent=2) + "\n")
    return 1 if fails else 0


if __name__ == "__main__":
    raise SystemExit(main())
