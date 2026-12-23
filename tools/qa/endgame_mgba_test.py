#!/usr/bin/env python3
"""Headless mGBA verification for Sinnoh endgame maps and flows.

Uses tools/qa/mgba_shot.py against a local QA_SHOT ROM (built in /tmp/qashot_endgame
without modifying the working tree) to verify that key endgame maps load cleanly
without blank/magenta frames, warps land cleanly, and key NPC interactions/triggers
initiate without softlocking or crashing.
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path
from PIL import Image

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO / "tools/qa"))
import mgba_shot  # noqa: E402

ENDGAME_SCENARIOS = [
    # (name, map_const, x, y, script)
    (
        "league_north_pc",
        "MAP_POKEMON_LEAGUE_NORTH_PC",
        6,
        6,
        "wait 300; shot arrive; hold UP 20; wait 30; shot moved",
    ),
    (
        "league_aaron_room",
        "MAP_POKEMON_LEAGUE_AARONS_ROOM",
        6,
        6,
        "wait 300; shot arrive; hold A 6; wait 30; shot talk_aaron",
    ),
    (
        "league_cynthia_room",
        "MAP_POKEMON_LEAGUE_SINNOH_CYNTHIAS_ROOM",
        6,
        6,
        "wait 300; shot arrive; hold A 6; wait 30; shot talk_cynthia",
    ),
    (
        "league_hallway_to_hof",
        "MAP_POKEMON_LEAGUE_SINNOH_HALLWAY_TO_HO_F",
        5,
        22,
        "wait 380; shot cutscene_dialog",
    ),
    (
        "league_hall_of_fame",
        "MAP_POKEMON_LEAGUE_SINNOH_HALL_OF_FAME",
        8,
        14,
        "wait 380; shot hof_cutscene",
    ),
    (
        "survival_battleground",
        "MAP_SURVIVAL_AREA_BATTLEGROUND_SINNOH",
        8,
        10,
        "wait 300; shot arrive; hold UP 6; wait 10; hold A 6; wait 30; shot talk_roark",
    ),
    (
        "fight_area",
        "MAP_FIGHT_AREA",
        20,
        20,
        "wait 300; shot arrive",
    ),
    (
        "bf_gate_sinnoh",
        "MAP_BATTLE_FRONTIER_GATE_SINNOH",
        7,
        10,
        "wait 300; shot arrive; hold UP 60; wait 60; shot walk_north",
    ),
    (
        "bf_sinnoh",
        "MAP_BATTLE_FRONTIER_SINNOH",
        48,
        48,
        "wait 300; shot arrive",
    ),
    (
        "bf_tower_sinnoh",
        "MAP_BATTLE_FRONTIER_TOWER_SINNOH",
        12,
        7,
        "wait 300; shot arrive",
    ),
]


def check_png(path: Path) -> dict:
    im = Image.open(path).convert("RGB")
    px = list(im.get_flattened_data() if hasattr(im, 'get_flattened_data') else im.getdata())
    n = len(px)
    unique = len(set(px))
    black = sum(1 for r, g, b in px if r < 8 and g < 8 and b < 8)
    magenta = sum(1 for r, g, b in px if r > 220 and g < 40 and b > 220)
    ok = unique >= 8 and (black / n) < 0.92 and (magenta / n) < 0.15
    return {
        "file": str(path),
        "unique_colors": unique,
        "black_pct": round(100 * black / n, 1),
        "magenta_pct": round(100 * magenta / n, 1),
        "ok": ok,
    }


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("rom", type=Path, help="Path to QA_SHOT-enabled pokeemerald.gba")
    ap.add_argument("--out", type=Path, default=Path("/tmp/endgame_mgba_qa"))
    args = ap.parse_args()

    results = []
    all_ok = True
    for name, map_const, x, y, script in ENDGAME_SCENARIOS:
        outdir = args.out / name
        outdir.mkdir(parents=True, exist_ok=True)
        mgba_shot.run(args.rom, map_const, x, y, script.replace(";", "\n"), outdir)
        shots = sorted(outdir.glob("*.png"))
        shot_checks = [check_png(s) for s in shots]
        scen_ok = bool(shots) and all(c["ok"] for c in shot_checks)
        all_ok &= scen_ok
        results.append({
            "scenario": name,
            "map": map_const,
            "pos": [x, y],
            "ok": scen_ok,
            "shots": shot_checks,
        })
        status = "PASS" if scen_ok else "FAIL"
        summary = ", ".join(
            f"{Path(c['file']).stem}(colors={c['unique_colors']},blk={c['black_pct']}%)"
            for c in shot_checks
        )
        print(f"[{status}] {name:24s} {map_const}: {summary}")

    report = args.out / "report.json"
    report.write_text(json.dumps({"all_ok": all_ok, "results": results}, indent=2))
    print(f"Report written to {report} (all_ok={all_ok})")
    return 0 if all_ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
