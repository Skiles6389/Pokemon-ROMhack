#!/usr/bin/env python3
"""
Regenerate Ravaged Path from authentic Platinum dungeon land-data MAP_435 (N) +
MAP_436 (S).

The earlier conversion used cave filler metatiles 0x211 / 0x221, which
encode_map_cell marks solid, so every Platinum floor became a wall and both
warp landings were isolated 1-tile holes. Use the same walkable floor / solid
wall tiles as Oreburgh Gate (0x201 / 0x21A) and General water 0x170.
Official warp cells use the vanilla cave south-exit tile 0x207
(MB_SOUTH_ARROW_WARP), same as Granite Cave / Rusturf Tunnel — walkable,
triggers the warp when the player steps south, and does not auto-walk
into the wall on landing the way 0x0A7 does.

Exterior void in the Platinum attr table (collision 0, behaviour 0) is drawn
as wall so the player cannot walk around the cave in empty space.
"""
from __future__ import annotations

import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from gen_m13_maps import (  # noqa: E402
    PLAT_DATA,
    LAYOUTS,
    load_attrs,
)
from sinnoh_build_lib import encode_map_cell  # noqa: E402

# Oreburgh Gate conventions (walkable / solid in the Emerald cave tileset)
CAVE_FLOOR = 0x201
CAVE_WALL = 0x21A
CAVE_WATER = 0x170
CAVE_SOUTH_EXIT = 0x207  # MB_SOUTH_ARROW_WARP, coll=0 (Granite Cave mouths)
BEH_CAVE_FLOOR = 0x08
BEH_WATER_RIVER = 0x10
BEH_WATER_SEA = 0x15
BEH_WARP = 0x6F


def attr_to_cave(v: int) -> int:
    col = (v >> 15) & 1
    beh = v & 0xFF
    if col:
        return CAVE_WALL
    if beh in (BEH_WATER_RIVER, BEH_WATER_SEA):
        return CAVE_WATER
    if beh in (BEH_CAVE_FLOOR, BEH_WARP):
        return CAVE_FLOOR
    return CAVE_WALL


def pack(grid: list[list[int]]) -> bytes:
    h, w = len(grid), len(grid[0])
    out = bytearray(w * h * 2)
    # 0x207 is walkable in every vanilla cave (Granite Cave, Rusturf Tunnel)
    # but is_solid_metatile() treats it as solid, so force collision.
    walkable = {CAVE_FLOOR, CAVE_WATER, CAVE_SOUTH_EXIT}
    for y in range(h):
        for x in range(w):
            mt = grid[y][x]
            cell = encode_map_cell(mt, collision=0 if mt in walkable else 1)
            struct.pack_into("<H", out, (y * w + x) * 2, cell)
    return bytes(out)


def main() -> int:
    if not PLAT_DATA.exists():
        print("Missing pokeplatinum ref at", PLAT_DATA, file=sys.stderr)
        return 1

    aN, aS = load_attrs(435), load_attrs(436)
    mt: list[list[int]] = []
    for y in range(32):
        mt.append([attr_to_cave(aN[y * 32 + x]) for x in range(32)])
    for y in range(32):
        mt.append([attr_to_cave(aS[y * 32 + x]) for x in range(32)])

    # Official Platinum warp cells (19,50 south mouth, 28,44 north mouth)
    mt[50][19] = CAVE_SOUTH_EXIT
    mt[44][28] = CAVE_SOUTH_EXIT

    folder = LAYOUTS / "RavagedPath"
    folder.mkdir(parents=True, exist_ok=True)
    (folder / "map.bin").write_bytes(pack(mt))
    print("RavagedPath regenerated from MAP_435 + MAP_436 (Gate floor/wall tiles)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
