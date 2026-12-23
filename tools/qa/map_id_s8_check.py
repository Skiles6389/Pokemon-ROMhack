#!/usr/bin/env python3
"""Fail if any map group index or in-group mapNum does not fit in a signed byte.

SetWarpDestination(s8 mapGroup, s8 mapNum, ...) and struct WarpData store the
map id as s8. A group >= 128 or a mapNum >= 128 overflows, gMapHeader is never
loaded and the map renders pure black (Hall of Origin in m74, Route 230 /
Resort Area / Stark Mountain Outside in m75).
"""
import json
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
LIMIT = 128


def main() -> int:
    d = json.loads((REPO / "data/maps/map_groups.json").read_text())
    bad = []
    order = d["group_order"]
    if len(order) >= LIMIT:
        bad.append(f"{len(order)} map groups (limit {LIMIT - 1})")
    for gi, g in enumerate(order):
        if gi >= LIMIT:
            bad.append(f"group {g} index {gi}")
        for mi, m in enumerate(d[g]):
            if mi >= LIMIT:
                bad.append(f"{g}[{mi}] {m}")
    if bad:
        print("FAIL map ids that overflow s8:")
        for b in bad:
            print("  ", b)
        return 1
    biggest = max(len(d[g]) for g in order)
    print(f"PASS map_id_s8: {len(order)} groups, largest group {biggest} maps (limit {LIMIT - 1})")
    return 0


if __name__ == "__main__":
    sys.exit(main())
